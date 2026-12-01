#include <iostream>
#include "..\P2\title.h"
#include "..\P3\problem3.h"
using namespace std;

    FullName::FullName(const char * ti,const char * f,char m,const char * l,const char * h):TitledName(ti,f,m,l){
        dynamicCopy(honour,h);
    }
    FullName::FullName(const FullName & other):TitledName(other){
        dynamicCopy(honour,other.honour);
    }
    void FullName::setHonour(const char * h){
        delete[] honour;
        dynamicCopy(honour,h);
    }
    void FullName::print(){
        TitledName::print();
        cout << " " << honour;
    }
    FullName::~FullName(){
        delete[] honour;
    }