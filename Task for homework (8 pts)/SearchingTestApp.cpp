// Harun Musa Aricioglu
#include "Searching.h"
#include <iostream>
#include <vector>
#include <array>

int main() {
    
    std::vector<int> a ({ 2, 4, 7, 9, 12, 15, 15, 15, 15, 15, 29, 70, 80, 80});
    
    
    int resultNormal = binarySearch(a, 15);
    std::cout << "Normal Binary Search result (Any index): " << resultNormal << std::endl;

    
    int resultFirst = binarySearchFirst(a, 15);
    std::cout << "Binary Search FIRST result (First index - Expected: 5): " << resultFirst << std::endl;

    if (resultFirst == 5) {
        std::cout << "TEST PASSED!" << std::endl;
    } else {
        std::cout << "TEST FAILED!" << std::endl;
    }

    return 0;
}