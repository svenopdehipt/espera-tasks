#ifndef ESPERA_TASKS_LOCALSENSOR_H
#define ESPERA_TASKS_LOCALSENSOR_H

#include "WeatherDataSource.h"

class LocalSensor : public WeatherDataSource {
public:
    [[nodiscard]] std::string getName() const override;
private:
    [[nodiscard]] double getTemperature() const override;
    [[nodiscard]] double getHumidity() const override;
    [[nodiscard]] double getWindSpeed() const override;
};

#endif //ESPERA_TASKS_LOCALSENSOR_H