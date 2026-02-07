#include "ApiClient.h"

std::string APIClient::getName() const { return "Remote Weather API"; }

double APIClient::getTemperature() const {
    return 18.2;
}

double APIClient::getHumidity() const {
    return 88.0;
}

double APIClient::getWindSpeed() const {
    return 25.5;
}
