#ifndef WS_H
#define WS_H

#include "sensor.h"

class WindSensor : public Sensor
{
private:
    int bladecount;

public:
    WindSensor();

    WindSensor(std::string id, std::string m, std::string l,
        int year, double rate, double power, bool outOfOrder,
        int count);

    WindSensor(const WindSensor& autre);

    int getBladeCount() const;
    void setBladeCount(int count);

    std::string getType() const override;
    void printInfo() const override;
};

#endif