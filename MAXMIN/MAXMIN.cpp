#include<iostream>
using namespace std;
int main()
{
    int arr[6];
    cout<<"ENTER ELEMENTS IN ARRAY:";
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

    cout<<"MAXIMUM VALUE: "<<arr[0]<<endl;
    cout<<"MINIMUM VALUE: "<<arr[5]<<endl;
}
