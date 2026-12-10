#include "Time.h"
#include <string>
using namespace std;

Time::Time(double secs){
    hours = int(secs / 3600.0);
    secs -= hours * 3600.0;
    minutes = int(secs / 60.0);
    secs -= minutes * 60;
    seconds = secs;
}

string Time::to_string(){
    string ans = to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
    return ans;
}
