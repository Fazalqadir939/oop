#include <iostream>
#include "title.h"
#include "..\P1\prog1.h"
using namespace std;
    TitledName::TitledName(const char * ti,const char * f,char m , const char *l):Name(f,m,l){
        dynamicCopy(t,ti);
    }
    TitledName::TitledName(const TitledName & other):Name(other){
        dynamicCopy(t,other.t);
    }
    void TitledName::setTitle(const char * ti){
        dynamicCopy(t,ti);
    }
    void TitledName::print(){
        cout << t  << " ";
        Name::print();
    }
    TitledName::~TitledName(){
        Name::~Name();
        delete[] t;
    }