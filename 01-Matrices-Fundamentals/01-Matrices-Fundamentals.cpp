// 01-Matrices-Fundamentals.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// ==========================================
// Problem #01: 3x3 Random Matrix
// ==========================================

int GenerateRandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void SetValuesInArrayMatrix(int Matrix[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Matrix[i][j] = GenerateRandomNumber(1, 10);
        }
    }
}

void PrintValues(int Matrix[3][3], short Rows, short Cols)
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

// ==========================================
// Problem #02: Sum Each Row in Matrix
// ==========================================

int RowSum(int Matrix[3][3], short RowNumber, short Cols)
{
    int Sum = 0;
    for (short j = 0; j < Cols; j++)
    {
        Sum += Matrix[RowNumber][j];
    }
    return Sum;
}

void PrintEachRowSum(int Matrix[3][3], short Rows, short Cols)
{
    cout << "\nThe following are the sum of each row in the matrix:\n";
    for (short i = 0; i < Rows; i++)
    {
        cout << " Row " << i + 1 << " Sum = " << RowSum(Matrix, i, Cols) << endl;
    }
}

// ==========================================
// Problem #03: Sum Each Row in Matrix into a 1D Array
// ==========================================

void SumMatrixRowsInArray(int Matrix[3][3], int arrSum[3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        arrSum[i] = RowSum(Matrix, i, Cols);
    }
}

void PrintRowsSumArray(int arrSum[3], short Rows)
{
    cout << "\nThe following are the sum of each row in the matrix (from 1D Array):\n";
    for (short i = 0; i < Rows; i++)
    {
        cout << " Row " << i + 1 << " Sum = " << arrSum[i] << endl;
    }
}

// ==========================================
// Problem #04: Sum Each Column in Matrix
// ==========================================

int ColSum(int Matrix[3][3], short Rows, short ColNumber)
{
    int Sum = 0;
    for (short i = 0; i < Rows; i++)
    {
        Sum += Matrix[i][ColNumber];
    }
    return Sum;
}

void PrintEachColSum(int Matrix[3][3], short Rows, short Cols)
{
    cout << "\nThe following are the sum of each col in the matrix:\n";
    for (short j = 0; j < Cols; j++)
    {
        cout << " Col " << j + 1 << " Sum = " << ColSum(Matrix, Rows, j) << endl;
    }
}

// ==========================================
// Problem #05: Sum Each Column in Matrix into a 1D Array
// ==========================================

void SumMatrixColsInArray(int Matrix[3][3], int arrColsSum[3], short Rows, short Cols)
{
    for (short j = 0; j < Cols; j++)
    {
        arrColsSum[j] = ColSum(Matrix, Rows, j);
    }
}

void PrintColsSumArray(int arrColsSum[3], short Cols)
{
    cout << "\nThe following are the sum of each col in the matrix (from 1D Array):\n";
    for (short j = 0; j < Cols; j++)
    {
        cout << " Col " << j + 1 << " Sum = " << arrColsSum[j] << endl;
    }
}

// ==========================================
// Problem #06: 3x3 Ordered Matrix
// ==========================================

void FillMatrixWithOrderedNumbers(int Matrix[3][3], short Rows, short Cols)
{
    short Counter = 0;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Counter++;
            Matrix[i][j] = Counter;
        }
    }
}

// ==========================================
// Problem #07: Transpose Matrix
// ==========================================

void TransposeMatrix(int Matrix[3][3], int arrTransposed[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arrTransposed[i][j] = Matrix[j][i];
        }
    }
}

// ==========================================
// Problem #08: Multiply Two Matrices
// ==========================================

void MultiplyMatrix(int Matrix1[3][3], int Matrix2[3][3], int MatrixResults[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            MatrixResults[i][j] = Matrix1[i][j] * Matrix2[i][j];
        }
    }
}

// ==========================================
// Problem #09: Print Middle Row and Middle Column
// ==========================================

void PrintMiddleRowOfMatrix(int Matrix[3][3], short Rows, short Cols)
{
    short MiddleRow = Rows / 2;
    for (short j = 0; j < Cols; j++)
    {
        printf(" %0*d   ", 2, Matrix[MiddleRow][j]);
    }
    cout << "\n";
}

void PrintMiddleColOfMatrix(int Matrix[3][3], short Rows, short Cols)
{
    short MiddleCol = Cols / 2;
    for (short i = 0; i < Rows; i++)
    {
        printf(" %0*d   ", 2, Matrix[i][MiddleCol]);
    }
    cout << "\n";
}

// ==========================================
// Problem #10: Sum of Matrix Elements
// ==========================================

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

int main()
{
    // Seed the random number generator once
    srand((unsigned)time(NULL));

    int Matrix[3][3];
    int Matrix2[3][3];
    int MatrixResults[3][3];
    int arrTransposed[3][3];
    int arrRowsSum[3];
    int arrColsSum[3];

    // Execute Problem #01
    // SetValuesInArrayMatrix(Matrix, 3, 3);
    // PrintValues(Matrix, 3, 3);

    // Execute Problem #02
    // PrintEachRowSum(Matrix, 3, 3);

    // Execute Problem #03
    // SumMatrixRowsInArray(Matrix, arrRowsSum, 3, 3);
    // PrintRowsSumArray(arrRowsSum, 3);

    // Execute Problem #04
    // PrintEachColSum(Matrix, 3, 3);

    // Execute Problem #05
    // SumMatrixColsInArray(Matrix, arrColsSum, 3, 3);
    // PrintColsSumArray(arrColsSum, 3);

    // Execute Problem #06
    // FillMatrixWithOrderedNumbers(Matrix, 3, 3);
    // PrintValues(Matrix, 3, 3);

    // Execute Problem #07
    // TransposeMatrix(Matrix, arrTransposed, 3, 3);
    // PrintValues(arrTransposed, 3, 3);

    // Execute Problem #08
    // MultiplyMatrix(Matrix, Matrix2, MatrixResults, 3, 3);
    // PrintValues(MatrixResults, 3, 3);

    // Execute Problem #09
    // PrintMiddleRowOfMatrix(Matrix, 3, 3);
    // PrintMiddleColOfMatrix(Matrix, 3, 3);

    // Execute Problem #10
    SetValuesInArrayMatrix(Matrix, 3, 3);
    cout << "\n------------------------------------------------\n";
    cout << "Matrix:\n";
    PrintValues(Matrix, 3, 3);

    cout << "\nSum of Matrix is: " << SumOfMatrix(Matrix, 3, 3) << endl;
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
