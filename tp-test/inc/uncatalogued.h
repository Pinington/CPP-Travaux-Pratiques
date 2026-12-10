//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_UNCATALOGUED_H
#define CLION_UNCATALOGUED_H
#include "equipment.h"

#include <string>

class UncataloguedEquipment : public Equipment {

public:
    UncataloguedEquipment(std::string, std::string, std::string, std::string, int, double, double, bool);

    std::string getType() const override;
};

#endif //CLION_UNCATALOGUED_H
