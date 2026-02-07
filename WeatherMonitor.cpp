#include "WeatherMonitor.h"

#include <print>

#include "data_source/LocalSensor.h"
#include "forecast_strategy/SimpleForecast.h"

WeatherMonitor::WeatherMonitor() : currentData() {
    dataSource = std::make_unique<LocalSensor>();
    forecastStrategy = std::make_unique<SimpleForecast>();
}

WeatherMonitor& WeatherMonitor::getInstance() {
    static WeatherMonitor instance;
    return instance;
}

void WeatherMonitor::setDataSource(std::unique_ptr<WeatherDataSource> newSource)  {
    std::lock_guard lock(monitorMutex);
    std::println(">> System: Switching Data Source to '{}'", newSource->getName());
    dataSource = std::move(newSource);
}

void WeatherMonitor::setStrategy(std::unique_ptr<ForecastStrategy> newStrategy) {
    std::lock_guard lock(monitorMutex);
    std::println(">> System: Switching Forecast Strategy");
    forecastStrategy = std::move(newStrategy);
}

void WeatherMonitor::addListener(const std::shared_ptr<WeatherListener> &listener) {
    std::lock_guard lock(monitorMutex);
    listeners.push_back(listener);
}

void WeatherMonitor::updateData() {
    std::lock_guard lock(monitorMutex);

    if (!dataSource || !forecastStrategy) {
        std::println("Error: System not fully configured.");
        return;
    }

    currentData = dataSource->getWeatherData();

    notifyListeners();

    forecastStrategy->forecast(currentData);
}

void WeatherMonitor::notifyListeners() const {
    for (const auto& listener : listeners) {
        listener->onWeatherDataUpdated(currentData);
    }
}
