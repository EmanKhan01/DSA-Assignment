#include <iostream>
#include <vector>
#include <unordered_set>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;

int main() {
    srand(time(0));

    // Generate 1,000,000 random numbers
    vector<int> numbers;
    for (int i = 0; i < 1000000; i++) {
        numbers.push_back(rand() % 10000000);
    }

    // Select 1,000 random search values
    vector<int> search;
    for (int i = 0; i < 1000; i++) {
        search.push_back(rand() % 10000000);
    }

    // Store numbers in unordered_set
    unordered_set<int> mySet;
    for (int i = 0; i < numbers.size(); i++) {
        mySet.insert(numbers[i]);
    }

    // Linear Search
    int found1 = 0;
    auto start1 = chrono::high_resolution_clock::now();

    for (int i = 0; i < search.size(); i++) {
        for (int j = 0; j < numbers.size(); j++) {
            if (search[i] == numbers[j]) {
                found1++;
                break;
            }
        }
    }

    auto end1 = chrono::high_resolution_clock::now();
    double time1 = chrono::duration<double, milli>(end1 - start1).count();

    // Set Search
    int found2 = 0;
    auto start2 = chrono::high_resolution_clock::now();

    for (int i = 0; i < search.size(); i++) {
        if (mySet.find(search[i]) != mySet.end()) {
            found2++;
        }
    }

    auto end2 = chrono::high_resolution_clock::now();
    double time2 = chrono::duration<double, milli>(end2 - start2).count();

    // Display Results
    cout << "\nSEARCH RESULTS\n";
    cout << "\nLinear Search";
    cout << "\nFound: " << found1;
    cout << "\nTime: " << time1 << " milliseconds";

    cout << "\n\nSet Search";
    cout << "\nFound: " << found2;
    cout << "\nTime: " << time2 << " milliseconds";

    cout << "\n\nCOMPARISON\n";
    cout << "Linear Search: " << time1 << " ms";
    cout << "\nSet Search: " << time2 << " ms";

    return 0;
}
