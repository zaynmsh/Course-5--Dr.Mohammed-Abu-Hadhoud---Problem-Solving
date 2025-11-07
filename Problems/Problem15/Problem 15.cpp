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
	} while (Number < 0);
	return Number;
}
void PrintInvertedNumberPattern(int Number)
{
	for (int i = 65 ; i <= 65 +Number; i++)
	{
		cout << "\n";

		for (int j = 65 ; j <= i ; j++)
		{
			cout << char(i) ;
		}
	
	}
}

int main()
{
	int Number = ReadPositiveNumber("Please enter a number");
	PrintInvertedNumberPattern(Number);
}
