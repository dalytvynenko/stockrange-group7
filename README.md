<H1> COP3530 - Project 2 </h1>
# StockRange - Group 7

Comparing two hash map implementations (Separate Chaining vs Linear Probing) 
on historical stock market data.

## Team
- Daria Lytvynenko (dalytvynenko)

## Project Overview
This project compares the performance of two hash map collision resolution 
strategies — Separate Chaining and Linear Probing — on real stock market data. 
We measure build time, lookup time, and analyze how load factor affects 
performance for each structure.

## Data
Download the Stock Market Dataset from Kaggle:
https://www.kaggle.com/datasets/jacksoncrow/stock-market-dataset

Place CSV files (e.g. AAPL.csv, NVDA.csv) into the `data/` folder 
in the project root.

## Requirements
- C++17 or later
- CMake 3.20 or later
- CLion (recommended) or any C++ IDE

## How to Build and Run

### Using CLion
1. Clone the repository:
   git clone https://github.com/dalytvynenko/stockrange-group7
2. Open the project in CLion
3. CLion will automatically detect CMakeLists.txt — click "Load CMake Project"
4. Add stock CSV files to the `data/` folder
5. Click the green Run button

### Using Command Line
```bash
git clone https://github.com/dalytvynenko/stockrange-group7
cd stockrange-group7
mkdir cmake-build-debug && cd cmake-build-debug
cmake ..
make
./StockRange
```

## Project Structure