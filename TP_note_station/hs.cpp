#include "headers/hs.h"
#include <iostream>

using namespace std;

// Constructeur par défaut
HumiditySensor::HumiditySensor() : Sensor()
{
    accuracyPercent = 0;
}

// Constructeur paramétré
HumiditySensor::HumiditySensor(string id, string m, string l,
    int year, double rate, double power, bool outOfOrder,
    int accuracy)
    : Sensor(id, m, l, year, rate, power, outOfOrder)
{
    accuracyPercent = accuracy;
}

// Constructeur de copie
HumiditySensor::HumiditySensor(const HumiditySensor& autre) : Sensor(autre)
{
    accuracyPercent = autre.accuracyPercent;
}

// Getter
int HumiditySensor::getAccuracyPercent() const
{
    return accuracyPercent;
}

// Setter
void HumiditySensor::setAccuracyPercent(int accuracy)
{
    accuracyPercent = accuracy;
}

// getType()
string HumiditySensor::getType() const
{
    return "HumiditySensor";
}

// printInfo()
void HumiditySensor::printInfo() const {
    
    cout << "Humidity sensor:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    cout << "Accuracy : " << accuracyPercent << " %" << endl;

    if (isOutOfOrder)
    {
        cout << "This sensor is out of order" << endl;
    }
    else
    {
        cout << "This sensor is working" << endl;
    }
}