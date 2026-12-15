#include<iostream>
#include "Pass.h"
    Pass::Pass(const String & pi,const String & si):PId(pi),SId(si){}
    void Pass::Activate(){
        active = true;
    }
    void Pass::DeActivate(){
        active = false;
    }
    bool Pass::isActive() const{
        return active;
    }
    String Pass::getPId() const{
        return PId;
    }
    String Pass::getSId() const{
        return SId;
    }