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
#include <thread> // CITED(At th end): // Allows the program to pause its current thread.
#include <chrono> //CITED(At the end): // Provides units of time, such as seconds.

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

    while(cin.fail() || userChoice < 1 || userChoice > timeLineOne.getTimeLineChoices().size()){
        cout << "There is no choice with that number, Pick an actual choice:" << endl;

        if(cin.fail() == true){ // Checks if the previous input operation failed.
            cout << "Invalid input, Please enter the number according to the choice you want:" << endl;
            cin.clear(); // Resets the error state so cin can accept input again.
            cin.ignore(1000, '\n'); // Discards up to 1000 characters or until a newline is reached.
        }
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
    cout << endl;
    cout << "========================================" << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three seconds before continuing

    displayTimeline(timeLineOne); // prints the current timeline(kung fu panda)
    cout << endl;
    cout << "========================================" << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three second before continuing

    displayChoices(timeLineOne);
    cout << endl;
    cout << "========================================" << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three second before continuing

    int userChoices = getUserChoice(timeLineOne);
    cout << endl;
    cout << "========================================" << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three second before continuing

    processChoice(timeLineOne, timeLineOneStatistics, userChoices);
    cout << endl;
    cout << "========================================" << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three second before continuing

    displayStatistics(timeLineOneStatistics);
    cout << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three second before continuing
}

void displayPortal(){
    cout << "          .-~~~~~~~~~-." << endl;
    cout << "      .-~               ~-." << endl;
    cout << "    .~     *    .    *     ~." << endl;
    cout << "   /    .-~~~~~~~~~~~-.      \\" << endl;
    cout << "  |   .'    .-~~~-.    '.     |" << endl;
    cout << "  |  /     /       \\     \\    |" << endl;
    cout << "  | |     |    @    |     |   |" << endl;
    cout << "  |  \\     \\       /     /    |" << endl;
    cout << "  |   '.    '-___-'    .'     |" << endl;
    cout << "   \\    '-._________.-'      /" << endl;
    cout << "    ~.     *    .    *     .~" << endl;
    cout << "      '-._______________.-'" << endl;
}

void displayDevice(){
cout << "  ___________  " << endl;
cout << " |           | " << endl;
cout << " |  TIMELINE | " << endl;
cout << " |   DEVICE  | " << endl;
cout << " |-----------| " << endl;
cout << " |    (O)    | " << endl;
cout << " |___________| " << endl;
}

void pauseText(string stringText){
    cout << stringText << endl;
    this_thread::sleep_for(chrono::seconds(3)); // pauses the program for three second before continuing
}


void repairDevice(){
    pauseText("Looks like the timeline device is broken");
    pauseText("You turn the device over");
    pauseText("Looks like you need to put in a number from 1-5, to get it working");
    int guessNumber;
    int randNum  = (rand() % 5) + 1;
    cout << "Guess the number to fix the device:"<< endl;
    cin >> guessNumber;
    while(cin.fail() || randNum != guessNumber){
        cout << "Wrong guess, keep trying" << endl;
            if(cin.fail() == true){ // Checks if the previous input operation failed.
            cout << "Invalid input, Please enter the number according to the choice you want:" << endl;
            cin.clear(); // Resets the error state so cin can accept input again.
            cin.ignore(1000, '\n'); // Discards up to 1000 characters or until a newline is reached.
        }
        cin >> guessNumber;
    }
    pauseText("Correct that was the right number, the device seems to be working now, you can now continiue your journey.");
}

