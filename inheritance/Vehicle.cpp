#include <iostream>
#include "Vehicle.h"
using namespace std;

Vehicle::Vehicle(string manufacturer, int yearBuilt) { // Constructor
    this->manufacturer = manufacturer;
    this->yearBuilt = yearBuilt;
}

string Vehicle::getManufacturer() { // Getter
    return manufacturer;
}

int Vehicle::getYearBuilt() { // Getter
    return yearBuilt;
}

void Vehicle::setManufacturer(string manufacturer) { // Setter
    this->manufacturer = manufacturer;
}

void Vehicle::setYearBuilt(int yearBuilt) { // Setter
    this->yearBuilt = yearBuilt;
}

void Vehicle::displayInfo() {
    cout << "Manufacturer: " << manufacturer << "\n";
    cout << "Year Built: " << yearBuilt << "\n";
}