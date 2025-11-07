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
void PrintResult(int Number)
{
	if (IsPerfect(Number))
	{
		cout << "Perfect" << endl;
	}
	else
		cout << "NOT Perfect" << endl;
	
}
int main()
{
	PrintResult(ReadPositiveNumber("Please Enter a NUmber : "));
}