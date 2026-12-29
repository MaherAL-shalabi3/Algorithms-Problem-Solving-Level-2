

#include <iostream>
#include<cmath>
using namespace std;
float RaedNumber()
{

    float Number;
    cout << "Please enter Number\n";
    cin >> Number;
    return Number;

}
int MyABS(float Number)
{
    if (Number >= 0)
    {
        return Number ;
    }
    else
        return Number*-1;



}




int main()
{
    float Number = RaedNumber();
    cout << "My abs Result : " << MyABS(Number) << endl;

   
    cout << "C++ abs Result: " << abs(Number) << endl;

    return 0;

}


