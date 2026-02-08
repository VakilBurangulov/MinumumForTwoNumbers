#include <windows.h>
#include <iostream>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    int firstNum;
    int secondNum;

    std::cout << "Введите первое число: ";
    std::cin >> firstNum;
    std::cout << "Введите второе число: ";
    std::cin >> secondNum;
    std::cout << "-----Проверяем-----";

    if (firstNum == secondNum) {
        std::cout << "Числа равны!";
    }
    else if (firstNum < secondNum) {
        std::cout << "Наименьшее число: " << firstNum;
    }
    else {
        std::cout << "Наименьшее число: " << secondNum;
    }
}
