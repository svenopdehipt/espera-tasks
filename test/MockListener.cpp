#include "MockListener.h"

void MockListener::onWeatherDataUpdated(const WeatherData &data) {
    callCount++;
    lastReceivedData = data;
}
