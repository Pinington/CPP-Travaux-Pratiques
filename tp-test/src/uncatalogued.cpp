//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/uncatalogued.h"

using namespace std;

UncataloguedEquipment::UncataloguedEquipment(string _equipmentId, string _model, string _site, string _nextMaintenanceDate, int _commYear, double _opHours, double _failRate, bool _warr) :
Equipment(_equipmentId, _model, _site, _nextMaintenanceDate, _commYear, _opHours, _failRate, _warr) {}

string UncataloguedEquipment::getType() const {
    return "Unknown";
}
