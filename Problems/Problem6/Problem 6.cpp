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
void PrintSumOfDigits(int Number)
{
	int Remainder = 0; 
	int Sum = 0; 
	while (Number > 0)
	{
		Remainder = Number % 10;
		Number = Number / 10;
		Sum += Remainder;
	}
	cout << Sum << endl;
}

int main()
{
	PrintSumOfDigits(ReadPositiveNumber("Please Enter A Number : "));
}