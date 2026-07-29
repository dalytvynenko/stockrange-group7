//
// Created by Daria on 7/29/2026.
//

#pragma once
#include <string>
#include <vector>

struct StockRecord {
    std::string date;
    std::string ticker;
    double open;
    double high;
    double low;
    double close;
    double adjClose;
    long volume;
};

std::vector<StockRecord> loadCSV(const std::string& filepath, const std::string& ticker);
