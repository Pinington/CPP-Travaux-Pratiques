//
// Created by gilgamesh on 12/10/26.
//

#ifndef CLION_EQUIPMENT_H
#define CLION_EQUIPMENT_H

#include <string>
#include <vector>

#include "intervention.h"

class Equipment {
protected:
    std::string equipmentId;
    std::string model;
    std::string site;
    std::string nextMaintenanceDate;
    int commissioningYear {};
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    std::vector<Intervention> history;

public:
    Equipment();
    Equipment(const Equipment&);
    Equipment(std::string, std::string, std::string, std::string, int, double, double, bool);
    virtual ~Equipment() = default;

    std::string getEquipmentId() const; // NOLINT(*-use-nodiscard)
    std::string getModel() const;
    std::string getSite() const;
    std::string getNextMaintenanceDate() const;
    int getCommissioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getWarranty() const;

    void setEquipmentId(std::string);
    void setModel(std::string);
    void setSite(std::string);
    void setNextMaintenanceDate(std::string);
    void setCommissioningYear(int);
    void setOperatingHours(double);
    void setFailureRatePerYear(double);
    void setWarranty(bool);

    void inspect() const;
    bool operator<(const Equipment&) const;

    virtual std::string getType() const = 0;
    virtual void printInfo() const;

    void addIntervention(const Intervention&);
    const Intervention& operator[] (int);
    double totalDownTime() const;
    const Intervention& lastIntervention() const;
};

#endif //CLION_EQUIPMENT_H
