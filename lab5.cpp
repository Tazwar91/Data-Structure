#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    for(int i=0; i<10; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<9; i++)
    {
        if(arr[i]==5)
        {
            for(int j=i; j<8; j++)
            {
                arr[j]=arr[j+1];
                i--;
            }
        }
    }
    for(int i=0; i<7; i++)
    {
        arr[i]=arr[i+1];
    }
    cout<<"After Deleting: ";
    for(int i=0; i<7; i++)
    {
        cout<<arr[i]<<" ";
    }
}