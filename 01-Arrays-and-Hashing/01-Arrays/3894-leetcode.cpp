//Simulation

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;


class Solution {
public:
    string trafficSignal(int timer) {
        //simulation
        if(timer == 0)
        return "Green";

        if(timer == 30)
        return "Orange";

        if(timer > 30 && timer <= 90)
        return "Red";

        return "Invalid";
    }
};