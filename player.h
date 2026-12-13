#ifndef PLAYER_H
#define PLAYER_H

using namespace std;

class player {


private: // private variables keep track of how many canon events the user preserved/disrupted
    int preservedEvents;
    int disruptedEvents; 


public: // increase the counter for preserved and disrupted canon events based on the user choices
    player();

    void preservedEventsCounter();
    void disruptedEventsCounter();

    int getPreservedEvents();
    int getDisruptedEvents();




};





#endif
