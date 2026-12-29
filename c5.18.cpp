

#include <iostream>
#include <string>
using namespace std;
string ReadText()
{
    string Text;
    cout << "please enter your Name?" << endl;
    getline(cin, Text);
    return Text;
}
string EncryptText(string Text,short EncryptiionKey)
{
   
    for (int i = 0; i <= Text.length(); i++)
    {
     Text[i] = char((int)Text[i] + EncryptiionKey);

    
    }
    
    return Text;
}
string DecryptText(string Text, short EncryptiionKey)
{

    for (int i = 0; i <= Text.length(); i++)
    {
        Text[i] = char((int)Text[i] - EncryptiionKey);


    }

    return Text;
}

int main()
{
    const short EncryptionKey = 2;
    string TextAfterEncryption, TextAfterDecryption;

    
    string Text = ReadText();

    
    TextAfterEncryption = EncryptText(Text, EncryptionKey);

    
    TextAfterDecryption = DecryptText(TextAfterEncryption, EncryptionKey);

   
    cout << "\nText Before Encryption : " << Text << endl;
    
    cout << "Text After Encryption  : " << TextAfterEncryption << endl;
    
    cout << "Text After Decryption  : " << TextAfterDecryption << endl;
    return 0;
}


