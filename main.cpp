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
#include <cstdlib>
#include <ctime>

using namespace std;

void displayStatistics(player timeLineOneStatistics){    // Displays the player's current preserved and disrupted event counters.
    cout << "Preserved Events: " << timeLineOneStatistics.getPreservedEvents() << endl;
    cout << "Disrupted Events: " << timeLineOneStatistics.getDisruptedEvents() << endl;
}

void displayTimeline(timeline timeLineOne){ // Displays information about the current timeline. Like the name(kung fu panda)
    cout << timeLineOne.getInformationOfTimeline() << endl;
}

void displayChoices(timeline timeLineOne){    // Loops through and displays the available choices.
    for(int i =  0; i < timeLineOne.getTimeLineChoices().size(); i++){ // this loops the choices vector, and prints out the choices
        cout << i + 1 << ". " << timeLineOne.getTimeLineChoices()[i] << endl;
    }
}

int getUserChoice(timeline timeLineOne){   

     int userChoice;

    cout << "Pick your choice:" << endl;
    cin >> userChoice;

    while(userChoice < 1 || userChoice > timeLineOne.getTimeLineChoices().size()){
        cout << "There is no choice with that number, Pick an actual choice:" << endl;
        cin >> userChoice;

    }
    return userChoice;
}

void processChoice(timeline timeLineOne, player& timeLineOneStatistics, int userNum){    // Runs all the gameplay functions needed to complete a timeline. The ampersand allows to modify the original counters
        cout << "User selected number " << userNum << endl; // this isnt really needed to say
        cout << timeLineOne.getTimeLineChoices()[userNum-1] << endl;

        cout << timeLineOne.getTimeLineConsequences()[userNum-1] << endl;

        if(timeLineOne.getTimeLinePreservedChoice() == userNum-1){
        timeLineOneStatistics.preservedEventsCounter();
    }
    else{
        timeLineOneStatistics.disruptedEventsCounter();
    }
}

void playTimeLine(timeline timeLineOne, player& timeLineOneStatistics){
    displayTimeline(timeLineOne); // prints the current timeline(kung fu panda)
    displayChoices(timeLineOne);
    int userChoices = getUserChoice(timeLineOne);
    processChoice(timeLineOne, timeLineOneStatistics, userChoices);
    displayStatistics(timeLineOneStatistics);
}

void repairDevice(){
    cout << "Looks like the timeline device is broken" << endl;
    cout << "You turn the device over" << endl;
    cout << "Looks like you need to put in a number from 1-5, to get it working" << endl;
    int guessNumber;
    int randNum  = (rand() % 5) + 1;
    cout << "Guess the number to fix the device:"<< endl;
    cin >> guessNumber;
    while(randNum != guessNumber){
        cout << "Wrong guess, keep trying" << endl;
        cin >> guessNumber;
    }
    cout << "Correct that was the right number, the device seems to be working now, you can now continiue your journey" << endl;
}

int main(){
    srand(time(0));
    player timeLineOneStatistics;
    vector <string> timeLineOneChoices = {"Stop po", "Let Po continue running"};
    vector <string> timeLineOneConsequences = {"Po arrives late, preserving the canon event.", "Po arrives on time, disrupting the canon event."};
    timeline timeLineOne("Kung Fu Panda One" , timeLineOneChoices,timeLineOneConsequences,0);

    vector <string> timeLineTwoChoices = {"Convince Ben to take the watch.", "Let Ben walk away from the watch."};
    vector <string> timeLineTwoConsequences = {"Ben takes the watch, preserving the canon event." , "Ben does not take the watch and walks away, disrupting the canon event."};
    timeline timeLineTwo("Ben 10" , timeLineTwoChoices,timeLineTwoConsequences,0);


    vector <timeline> allTimeLines = {timeLineOne, timeLineTwo};
    repairDevice();
    
    for(int i = 0; i < allTimeLines.size(); i++){
        playTimeLine(allTimeLines[i],timeLineOneStatistics);
    }
}




//CITATION: IF FORGET: LINE 28,