#ifndef ESPERA_TASKS_WEATHERDATA_H
#define ESPERA_TASKS_WEATHERDATA_H

#include <string>

struct WeatherData {
    double temperature; // Celsius
    double humidity;    // Percentage
    double windSpeed;   // km/h

    [[nodiscard]] std::string toString() const;
};

#endif // ESPERA_TASKS_WEATHERDATA_H

