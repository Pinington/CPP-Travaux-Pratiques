//
// Created by gilgamesh on 12/10/26.
//

#include "../inc/intervention.h"

#include <iostream>

double Intervention::getDuration() const {
    return durationHours;
}

bool Intervention::operator<(const Intervention & other) {
    return date.compare(other.date) < 0;
}

std::string Intervention::getDate() const {
    return date;
}

void operator << (std::ostream& os, const Intervention& intervention) {
    os << intervention.getDate() <<  " - " << intervention.getDuration() << "h (curative)";
}
