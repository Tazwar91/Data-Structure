#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"SIZE OF ARRAY: ";
    cin>>n;
    int arr[n];
    cout<<"ELEMENTS OF ARRAY: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    for(int j=0; j<n; j++)
    {
        bool prime=true;
        for(int i=2; i<arr[j]; i++)
        {
            if(arr[j]%i==0)
            {
                prime=false;
                break;
            }
        }
        if(prime==true)
        {
            cout<<arr[j]<<" IS A PRIME NUMBER"<<endl;
        }
    }
}
