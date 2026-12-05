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
    std::cout << "2 - 3 = " << subtract(2, 3) << std::endl;  
    std::cout << "2 * 3 = " << multiply(2, 3) << std::endl;
	std::cout << "3 / 2 = " << divide(3,2) << std::endl;
    
    //second test
    std::cout << "2 + 4 = " << add(2, 4) << std::endl;
    std::cout << "2 - 4 = " << subtract(2,4) << std::endl;
    std::cout << "2 * 4 = " << multiply(2, 4) << std::endl;
    std::cout << "4 / 2 = " << divide(4, 2) << std::endl;
    
    //third test
    std::cout << "7 + 4 = " << add(7, 4) << std::endl;
    std::cout << "7 - 4 = " << subtract(7, 4) << std::endl;
    std::cout << "7 * 4 = " << multiply(7, 4) << std::endl;
    std::cout << "4 / 7 = " << divide(4, 7) << std::endl;

    return 0;
}

