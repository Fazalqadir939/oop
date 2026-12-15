#ifndef BalancePass_H
#define BalancePass_H
#include "Pass.h"
class BalancePass:public Pass{
    double balance{};
    double PerRideCost{};
    public:
    BalancePass(const String &,const String & , double,double);
    bool CanBoard(const String &) const override;
    void RecordRide() override;
    void addMoney(double);
    double getBalance() const;
};

#endif