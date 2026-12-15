#ifndef COORDINATOR_H
#define COORDINATOR_H

#include "String.h"
#include "Shuttle.h"
#include "Darray.h"
#include "Pass.h"

class Coordinator {
private:
    DArray<Shuttle *> shuttles;

public:
    void addShuttle(const Shuttle&);
    Shuttle* findShuttle(const String&);
    bool requestBoarding(const String&,Pass&,const String&);
};

#endif