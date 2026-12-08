#include "headers/ts.h"
#include <iostream>

using namespace std;

// constructeur par défaut
TemperatureSensor::TemperatureSensor() : Sensor()
{
    measurementRange = 0;
}

// constructeur paramétré
TemperatureSensor::TemperatureSensor(string id, string m, string l, int year, double rate, double power, bool outOfOrder, int range)
    : Sensor(id, m, l, year, rate, power, outOfOrder)
{
    measurementRange = range;
}

// constructeur de copie
TemperatureSensor::TemperatureSensor(const TemperatureSensor& autre) : Sensor(autre)
{
    measurementRange = autre.measurementRange;
}

// getter
int TemperatureSensor::getMeasurementRange() const { return measurementRange; }

// setter
void TemperatureSensor::setMeasurementRange(int range){ measurementRange = range; }

// getType()
string TemperatureSensor::getType() const { return "TemperatureSensor"; }

// printInfo()
void TemperatureSensor::printInfo() const
{
    Sensor::printInfo();
    cout << "Measurement range : " << measurementRange << " C" << endl;
}