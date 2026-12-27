# Practical Task 01: List vs Set Lookup Performance

## Objective
Compare searching performance using:
1. Linear search in a C++ vector (dynamic array).
2. Search in a C++ `unordered_set`.

## Program steps
1. Generate 1,000,000 random integers.
2. Generate 1,000 random values to search for.
3. Search for each value in the vector using linear search.
4. Search for the same values in an `unordered_set`.
5. Measure and display the time taken by both methods.

## Libraries
- `<iostream>`: displays output.
- `<vector>`: stores the numbers in a dynamic array.
- `<unordered_set>`: stores unique values and supports hash-based searching.
- `<cstdlib>`: provides `rand()` and `srand()`.
- `<ctime>`: provides `time(0)` for the random seed.
- `<chrono>`: measures execution time.

## Running in Dev-C++
This program uses C++11 features (`auto` and `chrono`).
Enable C++11 in Compiler Options, or add `-std=c++11` to the compiler command-line options. Then compile and run `list_vs_set.cpp`.

## Results
Run the program on your own computer and enter the actual output below. Times vary by computer and by run.

| Method | Values found | Time (milliseconds) |
|---|---:|---:|
| Linear search (vector) | Enter result | Enter result |
| Search (`unordered_set`) | Enter result | Enter result |

Take a screenshot of your program's actual output and upload it to GitHub.

## Conclusion
Linear search checks vector elements one by one, so its time complexity is O(n) per search. An `unordered_set` uses hashing and has average O(1) search complexity. The measured times depend on the computer and generated data.
