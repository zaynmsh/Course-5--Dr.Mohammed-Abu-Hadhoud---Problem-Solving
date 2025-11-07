#include <iostream> 
#include <string>    
using namespace std;
string TAPS(int NumberOfTAPS)
{
	string TAPS =  "";
	for (int i = 0; i < NumberOfTAPS; i++)
	{
		TAPS += "\t";
	}
	return TAPS;
}
string LINES(int NumberOfLINES)
{
	string LINES = "";
	for (int i = 0; i < NumberOfLINES; i++)
	{
		LINES += "\n";
	}
	return LINES;
}
string ColumSperator(int i)
{
	if (i < 10)
		return "    |  ";
	else
		return "   |  ";
}
void PrintTheHeader()
{
	cout << LINES(3) << TAPS(3) <<" Multiplication Table From 1 to 10 " << LINES(3) << TAPS(1);
	for (int i = 1; i <= 10; i++)
	{
		if (i == 10)
		{
			cout << i << endl;
			break;
		}
		cout << i << "\t";
	}
	cout << "-----------------------------------------------------------------------------------------------" << endl;
}
void PrintMultiplicationTable()
{
	PrintTheHeader();
	for (int i = 1; i <= 10; i++)
	{
		cout  << i << ColumSperator(i);
		for (int j = 1; j <= 10; j++)
		{
			cout << j * i << TAPS(1);
		}
		cout << LINES(1);
	}
}
int main()
{
	PrintMultiplicationTable();
}