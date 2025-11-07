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
void PrintInvertedLetterPattern(int Number)
{
	for (int i = Number+65 ; i >= 65; i--)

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
	PrintInvertedLetterPattern(Number);
}
