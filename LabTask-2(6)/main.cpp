#include <iostream>
using namespace std;

int main()
{
    int r1=3, c1=3, r2=3, c2=3;

    int mtrx1 [r1][c1], mtrx2[r2][c2], mtrx3[r1][c2];

    //Matrix 1:
    cout << "Enter the elements of the matrix1: " << endl;
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c1; j++)
        {
            cout << "Index " << i << j << ": ";
            cin >> mtrx1 [i][j];
        }
    }

    cout << "Matrix1: " << endl;
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c1; j++)
        {
            cout << mtrx1 [i][j] << "   ";
        }
        cout << endl;
    }
    cout << endl;

    //Matrix 2:
    cout << "Enter the elements of the matrix2: " << endl;
    for (int i=1; i<=r2; i++)
    {
        for (int j=1; j<=c2; j++)
        {
            cout << "Index " << i << j << ": ";
            cin >> mtrx2 [i][j];
        }
    }

    cout << "Matrix2: " << endl;
    for (int i=1; i<=r2; i++)
    {
        for (int j=1; j<=c2; j++)
        {
            cout << mtrx2 [i][j] << "   ";
        }
        cout << endl;
    }
    cout << endl;


    //Initialization:
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c2; j++)
        {
            mtrx3[i][j] = 0;
        }
    }

    //multiplication:
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c2; j++)
        {
            for (int k=1; k<=c1; k++)
            {
                mtrx3[i][j] += mtrx1[i][k]*mtrx2[k][j];
            }
        }
    }

    //display output:
    cout << "Multiplication of Matrix1 and Matrix2: " << endl;
    for (int i=1; i<=r1; i++)
    {
        for (int j=1; j<=c2; j++)
        {
            cout << mtrx3 [i][j] << "   ";
        }
        cout << endl;
    }
    cout << endl;


    return 0;
}
