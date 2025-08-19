#pragma once
#include <iostream>
#include <string>

class BigInt
{
	std::string value = "0";

	std::string add(std::string number)
	{
		for (char& ch : number)
		{
			if (!isdigit(ch))
			{
				std::cout << "This is not a valid number!" << std::endl;
				return std::string(" ");

			}
		}

		if (value.length() > number.length())
		{
			short total = value.length() - number.length();

			while (total--)
			{
				number.insert(0, 1, '0');

			}
		}
		else if (value.length() < number.length())
		{
			short total = number.length() - value.length();

			while (total--)
			{
				value.insert(0, 1, '0');

			}
		}

		short remainder = 0;
		std::string result;

		for (short I = value.length() - 1; I >= 0; I--)
		{
			short num1 = value.at(I) - '0';
			short num2 = number.at(I) - '0';
			short sum = num1 + num2 + remainder;

			if (sum >= 10)
			{
				remainder = 1;

			}
			else
			{
				remainder = 0;

			}

			char tempRes = sum % 10;
			result.insert(0, 1, tempRes + '0');

		}

		if (remainder)
		{
			result.insert(0, 1, '1');

		}

		return result;

	}
	std::string add(int number)
	{
		return add(std::to_string(number));

	}
	std::string add(const char* number)
	{
		return add(std::string(number));

	}

public:
	BigInt()
	{
		value = "0";

	}
	BigInt(int n)
	{
		value = std::to_string(n);

	}
	BigInt(std::string n)
	{
		for (char& ch : n)
		{
			if (!isdigit(ch))
			{
				//std::cout << "This is not a valid number!" << std::endl;
				//std::cout << "Value Set To: 0" << std::endl;
				return;

			}
		}

		//std::cout << "Value Was Valid!" << std::endl;
		value = n;

	}
	BigInt(const char* n)
	{
		for (const char* p = n; *p != '\0'; ++p)
		{
			if (!isdigit(*p))
			{
				//std::cout << "This is not a valid number!" << std::endl;
				//std::cout << "Value Set To: 0" << std::endl;
				return;

			}
		}

		//std::cout << "Value Was Valid!" << std::endl;
		value = n;
		
	}

	friend std::ostream& operator<<(std::ostream& out, BigInt number)
	{
		out << number.value;
		return out;

	}

	BigInt operator++(int)
	{
		BigInt temp = value;
		BigInt result = add(1);
		value = result.value;

		return temp;

	}
	BigInt operator++()
	{
		BigInt result = add(1);
		value = result.value;

		return result;

	}
	BigInt operator+=(BigInt number)
	{
		BigInt result = add(number.value);
		value = result.value;

		return result;

	}
	BigInt operator+(BigInt number)
	{
		BigInt result = add(number.value);
		value = result.value;

		return result;

	}

};

