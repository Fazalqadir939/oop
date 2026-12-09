#include<iostream>
#include"DArray.h"
#include "String.h"
#include "Fraction.h"
int main(){
    DArray<String> darr1,darr2;
    std::cout<<darr1.getsize()<<" "<<darr2.getsize()<<"\n";
    for(int i{}; i<15; i++){
      //  String s("Fazal Qadir ");
        darr1.push_back("Fazal Qadir ");
    }
    darr1[1]+=darr1[2];
    std::cout<<darr1.getsize()<<" "<<darr1.getcapacity()<<"\n";
    std::cout<<darr1<<"\n";
}