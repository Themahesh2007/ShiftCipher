#include <iostream>
#include <string>
using namespace std;

// Base class
class Cipher
{
protected:
    string text;
    string result;
    int key;

public:
    void inputtext(string message)
    {
        cin.ignore();
        cout<<"\n Enter the "<<message<< ": ";
        getline(cin,text);
    }

    void inputkey()
    {
        cout<<"\n Enter the value of key: ";
        cin>>key;
        key= ((key % 26) + 26) % 26;
    }

    virtual void encrypt() = 0;
    virtual void decrypt() = 0;

    void display(string operation)
    {
        cout<<"\n Input string is: "<<text;
        cout<<"\n Key is: "<<key;
        cout<<"\n"<<operation<< ": " <<result <<endl;
    }
};

// Derived Class
class CaesarCipher : public Cipher
{
public:
    void encrypt()
    {
        result ="";

        for(size_t i=0; i<text.length(); i++)
        {
            if(text[i] >= 'a' && text[i] <= 'z')
            {
                result += char((text[i] - 'a' + key) % 26 + 'a');
            }
            else if(text[i] >= 'A' && text[i] <= 'Z')
            {
                result += char((text[i] - 'A' + key) % 26 + 'A');
            }
            else
            {
                result += text[i];
            }
        }
    }

    void decrypt()
    {
        result ="";

        for(size_t i = 0; i < text.length(); i++)
        {
            if(text[i] >= 'a' && text[i] <= 'z')
            {
                result += char((text[i] - 'a' - key + 26) % 26 + 'a');
            }
            else if(text[i] >= 'A' && text[i] <= 'Z')
            {
                result += char((text[i] - 'A' - key + 26) % 26 + 'A');
            }
            else
            {
                result += text[i];
            }
        }
    }
};

int main()
{
    CaesarCipher cipher;
    int choice;

    do
    {
        cout<<"\n ===== Caesar Cipher =====";
        cout<<"\n 1. Encryption";
        cout<<"\n 2. Decryption";
        cout<<"\n 3. Exit";
        cout<<"\n Enter your choice: ";
        cin>>choice;

        switch (choice)
        {
        case 1:
            cipher.inputtext("Plain Text");
            cipher.inputkey();
            cipher.encrypt();
            cipher.display("Encrypted Text");
            break;

        case 2:
            cipher.inputtext("Cipher Text");
            cipher.inputkey();
            cipher.decrypt();
            cipher.display("Decrypted Text");
            break;

        case 3:
            cout<<"\n Exiting Program...\n";
            break;

        default:
            cout<<"\n Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}

