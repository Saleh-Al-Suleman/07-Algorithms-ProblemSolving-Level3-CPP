// 04-Strings-Advanced.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;


// ==========================================
// Helper Functions
// ==========================================

string ReadString()
{
    string S1;
    cout << "Please Enter Your String: ";
    getline(cin, S1);
    return S1;
}

char ReadChar()
{
    char Ch1;
    cout << "\nPlease Enter a Character: ";
    cin >> Ch1;
    return Ch1;
}

char InvertLetterCase(char char1)
{
    return isupper(char1) ? tolower(char1) : toupper(char1);
}

// ==========================================
// Problem #31: Count Letter (Match Case)
// ==========================================

short CountLetter(string S1, char Letter, bool MatchCase = true)
{
    short Counter = 0;

    for (short i = 0; i < S1.length(); i++)
    {
        if (MatchCase)
        {
            if (S1[i] == Letter)
                Counter++;
        }
        else
        {
            if (tolower(S1[i]) == tolower(Letter))
                Counter++;
        }
    }

    return Counter;
}

// ==========================================
// Problem #32: Is Vowel?
// ==========================================
bool IsVowel(char letter)
{
    letter = tolower(letter);
    return ((letter == 'a') || (letter == 'e') || (letter == 'i') || (letter == 'o') || (letter == 'u'));
}

// ==========================================
// Problem #33: Count Vowels
// ==========================================
short CountVowels(string text)
{
    short count = 0;
    for (short i = 0; i < text.length(); i++)
    {
        if (IsVowel(text[i]))
            count++;
    }
    return count;
}

// ==========================================
// Problem #34: Print All Vowels in String
// ==========================================

void PrintVowels(string text)
{
    cout << "\nVowels in string are: ";

    for (short i = 0; i < text.length(); i++)
    {
        if (IsVowel(text[i]))
            cout << text[i] << "   ";
    }
    cout << "\n";
}

// ==========================================
// Problem #35: Print Each Word in String
// ==========================================

void PrintEachWordInString(string text)
{
    string delim = " ";
    cout << "\nYour string words are:\n\n";
    short pos = 0;
    string sWord;

    while ((pos = text.find(delim)) != std::string::npos)
    {
        sWord = text.substr(0, pos);
        if (sWord != "")
        {
            cout << sWord << endl;
        }
        text.erase(0, pos + delim.length());
    }

    if (text != "")
    {
        cout << text << endl;
    }
}

// ==========================================
// Problem #36: Count Each Word in String
// ==========================================

short CountWords(string text)
{
    string delim = " ";
    short Counter = 0;
    short pos = 0;
    string sWord;

    while ((pos = text.find(delim)) != std::string::npos)
    {
        sWord = text.substr(0, pos);
        if (sWord != "")
        {
            Counter++;
        }
        text.erase(0, pos + delim.length());
    }

    if (text != "")
    {
        Counter++;
    }

    return Counter;
}

// ==========================================
// Problem #37: Split String into Vector
// ==========================================

vector<string> SplitString(string text, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord;

    while ((pos = text.find(Delim)) != std::string::npos)
    {
        sWord = text.substr(0, pos);
        if (sWord != "")
        {
            vString.push_back(sWord);
        }
        text.erase(0, pos + Delim.length());
    }

    if (text != "")
    {
        vString.push_back(text);
    }

    return vString;
}

// ==========================================
// Problem #38: TrimLeft, TrimRight, Trim
// ==========================================

string TrimLeft(string text)
{
    for (short i = 0; i < text.length(); i++)
    {
        if (text[i] != ' ')
        {
            return text.substr(i, text.length() - i);
        }
    }
    return "";
}

string TrimRight(string text)
{
    for (short i = text.length() - 1; i >= 0; i--)
    {
        if (text[i] != ' ')
        {
            return text.substr(0, i + 1);
        }
    }
    return "";
}

string Trim(string text)
{
    return (TrimLeft(TrimRight(text)));
}

// ==========================================
// Problem #39: Join String (Vector)
// ==========================================

string JoinString(vector<string> vString, string Delim)
{
    string S1 = "";

    for (string& s : vString)
    {
        S1 = S1 + s + Delim;
    }

    return S1.substr(0, S1.length() - Delim.length());
}

// ==========================================
// Problem #40: Join String (Overloading - Array)
// ==========================================

string JoinString(string arrString[], short Length, string Delim)
{
    string S1 = "";

    for (short i = 0; i < Length; i++)
    {
        S1 = S1 + arrString[i] + Delim;
    }

    return S1.substr(0, S1.length() - Delim.length());
}

int main()
{
    // --- Problem #31 ---
   
   /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #31";
    cout << "\n----------------------------------------------\n";
    string S1 = ReadString();
    char Ch1 = ReadChar();
    cout << "\nLetter '" << Ch1 << "' Count = " << CountLetter(S1, Ch1) << endl;
    cout << "Letter '" << Ch1 << "' Or '" << InvertLetterCase(Ch1) << "' Count = " << CountLetter(S1, Ch1, false) << endl;*/
    
    // --- Problem #32 ---

    /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #32";
    cout << "\n----------------------------------------------\n";
    char Ch1 = ReadChar();
    if (IsVowel(Ch1))
        cout << "\nYES Letter '" << Ch1 << "' is vowel\n";
    else
        cout << "\nNO Letter '" << Ch1 << "' is NOT vowel\n";*/
   
   // --- Problem #33 ---
    
    /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #33";
    cout << "\n----------------------------------------------\n";
    string S1 = ReadString();
    cout << "\nNumber of vowels is: " << CountVowels(S1) << endl;*/
    
    // --- Problem #34 ---
    
   /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #34";
    cout << "\n----------------------------------------------\n";
    string S1 = ReadString();
    PrintVowels(S1);*/
    
    // --- Problem #35 ---

    /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #35";
    cout << "\n----------------------------------------------\n";
    PrintEachWordInString(ReadString());*/

    // --- Problem #36 ---
    /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #36";
    cout << "\n----------------------------------------------\n";
    string S1 = ReadString();
    cout << "\nThe number of words in your string is: " << CountWords(S1) << endl;*/
    
    // --- Problem #37 ---
    
    /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #37";
    cout << "\n----------------------------------------------\n";
    vector<string> vString = SplitString(ReadString(), " ");
    cout << "\nTokens = " << vString.size() << "\n\n";
    for (string& s : vString)
    {
        cout << s << endl;
    }*/
    

    // --- Problem #38 ---
    /*cout << "\n----------------------------------------------";
    cout << "\n\tProblem #38";
    cout << "\n----------------------------------------------\n";
    string text = "      Saleh Al-Suleman      ";
    cout << "\nString     = " << text;
    cout << "\nTrim Left  = " << TrimLeft(text);
    cout << "\nTrim Right = " << TrimRight(text);
    cout << "\nTrim       = " << Trim(text) << endl;*/
    
    // --- Problem #39 & #40 ---
    vector<string> vString = { "Saleh", "Rami", "Reem", "Alaa" };
    string arrString[] = { "Mohammed", "Ayham", "Ali", "Ahmad" };
    cout << "\n----------------------------------------------";
    cout << "\n\tProblem #39";
    cout << "\n----------------------------------------------\n";
    cout << "\nVector after join:\n" << JoinString(vString, " ") << endl;

    cout << "\n----------------------------------------------";
    cout << "\n\tProblem #40";
    cout << "\n----------------------------------------------\n";
    cout << "\nArray after join:\n" << JoinString(arrString, 4, " ") << endl;

    system("pause>0");
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
