#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[6];
    cout<<"Enter the elements of array:";
    for(int i=0; i<6; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<5; i++)
    {
        bool swapped=false;
        for(int j=0; j<5-i; j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j], arr[j+1]);
                swapped=true;
            }
        }
        if(swapped==false)
        {
            break;
        }
    }
    cout<<"Sorted array in ascending: ";
    for(int k=0; k<6; k++)
    {
        cout<<arr[k]<<" ";
    }
    cout<<endl;
    cout<<"sorted array in descending: ";
    for(int i=5; i>=0; i--)
    {
        cout<<arr[i]<<" ";
    }
}