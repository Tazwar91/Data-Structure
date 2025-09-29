#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[10]={1, 2, 4, 3, 9};
    cout<<"Before adding ";
    for(int i=0; i<5; i++)
    {
        cout<<arr[i]<<" ";
    }
    for(int j=4; j>=2; j--)
    {
        if(j==2)
        {
            arr[j+1]=arr[j];
            arr[j]=5;
        }
        else
        {
            arr[j+1]=arr[j];
        }
    }
    cout<<"After Adding: ";
    for(int k=0; k<6; k++)
    {
        cout<<arr[k]<<" ";
    }
    cout<<endl;
}