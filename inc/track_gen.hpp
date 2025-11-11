#ifndef TRACK_GEN_H
#define TRACK_GEN_H

#include <vector>
#include <string>
#include <sstream>

extern "C" {
    #include "../inc/fields_nate.h"
}

std::vector<double> randomPointTrapOptimum(trace tr);
std::vector<double> randomPointTrapEdE(trace tr);
std::vector<double> randomPointTrapOptimumCleanable(trace tr);
std::vector<double> randomPointTrapEdECleanable(trace tr);
std::vector<double> randomPointTrapOptimumOnlyCleanable(trace tr);
std::vector<double> readPENTrack(const std::string &s, char delimiter);

#endif /* TRACK_GEN_H */