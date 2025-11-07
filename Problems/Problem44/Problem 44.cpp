#include <iostream> 
#include <string>    
using namespace std;  
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum; 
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
int PositiveCount(int Arr[100], int length)
{
    int Counter = 0;  
    for (int i = 0; i < length; i++)
    {
        if (Arr[i] >= 0)
        {
            Counter++;
        }
    }

    return Counter; 
}
int main()
{
    srand((unsigned)time(NULL));
    int Arr[100];   
    int length = 0;
    FillArrayWithRandomNumbers(Arr, length);
    cout << "\nArray 1 elements:\n";
    PrintArray(Arr ,length);
    cout << "\nPositive Numbers count is: ";
    cout << PositiveCount(Arr, length) << endl;

}