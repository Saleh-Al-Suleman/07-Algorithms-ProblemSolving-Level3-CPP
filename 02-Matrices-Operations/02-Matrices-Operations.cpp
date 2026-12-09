// 02-Matrices-Operations.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// ==========================================
// Helper Functions
// ==========================================

int GenerateRandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumbers(int Matrix[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Matrix[i][j] = GenerateRandomNumber(1, 10);
        }
    }
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            printf(" %0*d   ", 2, Matrix[i][j]);
        }
        cout << "\n";
    }
}

int SumOfMatrix(int Matrix[3][3], short Rows, short Cols)
{
    int Sum = 0;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Sum += Matrix[i][j];
        }
    }
    return Sum;
}

// ==========================================
// Problem #11: Check Matrices Equality
// ==========================================

bool AreEqualMatrices(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
    return (SumOfMatrix(Matrix1, Rows, Cols) == SumOfMatrix(Matrix2, Rows, Cols));
}

// ==========================================
// Problem #12: Check Typical Matrices
// ==========================================

bool AreTypicalMatrices(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix1[i][j] != Matrix2[i][j])
            {
                return false;
            }
        }
    }
    return true;
}

// ==========================================
// Problem #13: Check Identity Matrix
// ==========================================

bool IsIdentityMatrix(int Matrix[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (i == j && Matrix[i][j] != 1)
            {
                return false;
            }
            else if (i != j && Matrix[i][j] != 0)
            {
                return false;
            }
        }
    }
    return true;
}

// ==========================================
// Problem #14: Check Scalar Matrix
// ==========================================

bool IsScalarMatrix(int Matrix[3][3], short Rows, short Cols)
{
    int FirstDiagElement = Matrix[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (i == j && Matrix[i][j] != FirstDiagElement)
            {
                return false;
            }
            else if (i != j && Matrix[i][j] != 0)
            {
                return false;
            }
        }
    }
    return true;
}

// ==========================================
// Problem #15: Count Number in Matrix
// ==========================================

short CountNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
    short NumberCount = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] == Number)
            {
                NumberCount++;
            }
        }
    }

    return NumberCount;
}

// ==========================================
// Problem #16: Check Sparse Matrix
// ==========================================

bool IsSparseMatrix(int Matrix[3][3], short Rows, short Cols)
{
    short MatrixSize = Rows * Cols;

    return (CountNumberInMatrix(Matrix, 0, Rows, Cols) >= (MatrixSize / 2));
}

// ==========================================
// Problem #17: Number Exists in Matrix
// ==========================================

bool IsNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] == Number)
            {
                return true;
            }
        }
    }

    return false;
}

// ==========================================
// Problem #18: Intersected Numbers in Matrices
// ==========================================

void PrintIntersectedNumbers(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
    int Number = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Number = Matrix1[i][j];

            if (IsNumberInMatrix(Matrix2, Number, Rows, Cols))
            {
                cout << setw(3) << Number << "     ";
            }
        }
    }
    cout << "\n";
}

// ==========================================
// Problem #19: Min and Max Number in Matrix
// ==========================================

int MinNumberInMatrix(int Matrix[3][3], short Rows, short Cols)
{
    int Min = Matrix[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] < Min)
            {
                Min = Matrix[i][j];
            }
        }
    }

    return Min;
}

int MaxNumberInMatrix(int Matrix[3][3], short Rows, short Cols)
{
    int Max = Matrix[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] > Max)
            {
                Max = Matrix[i][j];
            }
        }
    }

    return Max;
}

// ==========================================
// Problem #20: Palindrome Matrix
// ==========================================

bool IsPalindromeMatrix(int Matrix[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols / 2; j++)
        {
            if (Matrix[i][j] != Matrix[i][Cols - 1 - j])
            {
                return false;
            }
        }
    }

    return true;
}


