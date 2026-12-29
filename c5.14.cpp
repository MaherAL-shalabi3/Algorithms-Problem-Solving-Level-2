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
void printInvertedNumberPattern(int Number)
{
    cout << "\n";
    for (int i = Number+64; i >= 65; i--)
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
    printInvertedNumberPattern(ReadPositiveNumber("please enter a postive Number?"));
    return 0;
}
