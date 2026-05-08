#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>

using namespace std;

class Vehicle {
private:
    string manufacturer;
    int yearBuilt;

public:
    Vehicle(string manufacturer, int yearBuilt);
    string getManufacturer();
    int getYearBuilt();
    void setManufacturer(string manufacturer);
    void setYearBuilt(int yearBuilt);
    void displayInfo();
};

#endif