#ifndef ESPERA_TASKS_ADVANCEDFORECAST_H
#define ESPERA_TASKS_ADVANCEDFORECAST_H

#include "ForecastStrategy.h"

class AdvancedForecast : public ForecastStrategy {
public:
    void forecast(const WeatherData& data) const override;
};

#endif //ESPERA_TASKS_ADVANCEDFORECAST_H