int main()
{
    // Seed the random number generator once
    srand((unsigned)time(NULL));

    /*int Matrix1[3][3], Matrix2[3][3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);
    FillMatrixWithRandomNumbers(Matrix2, 3, 3);

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nMatrix 2:\n";
    PrintMatrix(Matrix2, 3, 3);*/

    // Execute Problem #11
    /* if (AreEqualMatrices(Matrix1, Matrix2, 3, 3))
         cout << "\nYES: both matrices are equal.\n";
     else
         cout << "\nNO: matrices are NOT equal.\n";*/

    // Execute Problem #12
    /*if (AreTypicalMatrices(Matrix1, Matrix2, 3, 3))
        cout << "\nYES: both matrices are typical.\n";
    else
        cout << "\nNO: matrices are NOT typical.\n";*/

    // Execute Problem #13
    /*int Matrix1[3][3] = {
       {1, 0, 0},
       {0, 1, 0},
       {0, 0, 1}
    };

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    if (IsIdentityMatrix(Matrix1, 3, 3))
        cout << "\nYES: Matrix is identity.\n";
    else
        cout << "\nNO: Matrix is NOT identity.\n";
    cout << "------------------------------------------------\n";*/

    // Execute Problem #14
    /*int Matrix1[3][3] = {
        {9, 0, 0},
        {0, 9, 0},
        {0, 0, 9}
    };

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    if (IsScalarMatrix(Matrix1, 3, 3))
        cout << "\nYES: Matrix is scalar.\n";
    else
        cout << "\nNO: Matrix is NOT scalar.\n";
    cout << "------------------------------------------------\n";*/

    // Execute Problem #15
    /*int Matrix1[3][3];
    int Number = 0;

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nEnter the number to count in matrix: ";
    cin >> Number;

    cout << "\nNumber " << Number << " count in matrix is "
        << CountNumberInMatrix(Matrix1, Number, 3, 3) << "\n";
    cout << "------------------------------------------------\n";*/

    // Execute Problem #16
    /*int Matrix1[3][3] = {
        {0, 0, 12},
        {9, 9, 1},
        {0, 0, 9}
    };

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    if (IsSparseMatrix(Matrix1, 3, 3))
        cout << "\nYES: It is Sparse.\n";
    else
        cout << "\nNO: It's NOT Sparse.\n";
    cout << "------------------------------------------------\n";*/

    // Execute Problem #17
    /*int Matrix1[3][3];
    int Number = 0;

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nPlease enter the number to look for in matrix: ";
    cin >> Number;

    if (IsNumberInMatrix(Matrix1, Number, 3, 3))
        cout << "\nYes it is there.\n";
    else
        cout << "\nNo: It's NOT there.\n";
    cout << "------------------------------------------------\n";*/

    // Execute Problem #18
    /*int Matrix1[3][3], Matrix2[3][3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);
    FillMatrixWithRandomNumbers(Matrix2, 3, 3);

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nMatrix 2:\n";
    PrintMatrix(Matrix2, 3, 3);

    cout << "\nIntersected Numbers are:\n";
    PrintIntersectedNumbers(Matrix1, Matrix2, 3, 3);
    cout << "------------------------------------------------\n";*/
    
    // Execute Problem #19
    /*int Matrix1[3][3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nMinimum Number is: " << MinNumberInMatrix(Matrix1, 3, 3) << "\n";
    cout << "\nMax Number is: " << MaxNumberInMatrix(Matrix1, 3, 3) << "\n";
    cout << "------------------------------------------------\n";*/
    
    // Execute Problem #20
    int Matrix1[3][3] = {
           {1, 2, 1},
           {5, 5, 5},
           {7, 3, 7}
    };

    cout << "\n------------------------------------------------\n";
    cout << "Matrix 1:\n";
    PrintMatrix(Matrix1, 3, 3);

    if (IsPalindromeMatrix(Matrix1, 3, 3))
    cout << "\nYES: Matrix is Palindrome.\n";
    else
    cout << "\nNO: Matrix is NOT Palindrome.\n";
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
