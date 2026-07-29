#include <iostream>
#include <chrono>
#include <vector>
#include "DataLoader.h"
#include "ChainingHashMap.h"
#include "LinearProbingHashMap.h"

using namespace std::chrono;

void runBenchmark(std::vector<StockRecord>& records, int n) {
    // trim to n records
    std::vector<StockRecord> subset(records.begin(), records.begin() + n);

    // --- BUILD ---
    auto t1 = high_resolution_clock::now();
    ChainingHashMap chaining;
    for (const auto& r : subset)
        chaining.insert(r.ticker + "|" + r.date, r.close);
    auto t2 = high_resolution_clock::now();

    auto t3 = high_resolution_clock::now();
    LinearProbingHashMap linear;
    for (const auto& r : subset)
        linear.insert(r.ticker + "|" + r.date, r.close);
    auto t4 = high_resolution_clock::now();

    double chainBuild = duration<double, std::micro>(t2 - t1).count();
    double linearBuild = duration<double, std::micro>(t4 - t3).count();

    // --- LOOKUP ---
    std::string testKey = subset[n/2].ticker + "|" + subset[n/2].date;

    auto t5 = high_resolution_clock::now();
    for (int i = 0; i < 1000; i++) chaining.get(testKey);
    auto t6 = high_resolution_clock::now();

    auto t7 = high_resolution_clock::now();
    for (int i = 0; i < 1000; i++) linear.get(testKey);
    auto t8 = high_resolution_clock::now();

    double chainLookup = duration<double, std::micro>(t6 - t5).count() / 1000;
    double linearLookup = duration<double, std::micro>(t8 - t7).count() / 1000;

    std::cout << "n=" << n
              << " | Chain build: " << chainBuild << "us"
              << " | Linear build: " << linearBuild << "us"
              << " | Chain lookup: " << chainLookup << "us"
              << " | Linear lookup: " << linearLookup << "us"
              << std::endl;
}

int main() {
    auto records = loadCSV("../data/AAPL.csv", "AAPL");
    std::cout << "Loaded " << records.size() << " records\n" << std::endl;

    std::vector<int> sizes = {1000, 2500, 5000, 7500, 9909};
    for (int n : sizes) {
        runBenchmark(records, n);
    }

    return 0;
}