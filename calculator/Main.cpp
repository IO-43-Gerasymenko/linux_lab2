#include <iostream>
#include "calculator.h"

int main()
{
    Calculator calc;

    double x = 4.0;
    double y = 2.4;

    int resultAdd = calc.Add(x, y);
    std::cout << "Add result (" << x << " + " << y << "): " << resultAdd << std::endl;

    int resultSub = calc.Sub(x, y);
    std::cout << "Sub result (" << x << " - " << y << "): " << resultSub << std::endl;

    return 0;
}