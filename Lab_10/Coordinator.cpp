#include "Coordinator.h"
#include "Pass.h"
   void Coordinator::addShuttle(Shuttle* obj){
    shuttles.push_back(obj);
}
 bool Coordinator::requestBoarding(const String& sID, Pass& P, const String& Date){
  for (int i{}; i < shuttles.getsize(); i++) {
        if (shuttles[i]->getID() == sID) {
            if (shuttles[i]->hasSeat() && P.CanBoard(Date)) {
                shuttles[i]->addPassenger();
                P.RecordRide();
                return true;
            }
            return false;
        }
    }
    return false;
}
