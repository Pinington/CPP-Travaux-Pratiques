//
// Created by gilgamesh on 12/10/26.
//
//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/compressor.h"

#include "../inc/pump.h"
#include <iostream>

using namespace std;

Compressor::Compressor(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commYear, double _opHours, double _failRate, bool _warr, int _stageCnt) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commYear, _opHours, _failRate, _warr), stageCount(_stageCnt) {}

int Compressor::getStageCount() const {
    return stageCount;
}

void Compressor::setStageCount(int count) {
    stageCount = count;
}

std::string Compressor::getType() const {
    return "Compressor";
}

void Compressor::printInfo() const {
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

    cout << "Stages: " << stageCount << endl;
}

