#include "Coordinator.h"
    void Coordinator::addShuttle(const Shuttle& s){
        
    }
    Shuttle* Coordinator::findShuttle(const String& s){
        for (int i = 0; i < shuttles.getsize(); ++i) {
        if (shuttles[i]->getID() == s)
            return shuttles[i];
    }
    return nullptr;
}
