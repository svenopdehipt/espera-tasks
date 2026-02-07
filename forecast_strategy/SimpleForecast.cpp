#include "SimpleForecast.h"

#include <print>

void SimpleForecast::forecast(const WeatherData &data) const {
    std::println("[Strategy: SimpleForecast]");
    std::println("   Data Used -> Temperature: {:.1f}C", data.temperature);

    if (data.temperature > 25.0) {
        std::println("   Result: It's hot! Wear shorts.");
    } else {
        std::println("   Result: Moderate weather.");
    }
    std::println("------------------------------------------------");
}
