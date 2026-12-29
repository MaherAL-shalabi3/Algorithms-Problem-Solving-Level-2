

#include <iostream>
using namespace std;
int RandomNumber(int From, int To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum;  
}


void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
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


void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;                  
    arr[arrLength - 1] = Number;     
}


void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    
    for (int i = 0; i < arrLength; i++)
        
        AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
}






int main()
{
    srand((unsigned)time(NULL));
    int arr[100];
    int arrlength=0;

    FillArrayWithRandomNumbers(arr, arrlength);

    cout << "\nArray 1 element:\n";
    PrintArray(arr, arrlength);
    int arr2[100];
    int arrlength2 = 0;
    CopyArrayUsingAddArrayElement(arr, arr2, arrlength, arrlength2);
    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arr2, arrlength2);
    return 0;


}


