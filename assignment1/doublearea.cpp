#include <iostream>

double calculateCircleArea(double radius) {
    double pi = 3.14159;
    return pi * radius * radius;
}

int main() {
    double r = 4.5;
    double area = calculateCircleArea(r);
    std::cout << "The area of a circle with radius " << r << " is " << area << std::endl;
    return 0;
}