#include<iostream>
#include "prog1.h"
#include "title.h"
#include "problem3.h"
int main(){
    Name * nameArray[3];
    nameArray[0] = new Name{"Certified",'F',"Programer"};
    nameArray[0] = new TitledName {"Mr.","Certified",'F',"Programer"};
    nameArray[0] = new FullName {"Ms.","Certified",'F',"Programer","Failed"};

    for(int i{};i<3;++i){
        nameArray[i]->print();
    }
    return 0;

}



/*
Output:
Certified F. Programmer
Certified F. Programmer
Certified F. Programmer
*/