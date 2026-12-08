#ifndef SENSOR_H
#define SENSOR_H

#include <string>

class Sensor
{
protected :
    std::string sensorId;
    std::string model;
    std::string location;
    int installationYear;
    double samplingRateHz;
    double powerDrawMw;
    bool isOutOfOrder;

public :
    // constructeurs :
    Sensor();
    Sensor(std::string id, std::string m, std::string l, int year, double rate, double power, bool outOfOrder);
    Sensor(const Sensor& autre);

    //getters pour tous les attributs :
    std::string getSensorId() const;
    std::string getModel() const;
    std::string getLocation() const;
    int getInstallationYear() const;
    double getSamplingRateHz() const;
    double getPowerDrawMw() const;
    bool getIsOutOfOrder() const;

    // setters pour tous les attributs :
    void setSensorId(std::string id);
    void setModel(std::string m);
    void setLocation(std::string l);
    void setInstallationYear(int year);
    void setSamplingRateHz(double rate);
    void setPowerDrawMw(double power);
    void setIsOutOfOrder(bool outOfOrder);

    // fonction calibrate() :
    void calibrate();
    // fonctions virtuelles :
    virtual std::string getType() const = 0;
    virtual void printInfo() const = 0;


};



#endif