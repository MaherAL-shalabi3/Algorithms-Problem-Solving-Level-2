

#include <iostream>
#include <cstdlib>
#include <string >
#include<ctime>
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

int RandomNumber(int from, int To)
{

    int randNum = rand() % (To - from + 1) + from;
    return randNum;
}
enum enCharType {
    SamallLetter = 1,
    CapitalLetter = 2,
    SpecialCharacter = 3,
    Digit = 4



};
char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SamallLetter:
    {

        return char(RandomNumber(97, 122));
        break;
    }
    case enCharType::CapitalLetter:
    {

        return char(RandomNumber(65, 90));
        break;
    }
    case enCharType::SpecialCharacter:
    {

        return char(RandomNumber(33, 47));
        break;
    }
    case enCharType::Digit:
    {

        return char(RandomNumber(48, 57));
        break;
    }
    }

    return '\0';



}
string GenerateWord(enCharType type, short length)
{
    string word;
    for (int i = 1; i <= length; i++)
    {
        word += GetRandomCharacter(type);

    }
    return word;
}
string Generatekey()
{
    string key;
    key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
    key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
    key += GenerateWord(enCharType::CapitalLetter, 4) ;
    return key;
}
void GenerateKeys(short Number)
{
    
    for (int i = 1; i <= Number; i++)
    {
        cout << "Key [" << i << "] : " ;
        cout << Generatekey();
        cout << endl;
    }


}

int main()
{
    srand((unsigned)time(NULL));
    GenerateKeys(ReadPositiveNumber("please enter how many keys to generate?"));
    return 0;
}


