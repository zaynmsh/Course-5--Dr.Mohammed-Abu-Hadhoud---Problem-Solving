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
enPrimNotPrime CheckPrime(int Number)
{
    for (int Counter = 2; Counter <= round(Number / 2); Counter++)
    {
        
        if (Number % Counter == 0)
            return enPrimNotPrime::NotPrime; 
    }
    return enPrimNotPrime::Prime;
}
void CopyOnlyPrimaryNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arr2Lenght)
{
    int Counter = 0;  
    for (int i = 0; i < arrLength; i++)
    {
    
        if (CheckPrime(arrSource[i]) == enPrimNotPrime::Prime)
        {
      
            arrDestination[Counter] = arrSource[i];
            Counter++; 
        }
    }
    arr2Lenght = Counter;
}
int main() 
{
        srand((unsigned)time(NULL));
    int Arr[100];  
    int length1;  
    int length2;

    FillArrayWithRandomNumbers(Arr, length1);
    int Arr2[100];  
    CopyOnlyPrimaryNumbers(Arr, Arr2, length1, length2);
    cout << "\nArray 1 elements:\n";
    PrintArray(Arr, length1);
    cout << "\nPrime Numbers in Array2:\n";
    PrintArray(Arr2, length2);
    return 0; 
}