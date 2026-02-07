#ifndef ESPERA_TASKS_DATASOURCEFACTORY_H
#define ESPERA_TASKS_DATASOURCEFACTORY_H

#include <memory>

#include "data_source/WeatherDataSource.h"

class DataSourceFactory {
public:
    enum class SourceType { LOCAL, API };

    static std::unique_ptr<WeatherDataSource> createSource(SourceType type);
};

#endif //ESPERA_TASKS_DATASOURCEFACTORY_H