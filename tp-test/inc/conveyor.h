//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_CONVEYOR_H
#define CLION_CONVEYOR_H

#include "equipment.h"

class Conveyor : public Equipment {
private:
    int bltLengthM;

public:
    Conveyor(std::string, std::string, std::string, std::string, int, double, double, bool, int);

    int getBeltLength() const;
    void setBeltLength(int);

    std::string getType() const override;
    void printInfo() const override;
};

#endif //CLION_CONVEYOR_H
