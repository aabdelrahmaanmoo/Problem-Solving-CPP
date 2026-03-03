#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void FillMatrixWithNumbers(int Matrix[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            cin >> Matrix[i][j];
        }
    }
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
    cout << "The following is a 3x3 random Matrix:\n";
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            printf(" %0*d ", 2, Matrix[i][j]);
            // cout << setw(2) << Matrix[i][j] << "\t";
        }
        cout << "\n";
    }
}

bool IsIdentityMarix(int Matrix[3][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            if (i == j && Matrix[i][j] != 1)
            {
                return false;
            }
            if (i != j && Matrix[i][j] != 0)
            {
                return false;
            }
        }
    }
    return true;
}

int main()
{
    int Matrix[3][3];

    FillMatrixWithNumbers(Matrix, 3, 3);
    PrintMatrix(Matrix, 3, 3);
    if (IsIdentityMarix(Matrix, 3, 3))
    {
        cout << "Matrix Is Identity." << endl;
    }
    else
    {
        cout << "Not Identity." << endl;
    }

    // system("pause>0");

    return 0;
}