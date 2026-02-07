#ifndef ESPERA_TASKS_UIWIDGET_H
#define ESPERA_TASKS_UIWIDGET_H

#include "WeatherListener.h"

class UIWidget : public WeatherListener {
public:
    void onWeatherDataUpdated(const WeatherData& data) override;
};

#endif //ESPERA_TASKS_UIWIDGET_H