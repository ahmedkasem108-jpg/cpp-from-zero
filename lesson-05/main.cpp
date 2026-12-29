#include <iostream>
int main() {
    int age;
    std::cout << "Age: ";
    std::cin >> age;
    if (age >= 18) {
        std::cout << "allowed";
    } else {
        std::cout << "blocked";
    }
}
