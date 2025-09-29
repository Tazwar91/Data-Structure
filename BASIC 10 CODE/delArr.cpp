#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, x;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    cout<<"enter the values of the array: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    cout<<"Which value you want to delete from the array?";
    cin>>m;
    for(int i=0; i<n; i++)
    {
        if(arr[i]==m)
        {
            x=i;
            break;
        }
    }
    cout<<"Before deleting: ";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i];
    }
    cout<<endl;
    for(int i=x; i<n-1; i++)
    {
        arr[i]=arr[i+1];
    }
    cout<<"After deleting: ";
    for(int i=0; i<n-1; i++)
    {
        cout<<arr[i];
    }
}