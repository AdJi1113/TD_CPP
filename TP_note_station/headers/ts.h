#include "sensor.h"

class TemperatureSensor : public Sensor
{
private:
    int measurementRange; 
public:
    TemperatureSensor();
    TemperatureSensor(std::string id, std::string m, std::string l, int year, double rate, double power, bool outOfOrder, int range);
    TemperatureSensor(const TemperatureSensor& autre);

    int getMeasurementRange() const;
    void setMeasurementRange(int range);

    std::string getType() const override;
    void printInfo() const override;
};