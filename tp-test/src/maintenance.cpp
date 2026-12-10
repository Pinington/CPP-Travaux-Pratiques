//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/equipment.h"
#include "../inc/maintenance.h"

#include <iostream>
#include <map>
#include <stdexcept>
#include <utility>

MaintenancePlan::MaintenancePlan(std::string name, std::vector<Equipment*> equipments)
    : name(std::move(name)), equipments(std::move(equipments)) {

    if (this->equipments.size() > MAX_EQUIPMENTS) {
        this->equipments.resize(MAX_EQUIPMENTS);
    }
}

std::string MaintenancePlan::getName() const {
    return name;
}

int MaintenancePlan::getMaxEquipments() {
    return MAX_EQUIPMENTS;
}

const std::vector<Equipment*>& MaintenancePlan::getEquipments() const {
    return equipments;
}

void MaintenancePlan::setEquipments(std::vector<Equipment*>& newEquipments) {
    equipments = newEquipments;
}

void MaintenancePlan::setName(std::string newName) {
    name = newName;
}

void MaintenancePlan::setMaxEquipments(int max) {
    if (max < 0) return;

    MAX_EQUIPMENTS = max;
}

void MaintenancePlan::listEquipments() const {
    for (const Equipment* equipment : equipments) {
        if (equipment != nullptr) {
            equipment->printInfo();
            std::cout << std::endl;
        }
    }
}

void MaintenancePlan::addEquipment(Equipment* equipment) {
    if (equipments.size() >= MAX_EQUIPMENTS) {
        throw std::length_error("Maximum number of equipments reached.");
    }

    equipments.push_back(equipment);
}

Equipment* MaintenancePlan::getEquipmentById(std::string id) {
    for (Equipment* equipment : equipments) {
        if (equipment != nullptr && equipment->getEquipmentId() == id) {
            return equipment;
        }
    }

    return nullptr;
}

void MaintenancePlan::removeEquipmentById(std::string id) {
    for (auto it = equipments.begin(); it != equipments.end(); ++it) {
        if (*it != nullptr && (*it)->getEquipmentId() == id) {
            equipments.erase(it);
            return;
        }
    }
}

double MaintenancePlan::averageOperatingHoursByType() const {
    return 10.0;
}

std::string MaintenancePlan::dueBefore() const {
    std::string earliestDate;

    for (const Equipment* equipment : equipments) {
        if (equipment != nullptr) {
            std::string date = equipment->getNextMaintenanceDate();

            if (earliestDate.empty() || date < earliestDate) {
                earliestDate = date;
            }
        }
    }

    return earliestDate;
}
