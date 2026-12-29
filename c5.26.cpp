#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int RandomNumber(int From, int To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
    cout << "\nEnter Number of elements :\n";
    cin >> arrLength;
    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(1, 100);

    }
}
void PrintArray(int arr[100], int arrLenghth)
{

    for (int i = 0; i < arrLenghth; i++)
    {
        cout << arr[i] << " ";

    }
    cout << endl;
}
int SumOfNumber(int arr[100], int arrLength)
{
    int Sum= 0;


    for (int i = 0; i < arrLength; i++)
    {
        Sum = Sum + arr[i];
        
    }
    return Sum;
}
int main()
{
    srand((unsigned)time(NULL));
    int arr[100];
    int arrLength;
    FillArrayWithRandomNumbers(arr, arrLength);
    cout << "\nArray Elements: ";
    PrintArray(arr, arrLength);
    cout << "\n Sum of Number: ";
    cout << SumOfNumber(arr, arrLength);
    return 0;
}
