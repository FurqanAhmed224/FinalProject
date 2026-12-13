// so the player class should handle information about the player
// Should track the persrved events
// tracks the disrupted events
// displays the statisitcs in the end


#include "player.h"

player::player(){
    preservedEvents = 0;
    disruptedEvents = 0;
}

void player::disruptedEventsCounter(){
   disruptedEvents++;
}

void player::preservedEventsCounter(){
    preservedEvents++;
}

int player::getDisruptedEvents(){
    return disruptedEvents;
}

int player::getPreservedEvents(){
    return preservedEvents;
}
