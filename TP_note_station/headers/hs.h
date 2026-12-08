#ifndef HS_H
#define HS_H

#include "sensor.h"

class HumiditySensor : public Sensor
{
private:
    int accuracyPercent;

public:
    HumiditySensor();
    HumiditySensor(std::string id, std::string m, std::string l, int year, double rate, double power, bool outOfOrder, int accuracy);
    HumiditySensor(const HumiditySensor& autre);

    int getAccuracyPercent() const;
    void setAccuracyPercent(int accuracy);

    std::string getType() const override;
    void printInfo() const override;
};

#endif