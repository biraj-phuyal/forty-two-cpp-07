#include "iter.hpp"
#include <iostream>
#include <string>

void increment(int &value) {
    ++value;
}

template <typename T>
void print(const T &value) {
    std::cout << value << std::endl;
}

int main() {
    int numbers[] = {1, 2, 3};
    const std::string words[] = {"hello", "world"};

    iter(numbers, 3, increment);
    iter(numbers, 3, print<int>);
    iter(words, 2, print<std::string>);
    iter(numbers, 0, increment);
    return 0;
}
