#include "Shuttle.h"
#include "Pass.h"
Shuttle::Shuttle(const String& id, int cap)
    : shuttleID(id), capacity(cap > 0 ? cap : 0), passengers(0) {}

bool Shuttle::hasSeat() const {
    if(passengers < capacity)
        return true;

    return false;
}

bool Shuttle::addPassenger() {
    if (!hasSeat()/*&&isActive()*/)
        return false;

    ++passengers;
    return true;
}

String Shuttle::getID() const {
    return shuttleID;
}

int Shuttle::getPassengers() const {
    return passengers;
}

int Shuttle::getCapacity() const {
    return capacity;
}
