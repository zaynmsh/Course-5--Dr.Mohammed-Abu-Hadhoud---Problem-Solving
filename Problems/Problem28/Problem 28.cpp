#include <iostream> 
#include <string>    
using namespace std;  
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
    cout << "\nEnter number of elements:\n";
    cin >> length;  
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

int main() 
{
        srand((unsigned)time(NULL));
    int Arr[100];  
    int length;   
    FillArrayWithRandomNumbers(Arr, length);
    int Arr2[100];  
    CopyArray(Arr, Arr2, length);
    cout << "\nArray 1 elements:\n";
    PrintArray(Arr, length);
    cout << "\nArray 2 elements after copy:\n";
    PrintArray(Arr2, length);
    return 0; 
}