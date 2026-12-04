#include <iostream>
#include <vector>

int main() {
    int count;
    std::cout << "How many numbers (0-100)? ";
    if (!(std::cin >> count) || count < 0 || count > 100) {
        std::cout << "Count must be between 0 and 100.\n";
        return 1;
    }

    std::vector<int> numbers;
    for (int i = 0; i < count; ++i) {
        int value;
        std::cout << "Number " << i + 1 << ": ";
        if (!(std::cin >> value)) {
            std::cout << "Invalid number.\n";
            return 1;
        }
        numbers.push_back(value);
    }

    std::cout << "Vector contents:";
    for (int value : numbers) std::cout << ' ' << value;
    std::cout << "\nSize: " << numbers.size() << '\n';
}
