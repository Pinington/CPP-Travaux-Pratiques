#include <iostream>

#include "inc/maintenance.h"
#include "inc/pump.h"

using namespace std;

int main() {
    Pump p = Pump("A", "B", "C", "D", 12, 0.0, 0.5, false, 1);
    p.printInfo();
    return 0;
}