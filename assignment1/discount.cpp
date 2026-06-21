#include <iostream>
void checkDiscount(int age) {
    if (age >= 60) {
        std::cout << "Age " << age << ": You get the Senior Citizen Discount!" << std::endl;
    } else {
        std::cout << "Age " << age << ": Regular price applies." << std::endl;
    }
}

int main() {
    checkDiscount(65);
    checkDiscount(21);

    return 0;
}