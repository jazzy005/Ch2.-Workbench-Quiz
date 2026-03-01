// Ch2. Workbench Quiz.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
    int x = 0;
    int y = 5;
    x = x + 1;
    y = y + 1;
    y = x = y;
    std::cout << y;
}

