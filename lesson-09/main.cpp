#include <iostream>

int main() {
    int grade = 85;
    if (grade >= 90) {
        std::cout << "A" << std::endl;
    } else if (grade >= 50) {
        std::cout << "B" << std::endl;
    } else {
        std::cout << "F" << std::endl;
    }
}
