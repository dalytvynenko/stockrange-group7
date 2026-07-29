//
// Created by Daria on 7/29/2026.
//

#include "ChainingHashMap.h"
#include <stdexcept>

ChainingHashMap::ChainingHashMap(int capacity) {
    this->capacity = capacity;
    this->size = 0;
    table.resize(capacity);
}

int ChainingHashMap::hash(const std::string& key) const {
    int hash = 0;
    for (char c : key) {
        hash = (hash * 31 + c) % capacity;
    }
    return hash;
}

void ChainingHashMap::insert(const std::string& key, double value) {
    int index = hash(key);
    for (auto& entry : table[index]) {
        if (entry.key == key) {
            entry.value = value; // update if exists
            return;
        }
    }
    table[index].push_back({key, value});
    size++;
}

double ChainingHashMap::get(const std::string& key) const {
    int index = hash(key);
    for (const auto& entry : table[index]) {
        if (entry.key == key) {
            return entry.value;
        }
    }
    throw std::runtime_error("Key not found: " + key);
}

void ChainingHashMap::update(const std::string& key, double value) {
    int index = hash(key);
    for (auto& entry : table[index]) {
        if (entry.key == key) {
            entry.value = value;
            return;
        }
    }
    throw std::runtime_error("Key not found: " + key);
}

bool ChainingHashMap::contains(const std::string& key) const {
    int index = hash(key);
    for (const auto& entry : table[index]) {
        if (entry.key == key) {
            return true;
        }
    }
    return false;
}

int ChainingHashMap::getSize() const {
    return size;
}

double ChainingHashMap::loadFactor() const {
    return (double)size / capacity;
}
