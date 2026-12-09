// 03-Strings-Basics.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;


// ==========================================
// Problem #21: Fibonacci Series (Using Loop)
// ==========================================

void PrintFibonacciUsingLoop(short Number)
{
    int FebNumber = 0;
    int Prev2 = 0, Prev1 = 1;

    cout << "1   ";

    for (short i = 2; i <= Number; ++i)
    {
        FebNumber = Prev1 + Prev2;
        cout << FebNumber << "   ";

        Prev2 = Prev1;
        Prev1 = FebNumber;
    }
    cout << "\n";
}

// ==========================================
// Problem #22: Fibonacci Series (Using Recursion)
// ==========================================

void PrintFibonacciUsingRecursion(short Number, int Prev1, int Prev2)
{
    int FebNumber = 0;

    if (Number > 0)
    {
        FebNumber = Prev2 + Prev1;
        Prev2 = Prev1;
        Prev1 = FebNumber;

        cout << FebNumber << "   ";

        PrintFibonacciUsingRecursion(Number - 1, Prev1, Prev2);
    }
}

// ==========================================
// Problem #23: Print First Letter of Each Word
// ==========================================

string ReadString()
{
    string S1;
    cout << "\nPlease Enter Your String: ";
    getline(cin, S1);
    return S1;
}

void PrintFirstLetterOfEachWord(string S1)
{
    bool isFirstLetter = true;

    cout << "\nFirst letters of this string:\n";

    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] != ' ' && isFirstLetter)
        {
            cout << S1[i] << endl;
        }

        isFirstLetter = (S1[i] == ' ' ? true : false);
    }
}

// ==========================================
// Problem #24: Upper First Letter of Each Word
// ==========================================

string UpperFirstLetterOfEachWord(string S1)
{
    bool isFirstLetter = true;

    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] != ' ' && isFirstLetter)
        {
            S1[i] = toupper(S1[i]);
        }

        isFirstLetter = (S1[i] == ' ' ? true : false);
    }

    return S1;
}

// ==========================================
// Problem #25: Lower First Letter of Each Word
// ==========================================

string LowerFirstLetterOfEachWord(string S1)
{
    bool isFirstLetter = true;

    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] != ' ' && isFirstLetter)
        {
            S1[i] = tolower(S1[i]);
        }

        isFirstLetter = (S1[i] == ' ' ? true : false);
    }

    return S1;
}

// ==========================================
// Problem #26: Upper/Lower All Letters of a String
// ==========================================

string UpperAllString(string S1)
{
    for (short i = 0; i < S1.length(); i++)
    {
        S1[i] = toupper(S1[i]);
    }
    return S1;
}

string LowerAllString(string S1)
{
    for (short i = 0; i < S1.length(); i++)
    {
        S1[i] = tolower(S1[i]);
    }
    return S1;
}

// ==========================================
// Problem #27: Invert Character Case
// ==========================================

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
// Problem #28: Invert All Letters Case
// ==========================================

string InvertAllStringLettersCase(string S1)
{
    for (short i = 0; i < S1.length(); i++)
    {
        S1[i] = InvertLetterCase(S1[i]);
    }
    return S1;
}

// ==========================================
// Problem #29: Count Small/Capital Letters
// ==========================================

enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };

short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All)
{
    if (WhatToCount == enWhatToCount::All)
    {
        return S1.length();
    }

    short Counter = 0;

    for (short i = 0; i < S1.length(); i++)
    {
        if (WhatToCount == enWhatToCount::CapitalLetters && isupper(S1[i]))
            Counter++;

        if (WhatToCount == enWhatToCount::SmallLetters && islower(S1[i]))
            Counter++;
    }

    return Counter;
}

short CountCapitalLetters(string S1)
{
    short Counter = 0;

    for (short i = 0; i < S1.length(); i++)
    {
        if (isupper(S1[i]))
            Counter++;
    }

    return Counter;
}

short CountSmallLetters(string S1)
{
    short Counter = 0;

    for (short i = 0; i < S1.length(); i++)
    {
        if (islower(S1[i]))
            Counter++;
    }

    return Counter;
}

// ==========================================
// Problem #30: Count Letter
// ==========================================

short CountLetter(string S1, char Letter)
{
    short Counter = 0;

    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] == Letter)
        {
            Counter++;
        }
    }

    return Counter;
}


int main()
{
    //Problem #21

    /*cout << "\n------------------------------------------------\n";
    cout << "Fibonacci Series (10 elements):\n";
    PrintFibonacciUsingLoop(10);
    cout << "------------------------------------------------\n";*/

    //Problem #22
    /*cout << "\n------------------------------------------------\n";
    cout << "Fibonacci Series Using Recursion (10 elements):\n";
    PrintFibonacciUsingRecursion(10, 0, 1);
    cout << "\n------------------------------------------------\n";*/

    //Problem #23
    //PrintFirstLetterOfEachWord(ReadString());

    //Problem #24
    /*string S1 = ReadString();

    cout << "\n------------------------------------------------\n";
    cout << "String after conversion:\n";
    S1 = UpperFirstLetterOfEachWord(S1);
    cout << S1 << "\n";
    cout << "------------------------------------------------\n";*/

    //Problem #25
    /*string S1 = ReadString();

    cout << "\n------------------------------------------------\n";
    cout << "String after conversion:\n";
    S1 = LowerFirstLetterOfEachWord(S1);
    cout << S1 << "\n";
    cout << "------------------------------------------------\n";*/

    //Problem #26
    /*string S1 = ReadString();

    cout << "\n------------------------------------------------\n";
    cout << "String after Upper:\n";
    S1 = UpperAllString(S1);
    cout << S1 << "\n";

    cout << "\nString after Lower:\n";
    S1 = LowerAllString(S1);
    cout << S1 << "\n";
    cout << "------------------------------------------------\n";*/
    
    //Problem #27
    /*char Ch1 = ReadChar();

    cout << "\n------------------------------------------------\n";
    cout << "Char after inverting case:\n";
    Ch1 = InvertLetterCase(Ch1);
    cout << Ch1 << "\n";
    cout << "------------------------------------------------\n";*/

    //Problem #28
    /*string S1 = ReadString();

    cout << "\n------------------------------------------------\n";
    cout << "String after Inverting All Letters Case:\n";
    S1 = InvertAllStringLettersCase(S1);
    cout << S1 << "\n";
    cout << "------------------------------------------------\n";*/

    //Problem #29
    /*string S1 = ReadString();

    cout << "\n------------------------------------------------\n";
    cout << "String Length = " << S1.length() << "\n";
    cout << "Capital Letters Count = " << CountCapitalLetters(S1) << "\n";
    cout << "Small Letters Count = " << CountSmallLetters(S1) << "\n";

    // Using the generic enum-based function
    cout << "\nMethod 2 (Using Generic Function):\n";
    cout << "String Length = " << CountLetters(S1) << "\n";
    cout << "Capital Letters Count = " << CountLetters(S1, enWhatToCount::CapitalLetters) << "\n";
    cout << "Small Letters Count = " << CountLetters(S1, enWhatToCount::SmallLetters) << "\n";
    cout << "------------------------------------------------\n";*/

    //Problem #30
    string S1 = ReadString();
    char Ch1 = ReadChar();

    cout << "\n------------------------------------------------\n";
    cout << "Letter '" << Ch1 << "' Count = " << CountLetter(S1, Ch1) << "\n";
    cout << "------------------------------------------------\n";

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
