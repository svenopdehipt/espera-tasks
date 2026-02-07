#include "ConsoleLogger.h"

#include <print>

void ConsoleLogger::onWeatherDataUpdated(const WeatherData &data) {
    std::println("[Logger] New data recorded: {}", data.toString());
}
