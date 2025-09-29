#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"SIZE OF ARRAY: ";
    cin>>n;
    int arr[n];
    cout<<"ELEMENTS OF ARRAY: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    for (int i=0; i<n; i++)
    {
        int j;
        for (j=0; j<i; j++)
        {
            if (arr[i] == arr[j])
            {
               break;
            }
        }
        if (i == j)
          cout <<"UNIQUE VALUE: " <<arr[i] << " "<<endl;
    }
}

