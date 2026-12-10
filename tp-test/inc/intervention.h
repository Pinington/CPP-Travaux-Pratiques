//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_INTERVENTION_H
#define CLION_INTERVENTION_H

#include <string>

class Intervention {
private:
    std::string date;
    std::string technician;
    double durationHours;
    bool isCurative;

public:
    Intervention(std::string _date, std::string _technician, double _durationHours, bool _isCurative) :
    date(_date), technician(_technician), durationHours(_durationHours), isCurative(_isCurative) {};

    double getDuration() const;
    std::string getDate() const;

    bool operator <(const Intervention&);
};

#endif //CLION_INTERVENTION_H
