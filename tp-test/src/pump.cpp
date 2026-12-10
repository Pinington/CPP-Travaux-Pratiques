//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/pump.h"
#include <iostream>

using namespace std;

Pump::Pump(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commYear, double _opHours, double _failRate, bool _warr, int _impCount) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commYear, _opHours, _failRate, _warr), impellerCount(_impCount) {}

int Pump::getImpellerCount() const {
    return impellerCount;
}

void Pump::setImpellerCount(int count) {
    impellerCount = count;
}

std::string Pump::getType() const {
    return "Pump";
}

void Pump::printInfo() const {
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

    cout << "Impellers: " << impellerCount << endl;
}
