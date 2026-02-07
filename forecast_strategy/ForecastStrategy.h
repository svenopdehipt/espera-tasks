#ifndef ESPERA_TASKS_FORECASTSTRATEGY_H
#define ESPERA_TASKS_FORECASTSTRATEGY_H

#include "../WeatherData.h"

struct ForecastStrategy {
    virtual ~ForecastStrategy() = default;
    virtual void forecast(const WeatherData& data) const = 0;
};

#endif //ESPERA_TASKS_FORECASTSTRATEGY_H