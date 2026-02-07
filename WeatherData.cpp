#include "WeatherData.h"

#include <print>

std::string WeatherData::toString() const {
    return std::format("Temp: {:.1f}C, Humidity: {:.1f}%, Wind: {:.1f}km/h",
                       temperature, humidity, windSpeed);
}