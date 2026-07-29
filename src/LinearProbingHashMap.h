#pragma once
#include <string>
#include <vector>

class LinearProbingHashMap {
private:
    struct Entry {
        std::string key;
        double value;
        bool occupied;
        bool deleted;

        Entry() : occupied(false), deleted(false), value(0.0) {}
    };

    std::vector<Entry> table;
    int capacity;
    int size;

    int hash(const std::string& key) const;

public:
    LinearProbingHashMap(int capacity = 20011);
    void insert(const std::string& key, double value);
    double get(const std::string& key) const;
    void update(const std::string& key, double value);
    bool contains(const std::string& key) const;
    int getSize() const;
    double loadFactor() const;
};
