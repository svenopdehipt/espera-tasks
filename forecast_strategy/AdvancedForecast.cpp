#include "AdvancedForecast.h"

#include <print>

void AdvancedForecast::forecast(const WeatherData &data) const {
    std::println("[Strategy: AdvancedForecast (ML Model v2.0)]");
    std::println("   Data Used -> {}", data.toString());

    double comfortIndex = data.temperature - (0.55 - 0.0055 * data.humidity) * (data.temperature - 14.5);

    std::print("   Analysis: Calculated Comfort Index: {:.2f} - ", comfortIndex);
    if (comfortIndex > 25) std::println("Heat Caution!");
    else std::println("Conditions Optimal.");
    std::println("------------------------------------------------");
}
