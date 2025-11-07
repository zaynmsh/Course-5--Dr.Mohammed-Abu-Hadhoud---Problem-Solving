#include <iostream>  
using namespace std;  
float MyRound(float Number)
{
    float intpart = (int)Number;
    float Fraction = Number - intpart;
    if (Number > 0)
    {
        if (Fraction >= 0.5)
            return ++intpart;
        else
            return intpart;
    }
    else if (Number < 0)
    {
        if (Fraction <= -0.5)
            return --intpart;
        else
            return intpart;
    }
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
    cout << "My Round Result : " << MyRound(Number) << endl;
    cout << "C++ Round Result: " << round(Number) << endl;
    return 0;  
}