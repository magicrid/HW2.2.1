#include <iostream>

class Calculator
{
private:

	double num1;
	double num2;

public:
	double set_num1(double num1)
	{
		if (num1 != 0) 
		{
			this->num1 = num1;
			return true;
		}
		return false;
	}

	double set_num2(double num2)
	{
		if (num2 != 0)
		{
			this->num2 = num2;
			return true;
		}
		return false;
	}

	double add()
	{
		return num1 + num2;
	}
	double multiply()
	{
		return num1 * num2;
	}
	double subtract_1_2()
	{
		return num1 - num2;
	}
	double subtract_2_1()
	{
		return num2 - num1;
	}
	double divide_1_2()
	{
		return num1 / num2;
	}
	double divide_2_1()
	{
		return num2 / num1;
	}
};

int main()
{
	setlocale(LC_ALL, "RU");

	Calculator calc;
	double input_num1{ 0.0 }, input_num2{ 0.0 };

	while (true)
	{
		std::cout << "Введите num1: ";
		std::cin >> input_num1;



		while (!calc.set_num1(input_num1)) 
		{
			std::cout << "Неверный ввод!" << std::endl;
			std::cout << "Введите num1: ";
			std::cin >> input_num1;
		}

		std::cout << "Введите num2: ";
		std::cin >> input_num2;

		while (!calc.set_num2(input_num2))
		{
			std::cout << "Неверный ввод!" << std::endl;
			std::cout << "Введите num2: ";
			std::cin >> input_num2;
		}

		std::cout << "num1 + num2 = " << calc.add() << std::endl;
		std::cout << "num1 - num2 = " << calc.subtract_1_2() << std::endl;
		std::cout << "num2 - num1 = " << calc.subtract_2_1() << std::endl;
		std::cout << "num1 * num2 = " << calc.multiply() << std::endl;
		std::cout << "num1 / num2 = " << calc.divide_1_2() << std::endl;
		std::cout << "num2 / num1 = " << calc.divide_2_1() << std::endl;

	}
	return EXIT_SUCCESS;
}
