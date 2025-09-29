#include<iostream>
using namespace std;
int main()
{
    int arr[6];
    cout<<"ENTER ELEMENTS IN ARRAY TO CHECK:";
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
    cout<<"SECOND MAXIMUM: "<<arr[4]<<endl;
    cout<<"SECOND MINIMUM: "<<arr[1]<<endl;
}
