#ifndef ESPERA_TASKS_WEATHERMONITOR_H
#define ESPERA_TASKS_WEATHERMONITOR_H

#include <memory>
#include <vector>

#include "WeatherData.h"
#include "data_source/WeatherDataSource.h"
#include "forecast_strategy/ForecastStrategy.h"
#include "listener/WeatherListener.h"

class WeatherMonitor {
    WeatherData currentData;

    std::unique_ptr<WeatherDataSource> dataSource;
    std::unique_ptr<ForecastStrategy> forecastStrategy;

    std::vector<std::shared_ptr<WeatherListener>> listeners;
    std::mutex monitorMutex;

    WeatherMonitor();

public:
    static WeatherMonitor& getInstance();

    WeatherMonitor(const WeatherMonitor&) = delete;
    WeatherMonitor& operator=(const WeatherMonitor&) = delete;

    void setDataSource(std::unique_ptr<WeatherDataSource> newSource);
    void setStrategy(std::unique_ptr<ForecastStrategy> newStrategy);
    void addListener(const std::shared_ptr<WeatherListener>& listener);
    void updateData();

private:
    void notifyListeners() const;
};

#endif //ESPERA_TASKS_WEATHERMONITOR_H