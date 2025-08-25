#pragma once
#include <iostream>
#include <string>

class BigInt
{
	std::string value = "0";

	void addDigits(short from = 0, short to = 1, char digit = '0')
	{
		this->value.insert(from, to, digit);

	}
	void addLeadingDigit(char digit = '0')
	{
		this->addDigits(0, 1, digit);

	}
	void removeDigits(short from = 0, short to = 1)
	{
		if (this->len() >= to)
		{
			this->value.erase(from, to);

		}
	}
	void removeLeadingDigit()
	{
		this->removeDigits(0, 1);

	}

	void makePositive()
	{
		if (this->isNegative())
		{
			this->removeLeadingDigit();

		}
	}
	void makeNegative()
	{
		if (this->isPositive())
		{
			if (this->value != "0")
			{
				this->addLeadingDigit('-');

			}
		}
	}

	void equaliseLengths(BigInt& number)
	{
		bool wasThisNegative = this->isNegative();
		bool wasOtherNegative = number.isNegative();

		this->makePositive();
		number.makePositive();

		if (this->len() > number.len())
		{
			short total = this->len() - number.len();

			while (total--)
			{
				number.addLeadingDigit();

			}
		}
		else if (this->len() < number.len())
		{
			short total = number.len() - this->len();

			while (total--)
			{
				this->addLeadingDigit();

			}
		}

		if (wasThisNegative && wasOtherNegative)
		{
			this->makeNegative();
			number.makeNegative();

		}
		else if (wasThisNegative)
		{
			this->makeNegative();
			number.addLeadingDigit();

		}
		else if (wasOtherNegative)
		{
			this->addLeadingDigit();
			number.makeNegative();

		}
	}
	void truncateLeadingZeros()
	{
		bool wasNegative = this->isNegative();

		if (wasNegative)
		{
			this->makePositive();

		}

		while (this->isLeadingDigitZero() && this->len() >= 2)
		{
			this->removeLeadingDigit();

		}

		if (wasNegative)
		{
			this->makeNegative();

		}
	}

	char getLeadingDigit()
	{
		if (this->value.at(0) != '-')
		{
			return this->value.at(0);

		}
		else if (this->len() >= 2)
		{
			return this->value.at(1);

		}
	}

