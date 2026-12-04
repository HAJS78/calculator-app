#include <iostream>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int divide(int a, int b)
{
    if (b != 0)
        return a / b;
    else
    {
        std::cerr << "Error: Division by zero!" << std::endl;
        return 0;
    }
}


int main()
{
    std::cout << "Calculator App" << std::endl;
    std::cout << "2 + 3 = " << add(2, 3) << std::endl;
    std::cout << "2 - 3 = " << subtract(5, 2) << std::endl;  
    std::cout << "2 * 3 = " << subtract(3, 2) << std::endl;
	std::cout << "3 / 2 = " << divide(3,2) << std::endl;
    return 0;
}

