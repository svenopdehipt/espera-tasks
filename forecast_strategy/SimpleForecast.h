#ifndef ESPERA_TASKS_SIMPLEFORECAST_H
#define ESPERA_TASKS_SIMPLEFORECAST_H

#include "ForecastStrategy.h"

class SimpleForecast : public ForecastStrategy {
public:
    void forecast(const WeatherData& data) const override;
};

#endif //ESPERA_TASKS_SIMPLEFORECAST_H