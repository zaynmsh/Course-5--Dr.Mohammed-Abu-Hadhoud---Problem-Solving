#include <iostream>  
using namespace std;  
int MyFloor(float Number)
{

    if (Number > 0)
        return int(Number);
    else if (Number < 0)
        return int(Number) - 1;
    else
        return 0;
}    

float ReadNumber()
{
    float Number;  
    cout << "Please enter a number? ";
    cin >> Number;
    return Number; 
}
int main()
{
    float Number = ReadNumber(); 
    cout << "My floor Result : " << MyFloor(Number) << endl;
    cout << "C++ Floor Result: " << floor(Number) << endl;
    return 0;  
}