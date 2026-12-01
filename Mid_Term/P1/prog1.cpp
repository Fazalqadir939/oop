#include<iostream>
#include "prog1.h"
using namespace std;
    Name::Name(const char * f,char m, const char * l){
        dynamicCopy(Fname,f);
        MI = m;
        dynamicCopy(Lname,l);
    }
    Name::Name(const Name & other){
        dynamicCopy(Fname,other.Fname);
        MI = other.MI;
        dynamicCopy(Lname,other.Lname);
    }
    void Name::dynamicCopy(char *& des , const char * src){
        delete[] des;
        int l=0;
        while(src[l]!='\0') l++;
        char * ptr = new char [l+1];
        for(int i=0;i<l;i++){
            ptr[i]=src[i];
        }
        ptr[l]='\0';
        des = ptr;
    }
    char * Name::getFN() const{
        return Fname;
    }
    char Name::getMI() const{
        return MI;
    }
    char * Name::getLN() const{
        return Lname;
    }
    void Name::print() const{
        cout << Fname << " " << MI << ". " << Lname ;
    }
    Name& Name::operator=(const Name& other){
        if(this!=&other){
        dynamicCopy(Fname,other.Fname);
        MI = other.MI;
        dynamicCopy(Lname,other.Lname);
        }
        return *this;
    }
    Name::~Name(){
        delete[] Fname;
        delete[] Lname;
    }
    //std::ostream & operator<<(ostream & os ,Name & other){
      //  os << other.getFN() << " " << other.getMI() << ". " << other.getLN();
      //  return os;
    //}