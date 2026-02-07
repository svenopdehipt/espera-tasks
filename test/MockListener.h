#ifndef ESPERA_TASKS_MOCKLISTENER_H
#define ESPERA_TASKS_MOCKLISTENER_H

#include "../listener/WeatherListener.h"

class MockListener : public WeatherListener {
public:
    int callCount = 0;
    WeatherData lastReceivedData = {};

    void onWeatherDataUpdated(const WeatherData& data) override;
};

#endif //ESPERA_TASKS_MOCKLISTENER_H