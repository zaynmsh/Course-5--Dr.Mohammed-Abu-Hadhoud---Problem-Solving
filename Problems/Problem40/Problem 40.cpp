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
short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
   
    for (int i = 0; i < arrLength; i++)
    {
        
        if (arr[i] == Number)
            return i; 
    }
    return -1;
}
bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}
void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arr[arrLength] = Number;
}
void CopyDistinctNumbersToArray(int arr[100], int arr2[100], int length, int &length2)
{
    length2 = 0;
    for (int i = 0; i < length; i++)
    {
        if (!IsNumberInArray(arr[i], arr2, length2))
        {
            AddArrayElement(arr[i], arr2, length2);
            length2++;
        }
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int Arr[100];   
    int length = 0;
    int Arr2[100];
    int length2 = 0;
    FillArrayWithRandomNumbers(Arr, length);
    CopyDistinctNumbersToArray(Arr, Arr2, length,length2);
    cout << "\nArray 1 elements:\n";
    PrintArray(Arr ,length);
    cout << "\nArray 2 elements :\n";
    PrintArray(Arr2, length2);
 
}