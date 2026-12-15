#include <iostream>
#include "BalancePass.h"
    BalancePass::BalancePass(const String & pi,const String & si, double b,double c):Pass(pi,si),balance(b),PerRideCost(c){}
    bool BalancePass::CanBoard(const String & s) const {
        return true;
    }
    void BalancePass::RecordRide(){

    }
    void BalancePass::addMoney(double b){
        if(b>0) balance+=b;

    }
    double BalancePass::getBalance() const{
        return balance;
    }