#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"SIZE OF ARRAY: ";
    cin>>n;
    int arr[n];
    cout<<"ELEMENTS IN ARRAY: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    for(int j=0; j<n; j++)
    {
        if(arr[j]%2==0)
        {
            cout<<arr[j]<<" is EVEN"<<endl;
        }
        else
        {
            cout<<arr[j]<<" is ODD"<<endl;
        }
    }
}
