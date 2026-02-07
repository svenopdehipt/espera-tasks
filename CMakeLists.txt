cmake_minimum_required(VERSION 4.1)
project(espera_tasks)

set(CMAKE_CXX_STANDARD 23)

add_executable(espera_tasks main.cpp
        WeatherData.cpp
        listener/ConsoleLogger.cpp
        listener/UIWidget.cpp
        data_source/WeatherDataSource.cpp
        data_source/LocalSensor.cpp
        data_source/ApiClient.cpp
        forecast_strategy/SimpleForecast.cpp
        forecast_strategy/AdvancedForecast.cpp
        WeatherMonitor.cpp
        DataSourceFactory.cpp)

add_executable(espera_tasks_test test/test.cpp
        WeatherData.cpp
        listener/ConsoleLogger.cpp
        listener/UIWidget.cpp
        data_source/WeatherDataSource.cpp
        data_source/LocalSensor.cpp
        data_source/ApiClient.cpp
        forecast_strategy/SimpleForecast.cpp
        forecast_strategy/AdvancedForecast.cpp
        WeatherMonitor.cpp
        DataSourceFactory.cpp
        test/MockListener.cpp
        test/ConfigurableDataSource.cpp)
