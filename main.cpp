#include <iostream>
#include <string>

void printWelcomeMessage() {
    std::cout << "      Welcome to Git !       " << std::endl;
}


void greetUser() {
    std::cout << "Hello, Developer!" << std::endl;
}

int addNumbers(int a, int b) {
    return a + b;
}

int multiplyNumbers(int a, int b) {
    return a * b;
}

int subtractNumbers(int a, int b) {
    return a - b;
}

int main() {
    printWelcomeMessage();
    greetUser();

    int num1 = 5;
    int num2 = 10;
    int resultAdd = addNumbers(num1, num2);
    int resultMul = multiplyNumbers(num1, num2);
    int resultSub = subtractNumbers(num1,num2);

    

    std::cout << "The sum of " << num1 << " and " << num2 << " is: " << resultAdd << std::endl;
    std::cout << "The multiplication of " << num1 << " and " << num2 << " is: " << resultMul << std::endl;
    std::cout << "The subtraction of " << num1 << " and " << num2 << " is: " << resultSub << std::endl;
    std::cout << "Program finished successfully." << std::endl;

    return 0;
}