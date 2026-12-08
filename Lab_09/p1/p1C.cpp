#include "p1C.h"
C::C(int a, char b, double c) : A{a}, B{b}, CDouble{c} {}
void C::print(){
    A::print();
    cout << "CDouble = " << CDouble << '\n';
    B::print();
}