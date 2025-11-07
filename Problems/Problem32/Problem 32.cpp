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
void CopyArrayInReverseOrder(int ArrSource[100], int ArrDestination[100], int length)
{

    for (int i = 0; i < length; i++)
        ArrDestination[length-i-1] = ArrSource[i];

}
int main()
{

    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];

    CopyArrayInReverseOrder(arr, arr2, arrLength);

    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);
    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arr2, arrLength);

    return 0;
}