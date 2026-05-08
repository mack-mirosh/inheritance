#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>

using namespace std;

class Vehicle {
private:
    string manufacturer;
    int yearBuilt;

public:
    Vehicle(string manufacturer, int yearBuilt); // Constructor
    string getManufacturer(); // Getter
    int getYearBuilt(); // Getter
    void setManufacturer(string manufacturer); // Setter
    void setYearBuilt(int yearBuilt); // Setter
    void displayInfo();
};

#endif