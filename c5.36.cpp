

#include <iostream>
using namespace std;
int ReadNumber()
{
    int Number;
    cout << "\nplease enter a number?";
    cin >> Number;
    cout << "\n";
    return Number;
}
void AddArrayElement(int Number,int arr[100],int &arrlength)
{

    arrlength++;
    arr[arrlength-1] = Number;

   

    


}
void InputUserNumbersInArray(int arr[100],int &arrlength)
{
    
    bool AddMore = true;
    do
    {
        
        AddArrayElement(ReadNumber(), arr, arrlength);
        cout << "\nDo you want to add more numbers? [0]:No,[1]:yes? ";
      
        cin >> AddMore;
            




    } while (AddMore);



}
void PrintArray(int arr[100], int arrlength)
{

    for (int i = 0; i < arrlength; i++)
        cout << arr[i]<<" ";

    cout << "\n";

}

int main()
{
    int arr[100];
   int     arrlength=0;
    int Number;
    InputUserNumbersInArray( arr, arrlength);
    cout << "\n Array length: ";
    cout << arrlength << endl;
    cout << "\n Array element: ";
    PrintArray(arr, arrlength);
    return 0;
}


