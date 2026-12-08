#include "p2C.h"
C::C(string a,string b , string c):A{a},B{b},cptr{c}{}
    void C::print (){
        B::print();
        A::print();
        cout <<"cptr C = " << cptr << '\n';
        
    } 