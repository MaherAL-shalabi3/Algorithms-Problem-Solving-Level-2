
#include <iostream>  
using namespace std;


float GetFractionPart(float Number)
{
    
    return Number - int(Number);
}


int MyRound(float Number)
{
    int Intpart;
    Intpart = (int)Number;
    float FractionPart = GetFractionPart(Number);
    if (abs(FractionPart) >= .5)
    {
        if (Number > 0)
            return ++Intpart;
        else
            return --Intpart;

    }
    else
        return Intpart;
}


float ReadNumber()
{
    float Number;  
    cout << "Please enter a float number? ";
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

