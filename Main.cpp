#include "EaterOf.h"
#include <iostream>
using namespace std;

int main() {
    EaterOf<int> eater1;
    eater1.eat(5);
    eater1.eat(10);
    cout << "Integer eater burps: " << eater1.burp() << endl;

    EaterOf<string> eater2;
    eater2.eat("apple");
    eater2.eat("eggs");      
    eater2.eat("banana");
    cout << "String eater burps: " << eater2.burp() << endl;

}
