#ifndef ESPERA_TASKS_WEATHERDATASOURCE_H
#define ESPERA_TASKS_WEATHERDATASOURCE_H

#include <string>

#include "../WeatherData.h"

struct WeatherDataSource {
    virtual ~WeatherDataSource() = default;
    [[nodiscard]] WeatherData getWeatherData() const;
    [[nodiscard]] virtual std::string getName() const = 0;

private:
    [[nodiscard]] virtual double getTemperature() const = 0;
    [[nodiscard]] virtual double getHumidity() const = 0;
    [[nodiscard]] virtual double getWindSpeed() const = 0;
};

#endif //ESPERA_TASKS_WEATHERDATASOURCE_H