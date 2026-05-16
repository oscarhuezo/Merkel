#pragma once
#include <string>

class Economic
{
    public: 
        Economic(std::string country, double gdp, double ginni, double unemploymentRate);
        void display();

    private:
        std::string country;
        double gdp;
        double ginni;
        double unemploymentRate;
    };