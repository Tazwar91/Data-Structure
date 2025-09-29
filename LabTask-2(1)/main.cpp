#include <iostream>

using namespace std;

int main()
{
    int Array_1[5]={10,20,30,40,50};
    int Array_2[8]={1,2,3,4,5,6,7,8};
    int Array_3[13];

    for (int i=0;i<5;i++)
    {
        Array_3[i]=Array_1[i];
    }

    for (int i=5;i<13;i++)
    {
        Array_3[i]=Array_2[i-5];
    }

    for (int i=12;i>=0;i--)
    {
        cout<< Array_3[i]<<" ";
    }

    return 0;
}
