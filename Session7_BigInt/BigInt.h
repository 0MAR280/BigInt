#pragma once
#include <iostream>
#include <string>

class BigInt
{
	std::string value = "0";

	void equaliseLengths(std::string& number)
	{
		if (!isValidNumber((std::string)number))
		{
			return;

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
	}

	std::string add(std::string number)
	{
		if (!isValidNumber((std::string)number))
		{
			return std::string("0");

		}

		equaliseLengths(number);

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

	/*std::string subtract(std::string number)
	{
		if (!isValidNumber((std::string)number))
		{
			return std::string("0");

		}

		equaliseLengths(number);



	}
	std::string subtract(int number)
	{
		return subtract(std::to_string(number));

	}
	std::string subtract(const char* number)
	{
		return subtract(std::string(number));

	}*/

	bool isLessThan(BigInt number)
	{
		if (value == number.value)
		{
			return false;

		}
		if (isNegative() && number.isPositive())
		{
			return true;

		}
		if (isPositive() && number.isNegative())
		{
			return false;

		}
		if (value.length() < number.value.length())
		{
			if (isNegative())
			{
				return false;

			}
			else
			{
				return true;

			}

		}
		else if (value.length() > number.value.length())
		{
			if (isNegative())
			{
				return true;

			}
			else
			{
				return false;

			}
		}

		for (short I = 0; I < value.length(); I++)
		{
			if (value.at(I) > number.value.at(I))
			{
				return isNegative() ? true : false;

			}
			else if (value.at(I) < number.value.at(I))
			{
				return isNegative() ? false : true;

			}
		}
	}
	bool isGreaterThan(BigInt number)
	{
		return isEqual(number) ? false : !isLessThan(number);

	}
	bool isEqual(BigInt number)
	{
		return value == number.value;

	}
	bool isNotEqual(BigInt number)
	{
		return !isEqual(number);

	}

	bool isValidNumber(std::string number)
	{
		if (number.length() >= 2)
		{
			if (!((isdigit(number.at(0)) && number.at(0) != '0') || number.at(0) == '-'))
			{
				//std::cout << "This is not a valid number!" << std::endl;
				//std::cout << "Value Set To: 0" << std::endl;
				return false;

			}
		}

		for (short I = 1; I < number.length(); I++)
		{
			if (!isdigit(number.at(I)))
			{
				//std::cout << "This is not a valid number!" << std::endl;
				//std::cout << "Value Set To: 0" << std::endl;
				return false;

			}
		}

		return true;

	}

public:
	BigInt()
	{
		value = "0";

	}
	BigInt(int number)
	{
		value = std::to_string(number);

	}
	BigInt(std::string number)
	{
		if (!isValidNumber(number))
		{
			return;

		}

		//std::cout << "Value Was Valid!" << std::endl;
		value = number;

	}
	BigInt(const char* number)
	{
		if (!isValidNumber((std::string)number))
		{
			return;

		}

		//std::cout << "Value Was Valid!" << std::endl;
		value = number;
		
	}

	BigInt complementNumber(short numberOfDigits = -1)
	{
		std::string result = "";
		BigInt product = value;
		short base = 10;

		if (numberOfDigits < 0)
		{
			numberOfDigits = value.length() + 1;

		}
		if (numberOfDigits <= value.length())
		{
			std::cout << "Invalid Operation!" << std::endl;
			return product;

		}

		for (short I = 0; I < numberOfDigits; I++)
		{
			result.insert(0, 1, '0');

		}

		result.at(0) = '1';
		product = value = result;

		return product;

	}

	bool isNegative()
	{
		return value.at(0) == '-';

	}
	bool isPositive()
	{
		return !isNegative();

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

	bool operator==(BigInt number)
	{
		return isEqual(number);

	}
	bool operator!=(BigInt number)
	{
		return isNotEqual(number);

	}
	bool operator<(BigInt number)
	{
		return isLessThan(number);

	}
	bool operator<=(BigInt number)
	{
		return isEqual(number) || isLessThan(number);

	}
	bool operator>(BigInt number)
	{
		return isGreaterThan(number);

	}
	bool operator>=(BigInt number)
	{
		return isEqual(number) || isGreaterThan(number);

	}

};
