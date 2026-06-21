#include<iostream>

int main() {
int score;
std::cout << "Enter your score out of 100: ";
std::cin >> score;
if (score >= 50) {
    std::cout << "Passed!" << std::endl;
} else {
    std::cout << "Failed. Try again!" << std::endl;
}
return 0;
}