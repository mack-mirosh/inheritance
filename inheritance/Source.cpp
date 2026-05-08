// Mack Miroshnychenko
// CIS 1202 800
// 5/8/26

#include <iostream>
#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

using namespace std;

int main() {
    string manufacturer;
    int yearBuilt, numDoors, towingCapacity;

    cout << "Vehicle Program\n";

    cout << "\nVehicle:\n";
    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> yearBuilt;
    cin.ignore();

    Vehicle vehicle(manufacturer, yearBuilt);
    cout << "Vehicle Information:\n";
    vehicle.displayInfo();

    cout << "\nCar:\n";
    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> yearBuilt;
    cout << "Enter the number of doors: ";
    cin >> numDoors;
    cin.ignore();

    Car car(manufacturer, yearBuilt, numDoors);
    cout << "Vehicle Information:\n";
    car.displayInfo();

    cout << "\nTruck:\n";
    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);
    cout << "Enter the year built: ";
    cin >> yearBuilt;
    cout << "Enter the towing capacity: ";
    cin >> towingCapacity;
    cin.ignore();

    Truck truck(manufacturer, yearBuilt, towingCapacity);
    cout << "Vehicle Information:\n";
    truck.displayInfo();

    return 0;
}