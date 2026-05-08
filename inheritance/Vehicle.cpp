#include <iostream>
#include "Vehicle.h"
using namespace std;

Vehicle::Vehicle(string manufacturer, int yearBuilt) {
    this->manufacturer = manufacturer;
    this->yearBuilt = yearBuilt;
}

string Vehicle::getManufacturer() {
    return manufacturer;
}

int Vehicle::getYearBuilt() {
    return yearBuilt;
}

void Vehicle::setManufacturer(string manufacturer) {
    this->manufacturer = manufacturer;
}

void Vehicle::setYearBuilt(int yearBuilt) {
    this->yearBuilt = yearBuilt;
}

void Vehicle::displayInfo() {
    cout << "Manufacturer: " << manufacturer << "\n";
    cout << "Year Built: " << yearBuilt << "\n";
}