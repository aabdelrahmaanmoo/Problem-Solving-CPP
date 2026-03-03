#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int RandomNumber(int From, int To)
{
    // Function to generate a random number
    return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arr[i][j] = RandomNumber(10, 99);
        }
    }
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            cout << setw(2) << arr[i][j] << "\t";
        }
        cout << "\n";
    }
}

int GetColSum(int Matrix[3][3], short Rows, short Cols)
{
    int sum = 0;
    for (int i = 0; i < Rows; i++)
    {
        sum += Matrix[i][Cols];
    }
    return sum;
}

void SumMatrixColsInArray(int Matrix[3][3], int ArrSum[3], short Rows, short Cols)
{
    for (int i = 0; i < Cols; i++)
    {
        ArrSum[i] = GetColSum(Matrix, Rows, i);
    }
}

void PrintRowsSumArray(int Arr[3], short Rows)
{
    cout << "\nThe the following are the sum of each col in the matrix:\n";
    for (int i = 0; i < Rows; i++)
    {
        cout << "Sum of col " << i + 1 << " = " << Arr[i] << endl;
    }
}

int main()
{
    // Seeds the random number generator in C++, called only once
    srand((unsigned)time(NULL));

    int Matrix[3][3];
    int Arr[3];

    FillMatrixWithRandomNumbers(Matrix, 3, 3);

    cout << "\n The following is a 3x3 random matrix:\n";
    PrintMatrix(Matrix, 3, 3);
    SumMatrixColsInArray(Matrix, Arr, 3, 3);
    PrintRowsSumArray(Arr, 3);

    // system("pause>0");

    return 0;
}