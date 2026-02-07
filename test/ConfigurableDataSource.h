#ifndef ESPERA_TASKS_CONFIGURABLEDATASOURCE_H
#define ESPERA_TASKS_CONFIGURABLEDATASOURCE_H

#include "../data_source/WeatherDataSource.h"

class ConfigurableDataSource : public WeatherDataSource {
public:
    WeatherData dataToReturn;

    ConfigurableDataSource(double t, double h, double w);

    [[nodiscard]] double getTemperature() const override;
    [[nodiscard]] double getHumidity() const override;
    [[nodiscard]] double getWindSpeed() const override;
    [[nodiscard]] std::string getName() const override;
};

#endif //ESPERA_TASKS_CONFIGURABLEDATASOURCE_H