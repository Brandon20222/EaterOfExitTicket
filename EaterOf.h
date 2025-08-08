#ifndef EATEROF_H
#define EATEROF_H

#include <iostream>
#include <string>
using namespace std;


template <class T>
class EaterOf
{
private:
    T sum;

public:
    EaterOf() : sum(T()) {}

    void setSum(T sum) { this->sum = sum; }

    void eat(T food) {
        sum += food;
        cout << "nom-nom" << endl;
    }

    T burp() {
        T temp = sum;
        sum = T();
        return temp;
    }

  
    EaterOf<T> operator+(const EaterOf<T>& right) const {
        EaterOf<T> result;
        result.setSum(this->sum + right.sum);
        return result;
    }
};


template <>
class EaterOf<string>
{
private:
    string sum;
    string badFoods[3] = { "eggs", "chicken", "chocolate" };

public:
    EaterOf() : sum("") {}

    void setSum(string sum) { this->sum = sum; }

    void eat(string food) {
        try {
            for (int i = 0; i < 3; i++) {
                if (food == badFoods[i]) {
                    throw NotEdibleException(food);
                }
            }
            sum += food + " ";
            cout << "nom-nom" << endl;
        }
        catch (NotEdibleException& e) {
            cout << "Burp!\n"
                << burp() << "\n"
                << "I can't eat " << e.getNotEatable() << endl;
        }
    }

    string burp() {
        string temp = sum;
        sum = "";
        return temp;
    }

   
    class NotEdibleException {
    private:
        string notEatable;

    public:
        NotEdibleException(string food) : notEatable(food) {}

        string getNotEatable() const { return notEatable; }
    };

    EaterOf<string> operator+(const EaterOf<string>& right) const {
        EaterOf<string> result;
        result.setSum(this->sum + right.sum);
        return result;
    }
};

#endif
