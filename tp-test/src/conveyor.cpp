//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/conveyor.h"

#include <iostream>

using namespace std;

Conveyor::Conveyor(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commYear, double _opHours, double _failRate, bool _warr, int _lenBlm) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commYear, _opHours, _failRate, _warr), bltLengthM(_lenBlm) {}

int Conveyor::getBeltLength() const {
    return bltLengthM;
}

void Conveyor::setBeltLength(int count) {
    bltLengthM = count;
}

std::string Conveyor::getType() const {
    return "Conveyor";
}

void Conveyor::printInfo() const {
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

    cout << "Belt length: " << bltLengthM << endl;
}

//
// Created by gilgamesh on 12/10/26.
//
