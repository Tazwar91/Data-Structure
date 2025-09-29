#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: ";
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
          cout << arr[i] << " ";
    }
}