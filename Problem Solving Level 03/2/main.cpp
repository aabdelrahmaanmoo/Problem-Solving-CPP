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

int RowsSum(int Matrix[3][3], short Rows, short Cols)
{
    int sum = 0;
    for (int j = 0; j < Cols; j++)
    {
        sum += Matrix[Rows][j];
    }
    return sum;
}

void PrintEachRowSum(int Matrix[3][3], short Rows, short Cols)
{
    cout << "\nThe the following are the sum of each row in the matrix :\n";
    for (int i = 0; i < Rows; i++)
    {
        cout << "Sum of row " << i + 1 << " = " << RowsSum(Matrix, i, Cols) << endl;
    }
}

int main()
{
    // Seeds the random number generator in C++, called only once
    srand((unsigned)time(NULL));

    int Matrix[3][3];

    FillMatrixWithRandomNumbers(Matrix, 3, 3);

    cout << "\n The following is a 3x3 random matrix:\n";
    PrintMatrix(Matrix, 3, 3);

    PrintEachRowSum(Matrix, 3, 3);

    system("pause>0");

    return 0;
}