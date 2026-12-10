//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_COMPRESSOR_H
#define CLION_COMPRESSOR_H
#include "equipment.h"

class Compressor : public Equipment {
private:
    int stageCount;

public:
    Compressor(std::string, std::string, std::string, std::string, int, double, double, bool, int);

    int getStageCount() const;
    void setStageCount(int);

    std::string getType() const override;
    void printInfo() const override;
};

#endif //CLION_COMPRESSOR_H
