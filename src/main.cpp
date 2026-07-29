#include <iostream>
#include "DataLoader.h"

int main() {
    auto records = loadCSV("../data/AAPL.csv", "AAPL");

    std::cout << "Loaded " << records.size() << " records" << std::endl;

    // print first 3 rows to verify
    for (int i = 0; i < 3 && i < records.size(); i++) {
        std::cout << records[i].ticker << " | "
                  << records[i].date << " | "
                  << records[i].close << std::endl;
    }

    return 0;
}