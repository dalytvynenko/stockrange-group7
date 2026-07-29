#include <iostream>
#include "DataLoader.h"
#include "ChainingHashMap.h"

int main() {
    // load AAPL data
    auto records = loadCSV("../data/AAPL.csv", "AAPL");
    std::cout << "Loaded " << records.size() << " records" << std::endl;

    // insert into chaining hash map
    // key = ticker + date, value = close price
    ChainingHashMap map;
    for (const auto& r : records) {
        map.insert(r.ticker + "|" + r.date, r.close);
    }

    std::cout << "Inserted " << map.getSize() << " entries" << std::endl;
    std::cout << "Load factor: " << map.loadFactor() << std::endl;

    // test a lookup
    std::string testKey = "AAPL|1980-12-12";
    if (map.contains(testKey)) {
        std::cout << "Close price on 1980-12-12: " << map.get(testKey) << std::endl;
    }

    return 0;
}