#ifndef ESPERA_TASKS_APICLIENT_H
#define ESPERA_TASKS_APICLIENT_H

#include "WeatherDataSource.h"

class APIClient : public WeatherDataSource {
public:
    [[nodiscard]] std::string getName() const override;
private:
    [[nodiscard]] double getTemperature() const override;
    [[nodiscard]] double getHumidity() const override;
    [[nodiscard]] double getWindSpeed() const override;
};

#endif //ESPERA_TASKS_APICLIENT_H