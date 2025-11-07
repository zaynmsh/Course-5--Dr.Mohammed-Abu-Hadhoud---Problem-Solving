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
    arrLength++;
    arr[arrLength - 1] = Number;
}
void InputUserNumbersInArray(int arr[100], int& arrLength)
{
    bool AddMore = true;  

    do
    {
        AddArrayElement(ReadPositiveNumber("\nPlease enter a number? "), arr, arrLength);
        cout << "\nDo you want to add more numbers? [0]:No,[1]:yes? ";
        cin >> AddMore;  

    } while (AddMore); 
}

int main()
{
    int arr[100];   
    int arrLength = 0;
    InputUserNumbersInArray(arr, arrLength);
    cout << "\nArray Length: " << arrLength << endl;
    cout << "Array elements: ";
    PrintArray(arr, arrLength);
    return 0;  
}