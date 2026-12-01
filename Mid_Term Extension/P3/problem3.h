#ifndef problem3_H
#define problem3_H
#include "..\P2\title.h"
class FullName:public TitledName{
    char * honour{};
    public:
    FullName(const char *,const char *,char ,const char *,const char *);
    FullName(const FullName &);
    void setHonour(const char *);
    void print();

    ~FullName();
};
#endif