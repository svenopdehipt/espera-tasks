#include "ConfigurableDataSource.h"

ConfigurableDataSource::ConfigurableDataSource(const double t, const double h, const double w)
        : dataToReturn{t, h, w} {}

double ConfigurableDataSource::getTemperature() const {
    return dataToReturn.temperature;
}

double ConfigurableDataSource::getHumidity() const {
    return dataToReturn.humidity;
}

double ConfigurableDataSource::getWindSpeed() const {
    return dataToReturn.windSpeed;
}

std::string ConfigurableDataSource::getName() const { return "Test Source"; }
