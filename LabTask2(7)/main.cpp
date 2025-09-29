#include <iostream>
using namespace std;

int main()
{
    int r1=3, c1=4;

    int mtrx1 [r1][c1], mtrx2[c1][r1];

    //input Matrix:
    cout << "Enter the elements of the matrix: " << endl;
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c1; j++)
        {
            cout << "Index " << i << j << ": ";
            cin >> mtrx1 [i][j];
        }
    }

    //display Matrix:
    cout << "Entered Matrix: " << endl;
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c1; j++)
        {
            cout << mtrx1 [i][j] << "   ";
        }
        cout << endl;
    }
    cout << endl;

    //transpose matrix:
    for (int i=1; i<=c1; i++)
    {
        for (int j=1; j<=r1; j++)
        {
            mtrx2[i][j] = mtrx1[j][i];
        }
    }

    //display transpose Matrix:
    cout << "Transpose Matrix: " << endl;
    for (int i=1; i<=c1; i++)
    {
        for (int j=1; j<=r1; j++)
        {
            cout << mtrx2 [i][j] << "   ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}