	BigInt add(BigInt number)
	{
		bool wasThisNegative = this->isNegative();
		bool wasOtherNegative = number.isNegative();

		this->makePositive();
		number.makePositive();

		equaliseLengths(number);

		short remainder = 0;
		std::string result;

		for (int I = this->len() - 1; I >= 0; I--)
		{
			short num1 = this->value.at(I) - '0';
			short num2 = number.value.at(I) - '0';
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

		if (wasThisNegative)
		{
			this->makeNegative();

		}
		if (wasOtherNegative)
		{
			number.makeNegative();

		}

		return result;

	}
	BigInt add(std::string number)
	{
		BigInt result = number;

		return add(result);

	}
	BigInt add(int number)
	{
		BigInt result = number;

		return add(result);

	}
	BigInt add(const char* number)
	{
		BigInt result = number;

		return add(result);

	}

	BigInt subtract(BigInt number)
	{
		BigInt temp = 0;

		if (this->isEqual(number))
		{
			return temp;

		}

		bool wasThisNegative = this->isNegative();
		bool wasOtherNegative = number.isNegative();

		temp = this->value;
		temp.makePositive();
		number.makePositive();
		temp.equaliseLengths(number);

		BigInt subtrahendComplement = number.getComplementryNumber(temp.len());

		subtrahendComplement = subtrahendComplement.add(temp);

		if (subtrahendComplement.len() > temp.len())
		{
			subtrahendComplement.removeLeadingDigit();
			subtrahendComplement.truncateLeadingZeros();

			if (temp.isLessThan(number))
			{
				std::cout << " S" << std::endl;
				subtrahendComplement.makeNegative();

			}

			return subtrahendComplement;

		}
		else
		{
			BigInt additionComplement = subtrahendComplement.getComplementryNumber(temp.len());
			additionComplement.makeNegative();

			return additionComplement;

		}
	}
	BigInt subtract(std::string number)
	{
		BigInt result = number;

		return subtract(result);

	}
	BigInt subtract(int number)
	{
		BigInt result = number;

		return subtract(result);

	}
	BigInt subtract(const char* number)
	{
		BigInt result = number;

		return subtract(result);

	}

	bool isLessThan(BigInt number)
	{
		if (this->value == number.value)
		{
			return false;

		}
		if (this->isNegative() && number.isPositive())
		{
			return true;

		}
		if (this->isPositive() && number.isNegative())
		{
			return false;

		}
		if (this->len() < number.len())
		{
			if (this->isNegative())
			{
				return false;

			}
			else
			{
				return true;

			}

		}
		else if (this->len() > number.len())
		{
			if (this->isNegative())
			{
				return true;

			}
			else
			{
				return false;

			}
		}

		for (int I = 0; I < this->len(); I++)
		{
			if (this->value.at(I) > number.value.at(I))
			{
				return this->isNegative() ? true : false;

			}
			else if (this->value.at(I) < number.value.at(I))
			{
				return this->isNegative() ? false : true;

			}
		}
	}
	bool isGreaterThan(BigInt number)
	{
		return this->isEqual(number) ? false : !this->isLessThan(number);

	}
	bool isEqual(BigInt number)
	{
		return this->value == number.value;

	}
	bool isNotEqual(BigInt number)
	{
		return !this->isEqual(number);

	}

	bool isValidNumber(std::string number)
	{
		if (number.length() >= 2)
		{
			if (!(isdigit(number.at(0)) || number.at(0) == '-'))
			{
				std::cout << number << " | "<< "This is not a valid number!" << std::endl;
				std::cout << number << " | "<< "Value Set To: 0" << std::endl;
				return false;

			}
		}

		for (short I = 1; I < number.length(); I++)
		{
			if (!isdigit(number.at(I)))
			{
				std::cout << number << " | "<< "This is not a valid number!" << std::endl;
				std::cout << number << " | "<< "Value Set To: 0" << std::endl;
				return false;

			}
		}

		return true;

	}
	bool isValidNumber(int number)
	{
		return isValidNumber(std::to_string(number));

	}
	bool isValidNumber(const char* number)
	{
		return isValidNumber((std::string)number);

	}

	bool isLeadingDigitZero()
	{
		return getLeadingDigit() == '0';

	}

public:
	BigInt()
	{
		value = "0";

	}
	BigInt(long long number)
	{
		this->value = std::to_string(number);

	}
	BigInt(int number)
	{
		this->value = std::to_string(number);

	}
	BigInt(short number)
	{
		this->value = std::to_string(number);

	}
	BigInt(std::string number)
	{
		if (!isValidNumber(number))
		{
			return;

		}

		this->value = number;
		this->truncateLeadingZeros();

	}
	BigInt(const char* number)
	{
		if (!isValidNumber(number))
		{
			return;

		}

		this->value = (std::string)number;
		this->truncateLeadingZeros();
		
	}

	BigInt getComplementryNumber(short numberOfDigits = -1, bool abort = false)
	{
		bool wasNegative = this->isNegative();
		BigInt temp = this->value;
		BigInt temp2 = this->value;

		temp.makePositive();
		temp2.makePositive();

		if (numberOfDigits < 0)
		{
			numberOfDigits = temp.len();

		}
		if (numberOfDigits < temp.len())
		{
			if (abort)
			{
				std::cout << "Invalid Operation, Aborting!" << std::endl;
				return temp;

			}
			else
			{
				//std::cout << "Invalid Operation, Not Aborting!" << std::endl;
				numberOfDigits = temp.len();

			}
		}

		std::string result(numberOfDigits, '0');
		result.at(0) = '1';
		temp = result;
		temp.equaliseLengths(temp2);
		result = "";

		for (int I = numberOfDigits - 1; I >= 0; I--)
		{
			short num1 = temp2.value.at(I) - '0';
			short res = 9 - num1;
			result.insert(0, 1, res + '0');

		}

		for (int I = 0; I < numberOfDigits; I++)
		{
			if (result.at(I) == '0')
			{
				continue;

			}
			else
			{
				if (I != 0)
				{
					result.erase(0, I);

				}

				break;

			}
		}

		temp.value = result;
		temp++;

		if (wasNegative)
		{
			temp.makeNegative();

		}

		return temp;

	}
	BigInt complementNumber(short numberOfDigits = -1)
	{
		std::string result = "";
		BigInt product = value;
		short base = 10;

		if (numberOfDigits < 0)
		{
			numberOfDigits = this->len() + 1;

		}
		if (numberOfDigits <= this->len())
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

	BigInt getPositive()
	{
		BigInt result = this->value;

		result.makePositive();

		return result;

	}
	BigInt getNegative()
	{
		BigInt result = this->value;

		result.makeNegative();

		return result;

	}

	bool isNegative()
	{
		return this->value.at(0) == '-';

	}
	bool isPositive()
	{
		return !this->isNegative();

	}

	friend std::ostream& operator<<(std::ostream& out, BigInt number)
	{
		out << number.value;
		return out;

	}

	BigInt operator++(int)
	{
		BigInt temp = this->value;
		BigInt result = temp;

		result = temp + 1;
		this->value = result.value;

		return temp;

	}
	BigInt operator++()
	{
		BigInt result = this->value;

		result = result + 1;
		this->value = result.value;

		return result;

	}
	BigInt operator+=(BigInt number)
	{
		BigInt result = this->value;

		result = result + number;
		this->value = result.value;

		return result;

	}
	BigInt operator+(BigInt number)
	{
		BigInt result = 0;

		if (this->isPositive() && number.isPositive())
		{
			result = this->add(number.value);

		}
		else if (this->isNegative() && number.isNegative())
		{
			result = this->add(number.value);
			result.makeNegative();

		}
		else if (this->isPositive() && number.isNegative())
		{
			BigInt positiveNumber = number.getPositive();

			if (this->isEqual(positiveNumber))
			{
				result = 0;

			}
			else if (this->isGreaterThan(positiveNumber))
			{
				result = this->subtract(positiveNumber);
				result.makePositive();

			}
			else
			{
				result = positiveNumber.subtract(this->value);
				result.makeNegative();

			}
		}
		else if (this->isNegative() && number.isPositive())
		{
			BigInt positiveNumber = this->getPositive();

			if (number.isEqual(positiveNumber))
			{
				result = 0;

			}
			else if (positiveNumber.isGreaterThan(number))
			{
				result = positiveNumber.subtract(number);
				result.makeNegative();

			}
			else
			{
				result = number.subtract(positiveNumber);
				result.makePositive();

			}
		}

		return result;

	}

	BigInt operator--(int)
	{
		BigInt temp = this->value;
		BigInt result = temp;

		result = temp - 1;
		this->value = result.value;

		return temp;

	}
	BigInt operator--()
	{
		BigInt result = this->value;

		result = result - 1;
		this->value = result.value;

		return result;

	}
	BigInt operator-=(BigInt number)
	{
		BigInt result = this->value;

		result = result - number;
		this->value = result.value;

		return result;

	}
	BigInt operator-(BigInt number)
	{
		BigInt result = 0;

		if (this->isEqual(number))
		{
			return result;

		}

		if (this->isPositive() && number.isPositive())
		{
			result = this->subtract(number.value);

		}
		else if (this->isNegative() && number.isNegative())
		{
			if (this->isGreaterThan(number))
			{
				result = number.subtract(this->value);
				result.makePositive();

			}
			else
			{
				result = this->subtract(number);
				result.makeNegative();

			}
		}
		else if (this->isPositive() && number.isNegative())
		{
			result = this->add(number.value);

		}
		else if (this->isNegative() && number.isPositive())
		{
			result = this->add(number.value);
			result.makeNegative();

		}

		return result;

	}

	int len()
	{
		return (int) this->value.length();

	}
	int rlen()
	{
		return this->len() - this->isNegative() ? 1 : 0;

	}

	bool operator==(BigInt number)
	{
		return this->isEqual(number);

	}
	bool operator!=(BigInt number)
	{
		return this->isNotEqual(number);

	}
	bool operator<(BigInt number)
	{
		return this->isLessThan(number);

	}
	bool operator<=(BigInt number)
	{
		return this->isEqual(number) || this->isLessThan(number);

	}
	bool operator>(BigInt number)
	{
		return this->isGreaterThan(number);

	}
	bool operator>=(BigInt number)
	{
		return this->isEqual(number) || this->isGreaterThan(number);

	}

};
