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
bool IsPerfect(int number)
{
	int sum = 0; 
	for (int i = 1; i < number ; i++)
	{
		if (number % i == 0)
			sum += i;
	}
	return sum == number;
}
void PrintPerfectNumbersFrom1ToN(int Number)
{
	
	for (int i = 1; i <= Number; i++)
	{
	
		if (IsPerfect(i))
		{
		
			cout << i << endl;
		}
	}
}

int main()
{
	PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please Enter a NUmber : "));
}