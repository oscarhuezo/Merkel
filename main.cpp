#include "e2.h"
#include <iostream>
#include <vector>
#include <fstream>

std::vector<std::string> tokenise(std::string csvLine, char separator)
{
    std::vector<std::string> tokens;
    signed int start, end;
    std::string token;
    start = csvLine.find_first_not_of(separator, 0);
    do {
        end = csvLine.find_first_of(separator, start);
        if (start == csvLine.length() || start == end) {
            break;
        }

        if (end >= 0) {
            token = csvLine.substr(start, end-start);
        }
        else {
            token = csvLine.substr(start, csvLine.length()-start);
        }

        tokens.push_back(token);
        start = end + 1;
    } while (end > 0);

    return tokens;
}

int main() {

    std::ifstream csvFile("global_poverty_economic_inequality.csv");
    std::string line;
    std::vector<std::string> tokens;
    int counter = 0;

    if (csvFile.is_open()) {
        std::cout << "File opened successfully." << std::endl;
        std::getline(csvFile, line); // Skip the header line

        while (std::getline(csvFile, line)) {
            tokens = tokenise(line, ',');
            std::string ctry = tokens[2];
            double gdp = std::stod(tokens[5]);
            double ginni = std::stod(tokens[7]);
            double unemploymentRate = std::stod(tokens[9]);
            
            try {
                Economic economic(ctry, gdp, ginni, unemploymentRate);
                economic.display();
                counter++;
            } catch (const std::invalid_argument& e) {
                std::cerr << "Skipping line due to error: " << e.what() << std::endl;
                std::cin.get(); // Wait for user input before continuing
            }
        }
    }

    std::cout << "Total economic data entries processed: " << counter << std::endl;
    return 0;
}