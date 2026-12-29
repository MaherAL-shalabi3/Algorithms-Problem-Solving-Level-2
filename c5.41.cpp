

#include <iostream>
using namespace std;
void Fillaraay(int arr[100], int& arrLength)
{
    arrLength = 6;
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 30;
    arr[4] = 20;
    arr[5] = 10;


}
void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}
bool IsPalindromeNumber(int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
    {

        if (arr[i] != arr[arrLength - i - 1])
            return false;

    }
    return true;

}
int main()
{
    int arr[100], arrLength = 0;
    Fillaraay(arr, arrLength);

    cout << "\nArray Elements :\n";
    PrintArray(arr, arrLength);

    if (IsPalindromeNumber)
    {
        cout << "\n\n";
        cout << "yes,Array is Palidrome" << endl;

    }
    else
    {
        cout << "\n\n";
        cout << "No,Array is not Palidrome" << endl;
    }
    return 0;
    
}
