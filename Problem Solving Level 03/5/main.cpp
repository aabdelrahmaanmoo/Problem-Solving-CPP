#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void FillMatrixWithOrderdNumbers(int arr[3][3], short Rows, short Cols)
{
    int Counter = 0;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Counter++;
            arr[i][j] = Counter;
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

int main()
{
    int Matrix[3][3];

    FillMatrixWithOrderdNumbers(Matrix, 3, 3);

    cout << "\nThe following is a 3x3 ordered matrix:\n";
    PrintMatrix(Matrix, 3, 3);

    return 0;
}