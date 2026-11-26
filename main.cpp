/*
Задача 1. Арифметические функции

Дана программа. В ней используются функции sum, diff, multiplication, division. Ваша задача — написать эти функции, 
чтобы результат работы программы выглядел следующим образом:
5 + 10 = 15
5 - 10 = -5
5 * 10 = 50
5 / 10 = 0.5

*/

#include <iostream>

#define COUT std::cout
#define ENDL std::endl

// сумма
int sum(int a, int b);
// разность
int diff(int a, int b);
// умножение
int multiplication(int a, int b);
// деление
double division(int a, int b);



int main(int argc, char** argv)
{
	int a = 5, b = 10;

	int s = sum(a, b);
	int dif = diff(a, b);
	int mult = multiplication(a, b);
	double div = division(a, b);

	std::cout << a << " + " << b << " = " << s << std::endl;
	std::cout << a << " - " << b << " = " << dif << std::endl;
	std::cout << a << " * " << b << " = " << mult << std::endl;
	std::cout << a << " / " << b << " = " << div << std::endl;
	
	return 0;
}

// сумма
int sum(int a, int b) {
    return a + b;
}

// разность
int diff(int a, int b) {
    return a - b;
}

// умножение
int multiplication(int a, int b) {
    return a * b;
}

// деление
double division(int a, int b) {

    // защита от деления на нуль, выводим большое число 
    //if (b == 0) return 99999999999.999;
    // но, тк мы не вводим с консоли значения переменных, то в данной задаче не нужно проверять

    return static_cast<double>(a) /  static_cast<double>(b);

}