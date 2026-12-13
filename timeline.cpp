// Stores information on the current timeline
// contains the scenario
// contains the available choices
// determines the consequences of the choices the user makes

#include "timeline.h"

timeline::timeline(string information, vector <string> choices, vector <string> consequences, int preserve){
    informationOfTimeline = information;
    timeLineChoices = choices;
    timeLineConsequences = consequences;
    timeLinePreservedChoice = preserve;
}
string timeline::getInformationOfTimeline(){
    return informationOfTimeline;
}

vector <string> timeline::getTimeLineChoices(){
    return timeLineChoices;
}

vector <string> timeline::getTimeLineConsequences(){
    return timeLineConsequences;
}

int timeline::getTimeLinePreservedChoice(){
    return timeLinePreservedChoice;
}

