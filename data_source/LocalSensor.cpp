#include "LocalSensor.h"

std::string LocalSensor::getName() const { return "Local On-Board Sensor"; }

double LocalSensor::getTemperature() const {
    return 22.5;
}

double LocalSensor::getHumidity() const {
    return 45.0;
}

double LocalSensor::getWindSpeed() const {
    return 12.0;
}
