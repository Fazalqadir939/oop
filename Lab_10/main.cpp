#include <iostream>
#include "String.h"
#include "Shuttle.h"
#include "Pass.h"
#include "Coordinator.h"
using namespace std;
int main() {
    
    return 0;
}

void runTest(const String & name , bool actual , bool expected){
    cout << "[" << (actual==expected ? "PAss" : "Fail") << "]"
    << name << "-> got" << boolalpha << actual
    << ", expected" << expected << '\n';
}

void runAllTests(){

}
