#include <cassert>
#include <print>

#include "ConfigurableDataSource.h"
#include "MockListener.h"
#include "../WeatherMonitor.h"
#include "../forecast_strategy/AdvancedForecast.h"
#include "../forecast_strategy/SimpleForecast.h"

void testSingletonUniqueInstance() {
    std::println("Running Test: Singleton Uniqueness...");

    const WeatherMonitor& instance1 = WeatherMonitor::getInstance();
    const WeatherMonitor& instance2 = WeatherMonitor::getInstance();

    assert(&instance1 == &instance2);
    
    std::println("  [PASS] Both references point to the same instance.");
}

void testObserverNotification() {
    std::println("Running Test: Observer Notification...");
    
    WeatherMonitor& monitor = WeatherMonitor::getInstance();
    const auto mockListener = std::make_shared<MockListener>();

    monitor.addListener(mockListener);

    monitor.setDataSource(std::make_unique<ConfigurableDataSource>(10.0, 50.0, 5.0));

    const int initialCount = mockListener->callCount;
    monitor.updateData();

    assert(mockListener->callCount == initialCount + 1);
    assert(mockListener->lastReceivedData.temperature == 10.0);
    
    std::println("  [PASS] Listener received correct data (T=10.0).");
}

void testDataSourcePlugin() {
    std::println("Running Test: Data Source Plugin...");
    
    WeatherMonitor& monitor = WeatherMonitor::getInstance();
    const auto mockListener = std::make_shared<MockListener>();
    monitor.addListener(mockListener);

    monitor.setDataSource(std::make_unique<ConfigurableDataSource>(100.0, 0.0, 0.0));
    monitor.updateData();
    assert(mockListener->lastReceivedData.temperature == 100.0);

    monitor.setDataSource(std::make_unique<ConfigurableDataSource>(-50.0, 0.0, 0.0));
    monitor.updateData();
    assert(mockListener->lastReceivedData.temperature == -50.0);

    std::println("  [PASS] System correctly adapted to new Data Source.");
}

void testForecastStrategies() {
    std::println("Running Test: Forecast Strategy Logic...");

    const SimpleForecast simple;
    const AdvancedForecast advanced;

    constexpr WeatherData extremeLowData = { -84.3, 0.0, 0.0 };
    
    try {
        simple.forecast(extremeLowData);
        std::println("  [PASS] SimpleForecast handled extreme low data.");
    } catch (...) {
        assert(false && "SimpleForecast crashed on valid data");
    }

    try {
        advanced.forecast(extremeLowData);
        std::println("  [PASS] AdvancedForecast handled extreme low data.");
    } catch (...) {
        assert(false && "AdvancedForecast crashed on valid data");
    }

    constexpr WeatherData extremeHighData = { 87.5, 100.0, 356.4 };

    try {
        simple.forecast(extremeHighData);
        std::println("  [PASS] SimpleForecast handled extreme high data.");
    } catch (...) {
        assert(false && "SimpleForecast crashed on valid data");
    }

    try {
        advanced.forecast(extremeHighData);
        std::println("  [PASS] AdvancedForecast handled extreme high data.");
    } catch (...) {
        assert(false && "AdvancedForecast crashed on valid data");
    }

    constexpr WeatherData averageData = { 21.3, 75.3, 7.3 };

    try {
        simple.forecast(averageData);
        std::println("  [PASS] SimpleForecast handled average data.");
    } catch (...) {
        assert(false && "SimpleForecast crashed on valid data");
    }

    try {
        advanced.forecast(averageData);
        std::println("  [PASS] AdvancedForecast handled average data.");
    } catch (...) {
        assert(false && "AdvancedForecast crashed on valid data");
    }
}

int main() {
    std::println("==========================================");
    std::println("   STARTING UNIT TEST SUITE");
    std::println("==========================================");

    testSingletonUniqueInstance();
    testObserverNotification();
    testDataSourcePlugin();
    testForecastStrategies();

    std::println("==========================================");
    std::println("   ALL TESTS PASSED");
    std::println("==========================================");
    
    return 0;
}