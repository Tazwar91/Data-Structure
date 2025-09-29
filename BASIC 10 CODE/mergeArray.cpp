#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr1[4];
    int arr2[5];
    int arrm[9];
    cout<<"Enter the elements of 1st array: ";
    for(int i=0; i<4; i++)
    {
        cin>>arr1[i];
    }
    cout<<"Enter the elements of 2nd array: ";
    for(int i=0; i<5; i++)
    {
        cin>>arr2[i];
    }
    for(int i=0; i<4; i++)
    {
        arrm[i]=arr1[i];
    }
    for(int i=4; i<9; i++)
    {
        arrm[i]=arr2[i-4];
    }
    for(int i=0; i<9; i++)
    {
        cout<<arrm[i]<<" ";
    }
}