void displayIntroduction(){
    pauseText( "Its just another day, and the player is inside his room, laying down");
    pauseText("But suddendly, something feels wrong");
    pauseText("The player experiences disruptions in his room");
    pauseText("The player looks outside, to see what this rumbling feeling is");
    pauseText("The player sees nothing outside");
    pauseText("10 minutes later.");
    pauseText("Even more disruptions are taking place in the player's room");
    pauseText("All the light go out inside the room");
    pauseText("A mysterious figure enters the player's room");
    pauseText("The player is in awe");
    pauseText("The mysterious figure places his hand on top of the player's shoulder, and says");
    pauseText("You are chosen... To save this");
    pauseText("This");
    pauseText("This");
    pauseText("multiverse...");
    pauseText("The player is confused");
    pauseText("The player asks, what do you mean, save the multiverse?");
    pauseText("The mysterious figure looks at the player, and leaves, without saying another word");
    pauseText("The room's lights are back on");
    pauseText("The player still in shock, looks over his bed");
    pauseText("It looks like some kind of device");
    displayDevice();
    pauseText("On the device, there is one button, a green button");
    pauseText("The player pushes he button and a giant portal opens, sucking the player inside");
    displayPortal();
    pauseText("The player now trapped inside the portal, thinking, where am I?");
    pauseText("The mysterious figure comes back and says");
    pauseText("You must be the one to save all these timelines");
    pauseText("The mysterious figure points to all the timelines inflicted in danger");
    pauseText("The mysterous figure says, you must go to a certain time in these timelines");
    pauseText("And pick the correct choices, pick the wrong choices...");
    pauseText("Well lets just say we do not want that, Good Luck.");
    pauseText("The mysterious figure leaves, and the player clicks the green button again.");
    pauseText("And the player's journey officaly starts to save the multiverse and these timelines... ");

}

void displayEnding(player multiverseEnding){

        pauseText("The player, pressing the green button again, exhausted and tired");
        pauseText("Thinking another timeline awaits, but instead gets teleported back to the room");
        pauseText("The player confused, gets startled by the mysterious figure when he apears again");
        pauseText("The player says, is it over?, is it done, did I do it?");

    if(multiverseEnding.getPreservedEvents() > multiverseEnding.getDisruptedEvents()){
        pauseText("The mysterious figure looking at him smiling says...");
        pauseText("Yes, Yes, you did it, all the timelines have been restored, due to your determination");
        pauseText("You have saved humanity, I commend you");
        pauseText("The player smiling, says thank you for counting on me");
        pauseText("The mysterious figure smiling, leaves the room");
        pauseText("All in All... " "The player has saved the multiverse.. " "Congratulations, you got the good ending");
    }
    else if(multiverseEnding.getPreservedEvents() == multiverseEnding.getDisruptedEvents()){
        pauseText("The mysterious figure, looks at the player, with a dissapointed face");
        pauseText("The player lets out a gulp, and says, I I I tried my hardest");
        pauseText("The mysterious figure expression changes to relaxed, and says I know you did");
        pauseText("The reason I'm not mad is because the multiverse is stable, so humanity is safe for now");
        pauseText("But... Its only stable for now, which means...");
        pauseText("A dark mysterious figure appears, and says, well hello there");
        pauseText("The myserious figure says, which means he is free for now");
        pauseText("The dark mysterious figure says, yes for now, but it will be permanent, I will cause even more disruptions");
        pauseText("The mysterious figure says, yes you will and we will also be here to stop you");
        pauseText("The dark mysterious figure says, We'll just see about that");
        pauseText("Both mysterious figures leave the room, and the player can only be in a relaxed and nervous state...");
        pauseText("All in All... " "The player has maintained the multiverse for now..." "Congratulations, you got the neutral ending");
    }
    else{
        pauseText("The mysterious figure looking at the player... just looking");
        pauseText("Finally after 5 minutes of silence, the mysterious figure says:");
        pauseText("Didnt I tell you");
        pauseText("What would happen ");
        pauseText("If you made the wrong choices");
        pauseText("The player looking at the mysterious figure ignorantly says, No not really you just said we wouldnt want that");
        pauseText("The mysterious figure looking at the player dissapointed, says, Did you think I was joking?");
        pauseText("After another 5 minutes of silence, a trembling appears, similar to when it first happend");
        pauseText("The player says, wha, what going on?");
        pauseText("The mysterious figure says, because of your choices, the rest of humanity will suffer because of it");
        pauseText("The player in shock and in a scared tone... Wha, wha, wha, what will will you do?");
        pauseText("The mysterious figure says, Its not me who will do it..., the mysterious figure gets sucked up by a portal");
        pauseText("The player in a scared state, dosent know what will happen to him");
        pauseText("Someone appears behind the player, and says:");
        pauseText("Rethinking, the choices you made...");
        pauseText("The player confused and sacred looks behind him, says, who are you?");
        pauseText("The dark mysterious figure says, You shouldeve payed more attention to the instructions you were given");
        pauseText("What a sad choice, picking you for this mission");
        pauseText("But I have to say, because of you, I get to come back, so I am thankful for you");
        pauseText("The player shocked, says, because of me?");
        pauseText("Yes, because of you, I was the reason those timelines werent going the way they were");
        pauseText("I was trapped for over a thousand years, this is the only disruptions I could cause, but finally someone, picked those wrong choice");
        pauseText("And that was you, so again I am thankful, but...");
        pauseText("I wont be repaying the favor, as the other guy said, humanity lied on your hands, So...");
        pauseText("GOOODBYE NOW....");
        pauseText("All in all: you were given the bad ending... Congratulations... I guess");

    }

    displayStatistics(multiverseEnding); // final "scorecard"
}

