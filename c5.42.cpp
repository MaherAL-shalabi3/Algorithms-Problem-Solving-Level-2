

#include <iostream>

using namespace std;
int RandomNumber(int From, int To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum; 
}
void FillArray(int arr[100], int& arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength; 


    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}


void PrintArray(int arr[100], int arrLength)
{
 
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";  
}
int Oddcount(int arr[100], int arrLength)
{
    int counter = 0;
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] % 2 != 0)
            counter++;
    }
    return counter;

}

int main()
{
    srand((unsigned)time(NULL));
    int arr[100];
    int arrLength = 0;
    FillArray(arr, arrLength);
    cout << "\nArray element\n";
    PrintArray(arr, arrLength);
    cout << "\nOdd Number count is:  ";
    cout << Oddcount(arr, arrLength);
    return 0;
}

