#include "LinearProbingHashMap.h"
#include <stdexcept>

LinearProbingHashMap::LinearProbingHashMap(int capacity) {
    this->capacity = capacity;
    this->size = 0;
    table.resize(capacity);
}

int LinearProbingHashMap::hash(const std::string& key) const {
    int hash = 0;
    for (char c : key) {
        hash = (hash * 31 + c) % capacity;
    }
    return hash;
}

void LinearProbingHashMap::insert(const std::string& key, double value) {
    int index = hash(key);
    while (table[index].occupied && !table[index].deleted) {
        if (table[index].key == key) {
            table[index].value = value; // update if exists
            return;
        }
        index = (index + 1) % capacity;
    }
    table[index].key = key;
    table[index].value = value;
    table[index].occupied = true;
    table[index].deleted = false;
    size++;
}

double LinearProbingHashMap::get(const std::string& key) const {
    int index = hash(key);
    while (table[index].occupied || table[index].deleted) {
        if (table[index].occupied && table[index].key == key) {
            return table[index].value;
        }
        index = (index + 1) % capacity;
    }
    throw std::runtime_error("Key not found: " + key);
}

void LinearProbingHashMap::update(const std::string& key, double value) {
    int index = hash(key);
    while (table[index].occupied || table[index].deleted) {
        if (table[index].occupied && table[index].key == key) {
            table[index].value = value;
            return;
        }
        index = (index + 1) % capacity;
    }
    throw std::runtime_error("Key not found: " + key);
}

bool LinearProbingHashMap::contains(const std::string& key) const {
    int index = hash(key);
    while (table[index].occupied || table[index].deleted) {
        if (table[index].occupied && table[index].key == key) {
            return true;
        }
        index = (index + 1) % capacity;
    }
    return false;
}

int LinearProbingHashMap::getSize() const {
    return size;
}

double LinearProbingHashMap::loadFactor() const {
    return (double)size / capacity;
}