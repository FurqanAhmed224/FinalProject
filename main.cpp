// Project outline: Multiversal game, user goes through different periods of time, 
// these periods will be based on cartoon movies/shows
// when going into these periods, they will get a choice of what to do in that certain event they are in
// Example: user goes into the Kung fu panda world, there is a "wrong canon event"
// that Po will make it to the arena on time, you get options for
// Stop po so he dosent make it to the arena, or let him pass
// a certain option will save the cannon event the other will destroy it
// your option will boost your morality, or boost your "evil heart or something(Working name)"
// at the end after going through all these events, a final scene will come based on your options

// running compile: 
// g++ main.cpp player.cpp timeline.cpp -o game
// ./game


#include <iostream>
#include "timeline.h"
#include "player.h"
#include <vector>

using namespace std;

int main(){
    player timeLineOneStatistics;
    vector <string> timeLineOneChoices = {"Stop po", "Let Po continue running"};
    vector <string> timeLineOneConsequences = {"Po arrives late, preserving the canon event.", "Po arrives on time, disrupting the canon event."};
    timeline timeLineOne("Kung Fu Panda One" , timeLineOneChoices,timeLineOneConsequences,0);

    cout << timeLineOne.getInformationOfTimeline() << endl; // prints the current timeline(kung fu panda)
    int userChoice;

    for(int i =  0; i < timeLineOneChoices.size(); i++){ // this loops the choices vector, and prints out the choices
        cout << i + 1 << ". " << timeLineOne.getTimeLineChoices()[i] << endl;
    }
    cout << "Pick your choice:" << endl;
    cin >> userChoice;

    while(userChoice < 1 || userChoice > timeLineOneChoices.size()){
        cout << "There is no choice with that number, Pick an actual choice:" << endl;
        cin >> userChoice;
    }

    cout << "User selected number " << userChoice << endl; // this isnt really needed to say
    cout << timeLineOne.getTimeLineChoices()[userChoice-1] << endl;

    cout << timeLineOne.getTimeLineConsequences()[userChoice-1] << endl;

    if(timeLineOne.getTimeLinePreservedChoice() == userChoice-1){
        timeLineOneStatistics.preservedEventsCounter();
    }
    else{
        timeLineOneStatistics.disruptedEventsCounter();
    }

    cout << "Preserved Events: " << timeLineOneStatistics.getPreservedEvents() << endl;
    cout << "Disrupted Events: " << timeLineOneStatistics.getDisruptedEvents() << endl;
}




//CITATION: IF FORGET: LINE 28