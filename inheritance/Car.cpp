#include <iostream>
#include "Car.h"
using namespace std;

Car::Car(string manufacturer, int yearBuilt, int numDoors) : Vehicle(manufacturer, yearBuilt) {
    this->numDoors = numDoors;
}

int Car::getNumDoors() {
    return numDoors;
}

void Car::setNumDoors(int numDoors) {
    this->numDoors = numDoors;
}

void Car::displayInfo() {
    Vehicle::displayInfo();
    cout << "Doors: " << numDoors << "\n";
}