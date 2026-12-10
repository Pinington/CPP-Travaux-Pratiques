//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/equipment.h"
#include <iostream>

using namespace std;

Equipment::Equipment() : equipmentId(), model(), site(), nextMaintenanceDate(), commissioningYear(), operatingHours(0),
failureRatePerYear(1), isUnderWarranty(false) {}

Equipment::Equipment(const Equipment& other) = default;

Equipment::Equipment(string _eqId, string _model, string _site, string _nextMaintenance, int _commYear, double _opHours, double _failureRate, bool _warranty)
    : equipmentId(_eqId), model(_model), site(_site), nextMaintenanceDate(_nextMaintenance), commissioningYear(_commYear), operatingHours(_opHours),
    failureRatePerYear(_failureRate), isUnderWarranty(_warranty) {}

string Equipment::getEquipmentId() const {
    return equipmentId;
}

string Equipment::getModel() const {
    return model;
}

string Equipment::getSite() const {
    return site;
}

string Equipment::getNextMaintenanceDate() const {
    return nextMaintenanceDate;
}

int Equipment::getCommissioningYear() const {
    return commissioningYear;
}

double Equipment::getOperatingHours() const {
    return operatingHours;
}

double Equipment::getFailureRatePerYear() const {
    return failureRatePerYear;
}

bool Equipment::getWarranty() const {
    return isUnderWarranty;
}

void Equipment::setEquipmentId(string _eqId) {
    equipmentId = _eqId;
}

void Equipment::setModel(string _model) {
    model = _model;
}

void Equipment::setSite(string _site) {
    site = _site;
}

void Equipment::setNextMaintenanceDate(string _date) {
    nextMaintenanceDate = _date;
}

void Equipment::setCommissioningYear(int _commissioningYear) {
    commissioningYear = _commissioningYear;
}

void Equipment::setOperatingHours(double opHours) {
    operatingHours = opHours;
}

void Equipment::setFailureRatePerYear(double _failureRatePerYear) {
    failureRatePerYear = _failureRatePerYear;
}

void Equipment::setWarranty(bool _warranty) {
    isUnderWarranty = _warranty;
}

void Equipment::inspect() const {
    if (isUnderWarranty) {
        cout << "Equipment <" << equipmentId << "> is under warranty" << endl;
    } else {
        cout << "Inspecting Equipment <" << equipmentId << "> after <" << operatingHours << "> hours" << endl;
    }
}

bool Equipment::operator<(const Equipment & other) const {
    return nextMaintenanceDate.compare(other.getNextMaintenanceDate()) < 0;
}

void Equipment::printInfo() const {
    cout << getType() << ":" << endl;
    cout << "Equipment ID: " << equipmentId << endl
    << "Model: " << model << endl
    << "Site: " << site << endl
    << "NextMaintenanceDate: " << nextMaintenanceDate << endl
    << "Commissioned in: " << commissioningYear << endl
    << "Operating Hours: " << operatingHours << endl
    << "Failure Rate: " << failureRatePerYear << endl;

    if (isUnderWarranty) {
        cout << "This equipment is under warranty" << endl;
    } else {
        cout << "This equipment is out of warranty" << endl;
    }
}

void Equipment::addIntervention(const Intervention& intervention) {
    history.push_back(intervention);
}

const Intervention& Equipment::operator[](int idx) {
    try {
        return history[idx];
    } catch (exception& e) {
        throw "Out of bounds";
    }
}

double Equipment::totalDownTime() const {
    double res {};
    for (auto& i : history) {
        res += i.getDuration();
    }

    return res;
}

const Intervention& Equipment::lastIntervention() const {
    // J'ai pas implementer le < je le fais plus tard et je reviens faire le min ici;
    return history.back();
}
