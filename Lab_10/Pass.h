#ifndef PASS_H
#define PASS_H
#include "String.h"
class Pass{
    String PId{};
    String SId{};
    bool active{};
    public:
    Pass(const String &,const String &);
    void Activate();
    void DeActivate();
    bool isActive() const;
    String getPId() const;
    String getSId() const;
    virtual bool CanBoard(const String &)const;
    virtual void RecordRide();
};
#endif