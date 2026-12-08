#ifndef p1C_H
#define p1C_H
#include <iostream>
#include "p1A.h"
#include "p1B.h"
using namespace std;
class C: public A, public B {
   double CDouble{};
   public:
    C(int , char , double );
    void print();
};

#endif