#include <iostream>

using namespace std;

int main()
{
    int arr[7];
    int count =0;

    cout << "ENTER YOUR ELEMENT : ";
    for (int i=0;i<7;i++)
    {
        cin>> arr[i];
    }
    for (int i=0; i<7;i++)
    {
        for (int j=i+1;j<7;j++)
        {
            if(arr[i]==arr[j])
            {
                cout << arr[i]<<" ";
                count++;
            }
        }
    }

    if (count ==0)
    {
        cout<<"UNIQUE";
    }
    return 0;
}
