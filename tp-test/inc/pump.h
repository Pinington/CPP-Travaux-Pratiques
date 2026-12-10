//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_PUMP_H
#define CLION_PUMP_H

#include "equipment.h"
#include <string>

class Pump : public Equipment {
    private:
    int impellerCount;

    public:
    Pump(std::string, std::string, std::string, std::string, int, double, double, bool, int);

    int getImpellerCount() const;
    void setImpellerCount(int);

    std::string getType() const override;
    void printInfo() const override;
};

#endif //CLION_PUMP_H
