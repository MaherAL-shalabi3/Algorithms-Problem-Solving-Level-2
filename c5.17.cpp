

#include <iostream>
#include<string>
using namespace std;
string ReadPassword(string massge)
{
    string password;
    cout << massge;
    cin >> password;
    return password;

}
bool GuessPassword(string password)
{
    cout << "\n";
    string word = "";

    int counter = 0;
    for (int i = 65; i <= 90; i++)
    {

        for (int j = 65; j <= 90; j++)
        {

            for (int k = 65; k <= 90; k++)
            {

                word += char(i);

                word += char(j);

                word += char(k);

                counter++;
                cout << "Trial[" << counter << "] : " << word << endl;
                if(word==password)
                {
                    cout << "\nPassword is " << word << "\n";
                    cout << "Found after " << counter << " Trial(s)\n";

                    return true;
                }

                word = "";
            }
        }

        return false;
    }
}
int main()
{
    
        GuessPassword(ReadPassword("Please enter a 3 - Letter Password(all capital) ? \n"));
        return 0;
}


