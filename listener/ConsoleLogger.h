#ifndef ESPERA_TASKS_CONSOLELOGGER_H
#define ESPERA_TASKS_CONSOLELOGGER_H

#include "WeatherListener.h"

class ConsoleLogger : public WeatherListener {
public:
    void onWeatherDataUpdated(const WeatherData& data) override;
};

#endif //ESPERA_TASKS_CONSOLELOGGER_H