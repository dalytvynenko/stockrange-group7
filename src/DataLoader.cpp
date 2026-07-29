#include "DataLoader.h"
#include <fstream>
#include <sstream>
#include <iostream>

std::vector<StockRecord> loadCSV(const std::string& filepath, const std::string& ticker) {
    std::vector<StockRecord> records;
    std::ifstream file(filepath);

    if (!file.is_open()) {
        std::cerr << "Error: could not open file " << filepath << std::endl;
        return records;
    }

    std::string line;
    std::getline(file, line); // skip header row

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string token;
        StockRecord r;
        r.ticker = ticker;

        std::getline(ss, r.date, ',');
        std::getline(ss, token, ','); r.open = std::stod(token);
        std::getline(ss, token, ','); r.high = std::stod(token);
        std::getline(ss, token, ','); r.low = std::stod(token);
        std::getline(ss, token, ','); r.close = std::stod(token);
        std::getline(ss, token, ','); r.adjClose = std::stod(token);
        std::getline(ss, token, ','); r.volume = std::stol(token);

        records.push_back(r);
    }

    return records;
}
