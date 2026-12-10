#ifndef TIME_H
#define TIME_H

#include <string>

struct Time{
    int hours = 0;
    int minutes = 0;
    int seconds = 0;

    Time();
    Time(double secs);
    explicit Time(int total_seconds);

    std::string to_string();
};
#endif
