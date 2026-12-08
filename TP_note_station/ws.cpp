#include "headers/ws.h"
#include <iostream>

using namespace std;

// Constructeur par défaut
WindSensor::WindSensor() : Sensor()
{
    bladecount = 0;
}

// Constructeur paramétré
WindSensor::WindSensor(string id, string m, string l, int year, double rate, double power, bool outOfOrder, int count)
    : Sensor(id, m, l, year, rate, power, outOfOrder)
{
    bladecount = count;
}

// Constructeur de copie
WindSensor::WindSensor(const WindSensor& autre) : Sensor(autre)
{
    bladecount = autre.bladecount;
}

// Getter
int WindSensor::getBladeCount() const { return bladecount; }

// Setter
void WindSensor::setBladeCount(int count) { bladecount = count; }

//getType()
string WindSensor::getType() const
{
    return "WindSensor";
}

// printInfo()
void WindSensor::printInfo() const
{
    cout << "Wind sensor:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    cout << "Blade count : " << bladecount << endl;

    if (isOutOfOrder)
    {
        cout << "This sensor is out of order" << endl;
    }
    else
    {
        cout << "This sensor is working" << endl;
    }
}