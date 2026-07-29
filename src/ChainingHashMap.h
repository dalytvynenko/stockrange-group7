#pragma once
#include <string>
#include <vector>
#include <list>

class ChainingHashMap {
private:
    struct Entry {
        std::string key;
        double value;
    };

    std::vector<std::list<Entry>> table;
    int capacity;
    int size;

    int hash(const std::string& key) const;

public:
    ChainingHashMap(int capacity = 1024);
    void insert(const std::string& key, double value);
    double get(const std::string& key) const;
    void update(const std::string& key, double value);
    bool contains(const std::string& key) const;
    int getSize() const;
    double loadFactor() const;
};
