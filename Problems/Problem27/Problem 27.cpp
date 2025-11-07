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
int SumArray(int Arr[100], int length)
{
    int Sum = 0;  
    for (int i = 0; i < length; i++)
    {
        Sum += Arr[i];
    }

    return Sum; 
}
float ArrayAverage(int Arr[100], int length)
{
   
    return (float)SumArray(Arr, length) / length;
}
int main() {

    srand((unsigned)time(NULL));
    int arr[100];   
    int arrLength;  
    FillArrayWithRandomNumbers(arr, arrLength);
    cout << "\nArray Elements: ";
    PrintArray(arr, arrLength);
    cout << "\nAverage of all number is : ";
    cout << ArrayAverage(arr, arrLength) << endl;
}