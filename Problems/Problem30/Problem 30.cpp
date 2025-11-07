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

void SumOf2Arrays(int arr1[100], int arr2[100], int arrSum[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arrSum[i] = arr1[i] + arr2[i];  
    }
}

int main() {

    srand((unsigned)time(NULL));
    int arr[100], arr2[100], arrSum[100];
    int arrLength = ReadPositiveNumber("How many elements ?\n");
    FillArrayWithRandomNumbers(arr, arrLength);
    FillArrayWithRandomNumbers(arr2, arrLength);
    SumOf2Arrays(arr, arr2, arrSum, arrLength);
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);
    cout << "\nArray 2 elements:\n";
    PrintArray(arr2, arrLength);
    cout << "\nSum of array1 and array2 elements:\n";
    PrintArray(arrSum, arrLength);
    return 0;  
}