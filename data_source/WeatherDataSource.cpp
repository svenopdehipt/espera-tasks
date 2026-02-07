#include "WeatherDataSource.h"

WeatherData WeatherDataSource::getWeatherData() const {
    return { this->getTemperature(), this->getHumidity(), this->getWindSpeed() };
}
