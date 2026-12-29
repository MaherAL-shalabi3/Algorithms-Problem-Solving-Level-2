

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int RandomNumber(int from,int to)
{
    int Rand = rand() % (to - from + 1) + from;
    return Rand;

}
void FillArrayWithRandomNumbers(int arr[100], int &arrlength)
{
    cout << "please enter number of element ?" << endl;
    cin >> arrlength;
    for (int i = 0; i<arrlength; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }


}
void PrintArray(int arr[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n"; 
}
void CopyArray(int arrSource[100], int arrDestination[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
        arrDestination[i] = arrSource[i];
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[100];
      int arrLength;
    FillArrayWithRandomNumbers(arr,arrLength);
    int arr2[100];
    CopyArray(arr, arr2, arrLength);
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    
    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arr2, arrLength);

    return 0;



}


