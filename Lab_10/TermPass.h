#ifndef TermPass_H
#define TermPass_H
#include "Pass.h"
class TermPass : public Pass {
    String ExpDate{};
    public:
    TermPass(const String & , const String & , const String &);
    bool CanBoard(const String &) const override;
    void RecordRide() override;
};
#endif