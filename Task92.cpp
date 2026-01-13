

#include <iostream>
#include <string>

int main()
{
    std::string number;
    std::cout << "Input a number: ";
    std::getline(std::cin, number);

    if (number.empty()) {
        std::cout << "No";
        return 0;
    }

    int length = number.length();
    bool hasDigit = false;
    bool hasDecimalPoint = false;
    int startIndex = 0;

    char firstChar = number[0];
    if (firstChar == '-' || firstChar == '.') {
        startIndex = 1;

        if (firstChar == '-' && length == 1) {
            std::cout << "No";
            return 0;
        }

        if (firstChar == '.' && length == 1) {
            std::cout << "No";
            return 0;

        }

    }
    else if (isdigit(firstChar)) {
        hasDigit = true;
        startIndex = 1;
    }
    else if (firstChar == '+') {
        std::cout << "No";
        return 0;
    }
    else {
        std::cout << "No";
        return 0;
    }

    for (int i = startIndex; i < length; i++) {
        char c = number[i];

        if (isdigit(c)) {
            hasDigit = true;
        }
        else if (c == '.') {
            if (hasDecimalPoint) {
                std::cout << "No";
                return 0;
            }
            hasDecimalPoint = true;
        }
        else if (c == 'e' || c == 'E') {
            std::cout << "No";
            return 0;
        }
        else {
            std::cout << "No";
            return 0;
        }
    }

    if (!hasDigit) {
        std::cout << "No";
        return 0;
    }

    std::cout << "Yes";

}
