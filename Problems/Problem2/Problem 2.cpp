#include <iostream> 
#include <string>    
using namespace std;
bool IsPrime(int number)
{
	for (int i = 2; i <= round(number/2) ; i++)
	{
		if (number % i == 0)
			return false;
	}
	return true;
}
void PrintAllPrimeNumbersFrom1ToN(int N)
{
	for (int i = 1; i <= N; i++)
	{
		if (IsPrime(i)) {
			cout << i <<endl;
		}
	}
}
int main()
{
	PrintAllPrimeNumbersFrom1ToN(100);
}