#include <iostream>
#include <vector>
#include "structs.h"
#include "sorts.h"
#include "tests.h"

using namespace std;

int main() {
    string input = "input_10000.txt";
    string out1 = "Molnia_Makkyun.txt";
    string out2 = "Tractor_Mater.txt";

    vector<Key> data;
    readInput(input, data);

    
    vector<Key> v1 = data;
    long long t1 = measure([&]() { Molnia_Makkyun(v1, v1.size()); });
    writeOutput(out1, v1, t1);

    
    vector<Key> v2 = data;
    long long t2 = measure([&]() { Tractor_Mater(v2, v2.size()); });
    writeOutput(out2, v2, t2);

    std::cout << "sort1: " << t1 << " ms\n";
    std::cout << "sort2: " << t2 << " ms\n";

    return 0;
}
