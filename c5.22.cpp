

#include <iostream>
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
void ReadArray(int arr[100], int  &arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;  

    cout << "\nEnter array elements: \n";

    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [" << i + 1 << "] =";
        cin >> arr[i];
      
    }
    cout << endl;
}
void printarray(int arr[100], int& arrLength)
{


    for (int i = 0; i < arrLength; i++)
    {


        cout << arr[i] <<" ";




    }

    cout << "\n";



}
int TimesRepeated(int Number, int arr[100], int arrLength)
{
    int counter=0;
    for ( int  i=0 ;i<=arrLength-1;i++)
        {
        if (arr[i] == Number)
        {
            counter++;
        }
    }
    return counter;
}
int main()
{
    int arr[100];
    int arrlength;
    int NumberToCheck; 
    ReadArray(arr, arrlength);
    NumberToCheck = ReadPositiveNumber("Enter the number you want to check: ");
    cout << "\nOriginal array: ";
    printarray(arr, arrlength);

    cout << "\nNumber " << NumberToCheck;
    cout << " is repeated ";
    cout << TimesRepeated(NumberToCheck, arr, arrlength) << " time(s)\n";
    return 0;

}


