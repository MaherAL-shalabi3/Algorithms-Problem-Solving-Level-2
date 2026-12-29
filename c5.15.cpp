#include <iostream>
#include <string>
using namespace std;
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
void printletterPattern(int Number)
{
    cout << "\n";
    for (int i = 65; i <= (Number+64); i++)
    {
        for (int j = 65; j <= i; j++)
        {
            cout << char(i);
        }

        cout << "\n";
    }
}
int main()
{
    printletterPattern(ReadPositiveNumber("please enter a postive Number?"));
    return 0;
}
