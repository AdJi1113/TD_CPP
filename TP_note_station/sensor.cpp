#include "headers/sensor.h"
#include <iostream>

using namespace std;

Sensor::Sensor() {
    sensorId = "";
    model = "";
    location = "";
    installationYear = 0;
    samplingRateHz = 0.0;
    powerDrawMw = 0.0;
    isOutOfOrder = false;
}

Sensor::Sensor(string id, string m, string l, int year, double rate, double power, bool OutOfOrder) {
    sensorId = id;
    model = m;
    location = l;
    installationYear = year;
    samplingRateHz = rate;
    powerDrawMw = power;
    isOutOfOrder = OutOfOrder;
}

Sensor::Sensor(const Sensor& autre) {
    sensorId = autre.sensorId;
    model = autre.model;
    location = autre.location;
    installationYear = autre.installationYear;
    samplingRateHz = autre.samplingRateHz;
    powerDrawMw = autre.powerDrawMw;
    isOutOfOrder = autre.isOutOfOrder;
}

string Sensor::getSensorId() const { return sensorId; }

string Sensor::getModel() const { return model; }

string Sensor::getLocation() const { return location;}

int Sensor::getInstallationYear() const { return installationYear; }

double Sensor::getSamplingRateHz() const { return samplingRateHz; }

double Sensor::getPowerDrawMw() const { return powerDrawMw; }

bool Sensor::getIsOutOfOrder() const { return isOutOfOrder; }


void Sensor::setSensorId(std::string id) { sensorId = id; }

void Sensor::setModel(std::string m) { model = m;}

void Sensor::setLocation(std::string l) { location = l; }

void Sensor::setInstallationYear(int year) { installationYear = year; }

void Sensor::setSamplingRateHz(double rate) { samplingRateHz = rate; }

void Sensor::setPowerDrawMw(double power) { powerDrawMw = power; }

void Sensor::setIsOutOfOrder(bool outOfOrder) { isOutOfOrder = outOfOrder; }


void Sensor::calibrate() {
    if (isOutOfOrder) {
        cout << "Sensor " << sensorId << " is out of order" << endl;
    }
    else {
        cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz << " Hz" << endl;
    }
}


std::string Sensor::getType() const {
    return "Sensor";
}


void Sensor::printInfo() const {
    cout << "Sensor of unkown type:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    if (isOutOfOrder) {
        cout << "This sensor is out of order" << endl;
    }
    else {
        cout << "This sensor is working" << endl;
    }
}
