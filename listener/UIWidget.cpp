#include "UIWidget.h"

#include <print>

void UIWidget::onWeatherDataUpdated(const WeatherData &data) {
    std::println("[UI Display] Updating Widget: T={:.1f} | H={:.1f}",
                 data.temperature, data.humidity);
}
