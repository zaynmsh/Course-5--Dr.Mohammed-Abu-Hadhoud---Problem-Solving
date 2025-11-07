#include <iostream> 
#include <string>    
using namespace std;
int ReadPositiveNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message << endl;
		cin >> Number;
	} while (Number<0);
	return Number;
}
int CountDigitFrequency(int Number,int Digit)
{
	int Remainder = 0; 
	int Counter = 0; 
	int Number2 = 0;
	while (Number > 0)
	{
		Remainder = Number % 10;
		Number = Number / 10;
		if (Remainder == Digit)
			Counter++;
	}
	return Counter;
}
void PrintDigitFrequencyForANumber(int Number, int Digit)
{
	cout << " Digit " << Digit << " Frequency is : " << CountDigitFrequency(Number, Digit) << endl;
}
void  PrintDigitFrequency(int Number)
{
	short DigitFrequency;
	for (int i = 0; i < 9; i++)
	{
		DigitFrequency = CountDigitFrequency(Number, i);
		if (DigitFrequency > 0)
		{
			cout << "Digit " << i << " Frequency is : " << DigitFrequency << endl;
		}
	}
}
int main()
{
	int Number = ReadPositiveNumber("PLease enter a number : ");
	PrintDigitFrequency(Number);
}