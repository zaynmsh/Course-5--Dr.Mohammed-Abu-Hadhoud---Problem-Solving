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
void ReadArray(int Arr[100], int &length)
{
    cout << "\nEnter number of elements:\n";
    cin >> length;  
    cout << "Enter Array Elements : " << endl;
    for (int i = 0; i < length; i++)
    {
        cout << "\nElement [" << i+1 << "] : ";
        cin >> Arr[i];
    }
}
void PrintArray(int Arr[100], int length)
{
    for (int i = 0; i < length; i++)
        cout << Arr[i] << " ";
    cout << "\n";
}
int TimesRepeated(int Number, int arr[100], int arrLength)
{
    int count = 0; 
    for (int i = 0; i <= arrLength - 1; i++)
    {
        if (Number == arr[i]) 
        {
            count++; 
        }
    }
    return count; 
}

int main()
{  
    srand((unsigned)time(NULL));
    int Arr[100];      
    int length;
    int NumberToCheck; 
    ReadArray(Arr, length);
    NumberToCheck = ReadPositiveNumber("Enter the number you want to check: ");
    cout << "\nOriginal array: ";
    PrintArray(Arr, length);
    cout << "\nNumber " << NumberToCheck;
    cout << " is repeated ";
    cout << TimesRepeated(NumberToCheck, Arr, length) << " time(s)\n";

}