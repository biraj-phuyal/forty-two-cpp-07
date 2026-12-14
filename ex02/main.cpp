#include "Array.hpp"
#include <exception>
#include <iostream>

int main()
{
    Array<int> empty;
    Array<int> numbers(3);
    std::cout << "Empty size: " << empty.size() << "\n";
    std::cout << "Size: " << numbers.size() << "\n";
    std::cout << "Default value: " << numbers[0] << "\n";

    numbers[0] = 42;
    Array<int> copy(numbers);
    Array<int> assigned;
    assigned = numbers;
    copy[0] = 7;
    assigned[0] = 9;

    const Array<int>& view = numbers;
    std::cout << "Original: " << view[0] << "\n";
    std::cout << "Copy: " << copy[0] << "\n";
    std::cout << "Assigned: " << assigned[0]
              << " (size " << assigned.size() << ")\n";

    try
    {
        std::cout << numbers[numbers.size()] << "\n";
        std::cerr << "Error: invalid index did not throw\n";
        return 1;
    }
    catch (const std::exception& e)
    {
        std::cout << "Caught exception: " << e.what() << "\n";
    }
    return 0;
}
