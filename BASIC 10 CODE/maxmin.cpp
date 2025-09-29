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
    
    cout<<"minimum: "<<arr[0]<<endl;
    cout<<"maximum: "<<arr[5]<<endl;
}