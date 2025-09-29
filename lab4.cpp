#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n+3];
    cout<<"Enter the values of the array: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    cout<<"Before Adding: ";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
    arr[n]=100;   //insert 100 at last index

    for(int i=n+1; i>4; i--)
    {
        arr[i]=arr[i-1];
    }
    arr[4]=200;     //insert 200 at 4th index

    for(int i=n+2; i>0; i--)
    {
        arr[i]=arr[i-1];
    }
    arr[0]=300;
    cout<<"After adding:";
    for(int i=0; i<n+3; i++)
    {
        cout<<arr[i]<<" ";
    }
}