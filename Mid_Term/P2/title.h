#ifndef title_H
#define title_H
#include "prog1.h"
class TitledName:public Name{
    char * t;
    public:
    TitledName(const char *,const char *,char ,const char *);
    TitledName(const TitledName &);
    void setTitle(const char *);
    void print();

    ~TitledName();

};
#endif