int main(){
    srand(time(0));
    displayIntroduction();
    player* timeLineOneStatistics = new player(); // allocating 

    vector <string> timeLineOneChoices = {"Stop Po", "Let Po continue running"};
    vector <string> timeLineOneConsequences = {"Po arrives late, preserving the canon event.", "Po arrives on time, disrupting the canon event."};
    timeline timeLineOne("Current TimeLine: Kung Fu Panda\n\n"
    "You arrive outside the Jade Palace.\n"
    "You notice Po running toward the arena on time,\n"
    "where the Dragon Warrior will be chosen.\n"
    "Your device begins vibrating. What do you do?", timeLineOneChoices,timeLineOneConsequences,0);

    vector <string> kungFuPandaTwoChoices = {"Encourage Po to give up.", "Encourage Po to look closer at the scroll."};
    vector <string> kungFuPandaTwoConsequences = {"Po loses confidence and gives up, disrupting the canon event.", "Po realizes there is no secret ingredient, preserving the canon event."};
    timeline kungFuPandaTwo("Current TimeLine: Kung Fu Panda\n\n"
    "The device forwards you in time in this current timeline.\n"
    "You see Po looking at the Dragon Scroll,\n"
    "confused as to why there is nothing written on it.\n"
    "He begins questioning whether he really is the Dragon Warrior.\n"
    "Your device begins vibrating. What do you do?", kungFuPandaTwoChoices,kungFuPandaTwoConsequences,1);


    vector <string> timeLineTwoChoices = {"Convince Ben to take the watch.", "Let Ben walk away from the watch."};
    vector <string> timeLineTwoConsequences = {"Ben takes the watch, preserving the canon event.", "Ben does not take the watch and walks away, disrupting the canon event."};
    timeline timeLineTwo("Current TimeLine: Ben 10\n\n"
    "You are outside in a dark forest.\n"
    "You see Ben standing near a mysterious object that fell from the sky.\n"
    "He looks curious but also frightened.\n"
    "Your device begins vibrating. What do you do?", timeLineTwoChoices,timeLineTwoConsequences,0);

    vector <string> benTenTwoChoices = {"Encourage Ben to fight Vilgax.", "Convince Ben to surrender the Omnitrix."};
    vector <string> benTenTwoConsequences = {"Ben fights back and keeps the Omnitrix, preserving the canon event.", "Vilgax takes the Omnitrix from Ben, disrupting the canon event."};
    timeline benTenTwo("Current TimeLine: Ben 10\n\n"
    "The device forwards you in time in this current timeline.\n"
    "You see Ben standing before Vilgax,\n"
    "who demands that Ben hands over the Omnitrix.\n"
    "Ben must decide whether to fight or surrender.\n"
    "Your device begins vibrating. What do you do?", benTenTwoChoices,benTenTwoConsequences,0);


    vector <string> timeLineThreeChoices = {"Encourage Peter to stop him.", "Allow the robber to escape."};
    vector <string> timeLineThreeConsequences = {"Peter stops the robber, disrupting the canon event.", "Peter does not stop the robber, preserving the canon event."};
    timeline timeLineThree("Current TimeLine: Spider-Man\n\n"
    "You arrive at a wrestling arena.\n"
    "A robber runs past Peter Parker while a security guard calls for help.\n"
    "Peter has an opportunity to stop him.\n"
    "Your device begins vibrating. What do you do?", timeLineThreeChoices,timeLineThreeConsequences,1);

    vector <string> spiderManTwoChoices = {"Encourage Peter to continue his normal life.", "Remind Peter of his responsibilities."};
    vector <string> spiderManTwoConsequences = {"Peter permanently abandons his responsibilities as Spider-Man, disrupting the canon event.", "Peter eventually returns to being Spider-Man, preserving the canon event."};
    timeline spiderManTwo("Current TimeLine: Spider-Man\n\n"
    "The device forwards you in time in this current timeline.\n"
    "Peter is struggling to balance his normal life\n"
    "with his responsibilities as Spider-Man.\n"
    "He wonders whether being a superhero is worth everything he has lost.\n"
    "Your device begins vibrating. What do you do?", spiderManTwoChoices,spiderManTwoConsequences,1);


    vector <string> timeLineFourChoices = {"Encourage him to accept Buddy.", "Encourage him to refuse."};
    vector <string> timeLineFourConsequences = {"Mr. Incredible accepts Buddy as his sidekick, disrupting the canon event.", "Mr. Incredible refuses Buddy as his sidekick, preserving the canon event."};
    timeline timeLineFour("Current TimeLine: The Incredibles\n\n"
    "You see a young boy named Buddy asking Mr. Incredible\n"
    "if he can become his sidekick.\n"
    "Buddy seems determined to prove himself.\n"
    "Your device begins vibrating. What do you do?", timeLineFourChoices,timeLineFourConsequences,1);

    vector <string> incrediblesTwoChoices = {"Encourage Mr. Incredible to work with his family.", "Convince Mr. Incredible to fight alone."};
    vector <string> incrediblesTwoConsequences = {"The Incredible family works together to defeat the Omnidroid, preserving the canon event.", "Mr. Incredible fights alone and fails to defeat the Omnidroid, disrupting the canon event."};
    timeline incrediblesTwo("Current TimeLine: The Incredibles\n\n"
    "The device forwards you in time in this current timeline.\n"
    "A giant robot is attacking the city.\n"
    "Mr. Incredible is worried about putting his family in danger\n"
    "and must decide how to confront the robot.\n"
    "Your device begins vibrating. What do you do?", incrediblesTwoChoices,incrediblesTwoConsequences,0);


    vector <string> timeLineFiveChoices = {"Remind him about the injured King.", "Convince him to win."};
    vector <string> timeLineFiveConsequences = {"Lightning McQueen helps the King finish the race, preserving the canon event.", "Lightning McQueen finishes first without helping the King, disrupting the canon event."};
    timeline timeLineFive("Current TimeLine: Cars\n\n"
    "The device forwards you in time in this current timeline.\n"
    "You arrive during the final race.\n"
    "Lightning McQueen is approaching the finish line\n"
    "while the King has suffered a terrible crash.\n"
    "Your device begins vibrating. What do you do?", timeLineFiveChoices,timeLineFiveConsequences,0);

    vector <string> carsTwoChoices = {"Help Lightning escape Radiator Springs.", "Convince Lightning to finish repairing the road."};
    vector <string> carsTwoConsequences = {"Lightning leaves without completing the road or bonding with the residents, disrupting the canon event.", "Lightning finishes repairing the road and grows closer to the residents, preserving the canon event."};
    timeline carsTwo("Current TimeLine: Cars\n\n"
    "You arrive in Radiator Springs,\n"
    "where Lightning McQueen is frustrated about having to repair the road.\n"
    "He wants to leave town and prepare for his upcoming race.\n"
    "Your device begins vibrating. What do you do?", carsTwoChoices,carsTwoConsequences,1);


    vector <string> timeLineSixChoices = {"Let her walk away.", "Encourage her to investigate."};
    vector <string> timeLineSixConsequences = {"Katara and Sokka leave the iceberg untouched, disrupting the canon event.", "Katara and Sokka investigate the iceberg, preserving the canon event."};
    timeline timeLineSix("Current TimeLine: Avatar: The Last Airbender\n\n"
    "You arrive in a freezing environment where Katara and Sokka\n"
    "have discovered a mysterious iceberg.\n"
    "Something appears to be trapped inside it.\n"
    "Your device begins vibrating. What do you do?", timeLineSixChoices,timeLineSixConsequences,1);

    vector <string> avatarTwoChoices = {"Encourage Aang to surrender.", "Encourage Aang to escape from the village."};
    vector <string> avatarTwoConsequences = {"Aang surrenders to Zuko to protect the village, preserving the canon event.", "Aang leaves the village in danger, disrupting the canon event."};
    timeline avatarTwo("Current TimeLine: Avatar: The Last Airbender\n\n"
    "The device forwards you in time in this current timeline.\n"
    "Zuko arrives at the Southern Water Tribe searching for the Avatar.\n"
    "Aang must decide whether to surrender himself\n"
    "or escape while he still has the chance.\n"
    "Your device begins vibrating. What do you do?", avatarTwoChoices,avatarTwoConsequences,0);


    vector <string> timeLineSevenChoices = {"Let him throw Remy away.", "Convince him to spare Remy."};
    vector <string> timeLineSevenConsequences = {"Linguini throws Remy away, disrupting the canon event.", "Linguini spares Remy, preserving the canon event."};
    timeline timeLineSeven("Current TimeLine: Ratatouille\n\n"
    "You see Linguini near a river holding a jar containing a rat.\n"
    "He seems conflicted about what to do with it.\n"
    "Your device begins vibrating. What do you do?", timeLineSevenChoices,timeLineSevenConsequences,1);

    vector <string> ratatouilleTwoChoices = {"Recommend preparing ratatouille.", "Recommend preparing a more expensive and complicated dish."};
    vector <string> ratatouilleTwoConsequences = {"Remy prepares ratatouille, reminding Anton Ego of his childhood, preserving the canon event.", "Remy prepares a different dish that fails to have the same impact on Anton Ego, disrupting the canon event."};
    timeline ratatouilleTwo("Current TimeLine: Ratatouille\n\n"
    "The device forwards you in time in this current timeline.\n"
    "The famous food critic Anton Ego has arrived at the restaurant.\n"
    "Remy must decide what dish to prepare\n"
    "for one of the most important customers of his life.\n"
    "Your device begins vibrating. What do you do?", ratatouilleTwoChoices,ratatouilleTwoConsequences,0);


    vector <string> timeLineEightChoices = {"Encourage him to leave.", "Convince him to free Toothless."};
    vector <string> timeLineEightConsequences = {"Hiccup leaves Toothless trapped, disrupting the canon event.", "Hiccup frees Toothless, preserving the canon event."};
    timeline timeLineEight("Current TimeLine: How to Train Your Dragon\n\n"
    "You arrive in a forest where Hiccup has discovered a trapped Night Fury.\n"
    "He approaches the dragon while holding a knife,\n"
    "unsure of what to do.\n"
    "Your device begins vibrating. What do you do?", timeLineEightChoices,timeLineEightConsequences,1);

    vector <string> dragonTwoChoices = {"Encourage Hiccup to kill the dragon.", "Encourage Hiccup to put down his weapon."};
    vector <string> dragonTwoConsequences = {"Hiccup kills the dragon and continues the conflict between Vikings and dragons, disrupting the canon event.", "Hiccup refuses to kill the dragon and attempts to demonstrate that dragons can be peaceful, preserving the canon event."};
    timeline dragonTwo("Current TimeLine: How to Train Your Dragon\n\n"
    "The device forwards you in time in this current timeline.\n"
    "You arrive at the dragon training arena.\n"
    "Hiccup stands before a dragon while the crowd watches,\n"
    "expecting him to prove himself as a Viking.\n"
    "Your device begins vibrating. What do you do?", dragonTwoChoices,dragonTwoConsequences,1);


    vector <string> timeLineNineChoices = {"Encourage him to take the red pill.", "Recommend the blue pill."};
    vector <string> timeLineNineConsequences = {"Neo takes the red pill, preserving the canon event.", "Neo takes the blue pill, disrupting the canon event."};
    timeline timeLineNine("Current TimeLine: The Matrix\n\n"
    "You see Neo sitting across from Morpheus, who offers him two pills.\n"
    "Neo must decide between discovering the truth\n"
    "and returning to his normal life.\n"
    "Your device begins vibrating. What do you do?", timeLineNineChoices,timeLineNineConsequences,0);

    vector <string> matrixTwoChoices = {"Convince Neo to abandon Morpheus.", "Encourage Neo to attempt a rescue."};
    vector <string> matrixTwoConsequences = {"Neo abandons Morpheus, disrupting the canon event.", "Neo attempts to rescue Morpheus alongside Trinity, preserving the canon event."};
    timeline matrixTwo("Current TimeLine: The Matrix\n\n"
    "The device forwards you in time in this current timeline.\n"
    "Morpheus has been captured by the Agents.\n"
    "Neo knows that attempting to rescue him could cost him his own life.\n"
    "Your device begins vibrating. What do you do?", matrixTwoChoices,matrixTwoConsequences,1);


    vector <string> timeLineTenChoices = {"Walk away.", "Help Donkey escape toward Shrek."};
    vector <string> timeLineTenConsequences = {"Donkey gets captured by the guards, disrupting the canon event.", "Donkey escapes the guards and encounters Shrek, preserving the canon event."};
    timeline timeLineTen("Current TimeLine: Shrek\n\n"
    "You arrive in a forest where a talking donkey is being pursued by guards.\n"
    "In the distance, you notice an ogre walking alone.\n"
    "Your device begins vibrating. What do you do?", timeLineTenChoices,timeLineTenConsequences,1);

    vector <string> shrekTwoChoices = {"Convince Shrek to interrupt the wedding.", "Encourage Shrek to return to his swamp."};
    vector <string> shrekTwoConsequences = {"Shrek interrupts the wedding and reveals his feelings for Fiona, preserving the canon event.", "Shrek returns to his swamp and allows Fiona to marry Farquaad, disrupting the canon event."};
    timeline shrekTwo("Current TimeLine: Shrek\n\n"
    "The device forwards you in time in this current timeline.\n"
    "Fiona is about to marry Lord Farquaad.\n"
    "Shrek is struggling with his feelings and wonders whether\n"
    "he should interfere with the wedding or return to his peaceful life.\n"
    "Your device begins vibrating. What do you do?", shrekTwoChoices,shrekTwoConsequences,0);


    vector <timeline> allTimeLines = {timeLineOne, kungFuPandaTwo, timeLineTwo, benTenTwo, timeLineThree, spiderManTwo, timeLineFour, incrediblesTwo, carsTwo, timeLineFive, timeLineSix, avatarTwo, timeLineSeven, ratatouilleTwo, timeLineEight, dragonTwo, timeLineNine, matrixTwo, timeLineTen, shrekTwo};
    
    for(int i = 0; i < allTimeLines.size(); i++){
        playTimeLine(allTimeLines[i],*timeLineOneStatistics); // dereferencing
        if(i == 9){ // at the 10th timeline, it breaks
            repairDevice();
        }
    }
    displayEnding(*timeLineOneStatistics);

    delete timeLineOneStatistics; // release the allocated memory
}




// CITATIONS:  
//Used chatgpt to help partially with the the displayPortal function, more because it was kind of tiresome
//needed a way to make sure the user never put in anything but numbers, couldeve done  a longer way, but decided to use - cin.fail(), cin.clear(), and cin.ignore(), which chatgpt helped by
//In the beginning, the terminal just displayed every cout at once, needed some text delay, gpt said to use these headers:
// <thread>
// <chrono>
// and this to actually delay it: this_thread::sleep_for(chrono::seconds(3))