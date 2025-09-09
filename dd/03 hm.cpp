#include <iostream>
using namespace std;

class Fraction
{
private:
	int numerator;
	int denominator;
public:
	void Init(int num, int den)
	{
		numerator = num;
		denominator = den;
	}
	Fraction Sum(Fraction& element)
	{
		Fraction result;
		result.denominator = this->denominator * element.denominator;
		result.numerator = (this->numerator * element.denominator) + (element.numerator * this->denominator);
		return result;
	}
	Fraction Subtraction(Fraction& element)
	{
		Fraction result;
		result.denominator = this->denominator * element.denominator;
		result.numerator = (this->numerator * element.denominator) - (element.numerator * this->denominator);
		return result;
	}
	Fraction Multiplication(Fraction& element)
	{
		Fraction result;
		result.denominator = this->denominator * element.denominator;
		result.numerator = this->numerator * element.numerator;
		return result;
	}
	Fraction Division(Fraction& element)
	{
		if (this->denominator != 0 && element.denominator != 0)
		{
			Fraction result;
			result.denominator = this->denominator * element.numerator;
			result.numerator = this->numerator * element.denominator;
			return result;
		}
		else
		{
			cout << "You can't divide by zero!" << endl;
		}
	}

	void Print()
	{
		cout << numerator << "/" << denominator << endl;
	}

	int GetNum()   
	{
		return numerator;
	}
	void SetNum(int a)
	{
		numerator = a;
	}
	int GetDen()
	{
		return denominator;
	}
	void SetDen(int a)
	{
		if (a > 0)
		{
			denominator = a;
		}
	}
};

int main()
{
	Fraction obj1;
	Fraction obj2;
	obj1.Init(3, 4);
	obj2.Init(5, 7);

	Fraction result = obj1.Sum(obj2);
	result.Print();
	Fraction result2 = obj1.Subtraction(obj2);
	result2.Print();
	Fraction result3 = obj1.Multiplication(obj2);
	result3.Print();
	Fraction result4 = obj1.Division(obj2);
	result4.Print();
}