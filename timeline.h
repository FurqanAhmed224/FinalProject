#ifndef TIMELINE_H
#define TIMELINE_H

#include <string>
#include <vector>

using namespace std;

class timeline {

private: // stores the timeline's current information, choices, consequences, and etc
    string informationOfTimeline;
    vector <string> timeLineChoices;
    vector <string> timeLineConsequences;
    int timeLinePreservedChoice;

public:
    timeline(string information, vector <string> choices, vector <string> consequences, int preserved);

    string getInformationOfTimeline();
    vector <string> getTimeLineChoices();
    vector <string> getTimeLineConsequences();
    int getTimeLinePreservedChoice();

};



#endif