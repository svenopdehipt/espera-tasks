#ifndef ESPERA_TASKS_WEATHERLISTENER_H
#define ESPERA_TASKS_WEATHERLISTENER_H

#include "../WeatherData.h"

struct WeatherListener {
    virtual ~WeatherListener() = default;
    virtual void onWeatherDataUpdated(const WeatherData& data) = 0;
};

#endif //ESPERA_TASKS_WEATHERLISTENER_H