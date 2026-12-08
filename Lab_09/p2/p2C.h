#ifndef p2C_H
#define p2C_H
#include <iostream>
#include "p2A.h"
#include "p2B.h"
using namespace std;
class C: public A, public B {
    string cptr{};
    public:
    C(string ,string  , string );
    void print ();
 
};

#endif