#include "String.h"
class Shuttle {
private:
    String shuttleID{};
    int capacity{};
    int passengers{};

public:
    Shuttle(const String&, int);
    bool hasSeat() const;
    bool addPassenger();
    String getID() const;
    int getPassengers() const;
    int getCapacity() const;
};
