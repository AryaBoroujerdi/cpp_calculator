#include <iostream>
#include <cmath>

int main()
{
    double a;
    double b;
    int action;
    double result;

    std::cout << "-----------------------CALCULATOR---------------------------" << '\n';

    std::cout << "Enter Your First Number: ";
    std::cin >> a;

    std::cout << "Enter Your Second Number: ";
    std::cin >> b;

    std::cout << "Enter Your Operation (1: + | 2: - | 3: * | 4:  / | 5: ^ | 6: % ) : ";
    std::cin >> action;

    switch (action)
    {
    case 1:
        result = a + b;
        std::cout << "RESULT: " << result << '\n';
        std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        break;
    case 2:
        result = a - b;
        std::cout << "RESULT: " << result << '\n';
        std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        break;
    case 3:
        result = a * b;
        std::cout << "RESULT: " << result << '\n';
        std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        break;
    case 4:
        if (b == 0)
        {
            std::cout << "Can't Divide by zero" << '\n';
            std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        }
        else
        {
            result = a / b;
            std::cout << "RESULT: " << result << '\n';
            std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        }
        break;
    case 5:
        result = std::pow(a, b);
        std::cout << "RESULT: " << result << '\n';
        std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        break;
    case 6:
        result = std::remainder(a, b);
        std::cout << "RESULT: " << result << '\n';
        std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-";
        break;
    default:
        std::cout << "Please pick numbers (1-6)";
    }
    return 0;
}
