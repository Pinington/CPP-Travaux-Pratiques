//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_MAINTENANCE_H
#define CLION_MAINTENANCE_H

#include <string>
#include <vector>

#include "equipment.h"

class MaintenancePlan {
private:
    std::string name;
    inline static int MAX_EQUIPMENTS = 10;
    std::vector<Equipment*> equipments;

public:
    MaintenancePlan(std::string name, std::vector<Equipment*> equipments);

    std::string getName() const;
    static int getMaxEquipments();
    const std::vector<Equipment*>& getEquipments() const;

    void setEquipments(std::vector<Equipment*>&);
    void setName(std::string);
    static void setMaxEquipments(int);

    void listEquipments() const;
    void addEquipment(Equipment*);
    Equipment* getEquipmentById(std::string);
    void removeEquipmentById(std::string);

    double averageOperatingHoursByType() const;
    std::string dueBefore() const;
};

#endif //CLION_MAINTENANCE_H
