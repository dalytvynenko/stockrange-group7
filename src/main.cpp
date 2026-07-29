#include <iostream>
#include "DataLoader.h"
#include "ChainingHashMap.h"
#include "LinearProbingHashMap.h"

int main() {
    // load AAPL data
    auto records = loadCSV("../data/AAPL.csv", "AAPL");
    std::cout << "Loaded " << records.size() << " records" << std::endl;

    // insert into both hash maps
    ChainingHashMap chaining;
    LinearProbingHashMap linear;

    for (const auto& r : records) {
        std::string key = r.ticker + "|" + r.date;
        chaining.insert(key, r.close);
        linear.insert(key, r.close);
    }

    std::cout << "\n--- Chaining HashMap ---" << std::endl;
    std::cout << "Size: " << chaining.getSize() << std::endl;
    std::cout << "Load factor: " << chaining.loadFactor() << std::endl;

    std::cout << "\n--- Linear Probing HashMap ---" << std::endl;
    std::cout << "Size: " << linear.getSize() << std::endl;
    std::cout << "Load factor: " << linear.loadFactor() << std::endl;

    // test lookup on both
    std::string testKey = "AAPL|1980-12-12";
    std::cout << "\n--- Lookup: " << testKey << " ---" << std::endl;
    std::cout << "Chaining: " << chaining.get(testKey) << std::endl;
    std::cout << "Linear:   " << linear.get(testKey) << std::endl;

    return 0;
}