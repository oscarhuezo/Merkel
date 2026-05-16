#include "e2.h"

#include <string>
#include <stdexcept>
#include <iostream>

Economic::Economic(std::string country, double gdp, double ginni, double unemploymentRate) {
    try {
        if (gdp < 0) {
            throw std::invalid_argument("GDP cannot be negative.");
        }
        if (ginni < 0 || ginni > 100) {
            throw std::invalid_argument("Ginni coefficient must be between 0 and 100.");
        }
        if (unemploymentRate < 0 || unemploymentRate > 100) {
            throw std::invalid_argument("Unemployment rate must be between 0 and 100.");
        }

        this->country = country;
        this->gdp = gdp;
        this->ginni = ginni;
        this->unemploymentRate = unemploymentRate;

    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        throw;
    }
}

void Economic::display() {
    std::cout << "Country: " << country << std::endl;
    std::cout << "GDP: " << gdp << std::endl;
    std::cout << "Ginni Coefficient: " << ginni << std::endl;
    std::cout << "Unemployment Rate: " << unemploymentRate << "%" << std::endl;
}

