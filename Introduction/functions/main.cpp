// #include <cstdio>
// #include <cstdlib>
#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    std::vector<int> numbers;
    int temp;

    // std::cout << "Insert any integers (type any letters to finish): \n"; 

    // Reads integers until a non-integer or EOF is encountered
    while (std::cin >> temp) {
        numbers.push_back(temp);
    }

    if (!numbers.empty()) {
        // std::max_element returns an iterator
        // dereference using *

        int maximumValue = *std::max_element(numbers.begin(), numbers.end());
        std::cout << maximumValue << "\n";
    } else {
        std::cout << "No valid numbers were entered.\n";
    }

    return 0;
}