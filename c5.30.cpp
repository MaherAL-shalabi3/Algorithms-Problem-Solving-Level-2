

#include <iostream>
using namespace std;
int RandomNumber(int From, int To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum;  
}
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
void FillArrayWithRandomNumbers(int arr[100], int arrLength)
{
   
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);  
}
void SumoOfArraye(int arr[100], int arr2[100], int arrsum[100], int arrLength)
{
    for (int i = 0; i <= arrLength; i++)
    {
        arrsum[i] = arr[i] + arr2[i];
    }

}

void PrintArray(int arr[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";  
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[100], arr2[100], sumarr[100];
    int arrLength = ReadPositiveNumber(" how many element?\n");
    FillArrayWithRandomNumbers(arr, arrLength);
    FillArrayWithRandomNumbers(arr2, arrLength);
    SumoOfArraye(arr, arr2, sumarr, arrLength);


    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

   
    cout << "\nArray 2 elements:\n";
    PrintArray(arr2, arrLength);

   
    cout << "\nSum of array1 and array2 elements:\n";
    PrintArray(sumarr, arrLength);

    return 0;

}

