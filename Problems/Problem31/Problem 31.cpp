#include <iostream> 
#include <string>    
using namespace std;  
enum enPrimNotPrime { Prime = 1, NotPrime = 2 };
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum; 
}
int ReadPositiveNumber(string Message)
{
    int Number = 0;  
    do
    {
        cout << Message << endl; 
        cin >> Number;          
    } while (Number <= 0);     

    return Number;  
}
void FillArrayWithRandomNumbers(int Arr[100], int & length)
{
    for (int i = 0; i < length; i++)
        Arr[i] = RandomNumber(1, 100);
}
void PrintArray(int Arr[100], int length)
{
   
    for (int i = 0; i < length; i++)
        cout << Arr[i] << " ";

    cout << "\n"; 
}
void CopyArray(int ArrSource[100], int ArrDestination[100], int length)
{
    for (int i = 0; i < length; i++)
        ArrDestination[i] = ArrSource[i];
}
void ShuffleArray(int Arr[100], int length)
{
    for (int i = 0; i < length; i++)
    {
        swap(Arr[RandomNumber(1, length)-1], Arr[RandomNumber(1, length)-1]);
    }

}

int main() {

    srand((unsigned)time(NULL));
    int Arr[100];
    int length = ReadPositiveNumber("Please enter Number of Elements  : ");
    FillArrayWithRandomNumbers(Arr, length);
    PrintArray(Arr, length);
    cout << "\n\n";
    ShuffleArray(Arr, length);
    PrintArray(Arr, length);

}