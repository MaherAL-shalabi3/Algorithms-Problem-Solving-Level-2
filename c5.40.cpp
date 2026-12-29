

#include <iostream>
using namespace std;
void FillAraay(int arr[100],int &arrLength)

{
    arrLength = 10;
    arr[0] = 10;
    arr[1] = 10;
    arr[2] = 10;

    arr[3] = 50;
    arr[4] = 50;
   arr[5] = 70;
    arr[6] = 70;
    arr[7] = 70;
    arr[8] = 70;
    arr[9] = 90;
 

}
void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";  
    cout << "\n";  
}
short FindPostiveArrayNumber(int Number,int arr[100], int arrLength)
{

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;

    }
    
    return -1;

}

bool IsNumberDistinct(int Number,int arr[100], int arrLength)
{
    return FindPostiveArrayNumber(Number, arr, arrLength)!=-1;



}
void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;            
    arr[arrLength - 1] = Number;  
}
void CopyDistinctNumber(int arrSource[100], int arrDistion[100], int arrLength, int& arr2Length)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (!IsNumberDistinct(arrSource[i], arrDistion, arrLength))
            AddArrayElement(arrSource[i], arrDistion, arr2Length);

    }


}
int main()
{
    int arr[100], arrLength, arr2[100], arr2Length = 0;
    FillAraay(arr, arrLength);

    PrintArray(arr, arrLength);

    CopyDistinctNumber(arr, arr2, arrLength, arr2Length);
    PrintArray(arr2, arr2Length);
}


