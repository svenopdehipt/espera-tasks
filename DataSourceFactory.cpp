#include "DataSourceFactory.h"

#include "data_source/ApiClient.h"
#include "data_source/LocalSensor.h"

std::unique_ptr<WeatherDataSource> DataSourceFactory::createSource(const SourceType type)  {
    switch(type) {
        case SourceType::LOCAL: return std::make_unique<LocalSensor>();
        case SourceType::API:   return std::make_unique<APIClient>();
    }
    return nullptr;
}
