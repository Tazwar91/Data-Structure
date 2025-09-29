#include <iostream>
using namespace std;

int main()
{
    int r1, c1, sum=0;
    cout << "Enter the number of rows: ";
    cin >> r1;
    cout << "Enter the number of columns: ";
    cin >> c1;

    int mtrx1 [r1][c1];

    //input Matrix:
    cout << "Enter the elements of the matrix: " << endl;
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<c1; j++)
        {
            cout << "Index " << i+1 << j+1 << ": ";
            cin >> mtrx1 [i][j];
        }
    }

    //display Matrix:
    cout << "Entered Matrix: " << endl;
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<c1; j++)
        {
            cout << mtrx1 [i][j] << "   ";
        }
        cout << endl;
    }
    cout << endl;

    //summation of boundary elements:
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<c1; j++)
        {
            if (i==0 || j==0 || i==r1-1 || j==c1-1)
            {
                //cout << mtrx1 [i][j] << " ";
                sum += mtrx1 [i][j];
            }
        }
    }
    cout << "Summation is: " << sum << endl;

    return 0;
}
