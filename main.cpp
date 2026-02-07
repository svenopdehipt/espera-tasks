#include <memory>
#include <print>

#include "DataSourceFactory.h"
#include "WeatherMonitor.h"
#include "forecast_strategy/AdvancedForecast.h"
#include "listener/ConsoleLogger.h"
#include "listener/UIWidget.h"


int main() {
    std::println("=== Weather Monitoring System Initializing ===");

    WeatherMonitor& monitor = WeatherMonitor::getInstance();

    const auto logger = std::make_shared<ConsoleLogger>();
    const auto ui = std::make_shared<UIWidget>();

    monitor.addListener(logger);
    monitor.addListener(ui);

    std::println("\n--- Cycle 1: Default Settings ---");
    monitor.updateData();

    std::println("\n--- Cycle 2: Advanced Strategy ---");
    monitor.setStrategy(std::make_unique<AdvancedForecast>());
    monitor.updateData();

    std::println("\n--- Cycle 3: API Data Source + Advanced Strategy ---");
    monitor.setDataSource(DataSourceFactory::createSource(DataSourceFactory::SourceType::API));
    monitor.updateData();

    return 0;
}