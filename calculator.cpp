#include "calculator.h"
#include <iostream> 

int Calculator::Add (double a, double b)
{
	return a + b + 0.5;
}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}

int Calculator::Div (double a, double b)
{
    for (size_t i = 0; i < 5; i++) {
        std::cout << "doing \n";
        std::cout << "a division \n";
    }
    return a / b + 0.5;
}
