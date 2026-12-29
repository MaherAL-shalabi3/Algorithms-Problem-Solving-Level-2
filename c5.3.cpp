

#include <iostream>
#include<string>
using namespace std;
int ReadpostivieNumber(string Message)
{
    int Number = 0; 
    do
    {
        cout << Message << endl; 
        cin >> Number;           
    } while (Number <= 0);      

    return Number;             
}
bool isPerfectNumber(int Number)
{
    int sum = 0;
    for (int i = 1; i < Number; i++)
    {
        if (Number % i == 0)
        {
            sum += i;
        }
    }
    return Number == sum;
}
void PrintResult(int Number)
{
    {
       
        if (isPerfectNumber(Number))
            cout << Number << " Is Perfect Number.\n";  
        else
            cout << Number << " Is NOT Perfect Number.\n"; 
    }

}
int main()
{
    PrintResult(ReadpostivieNumber("Please enter a positive number?"));
        return 0;
}


