#include<iostream>
using namespace std;
int main()
{
    int n, count=0;
    cout<<"SIZE OF THE ARRAY: ";
    cin>>n;
    int arr[n];
    cout<<"ELEMENTS OF THE ARRAY: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                break;
            }
        }
    }
    cout<<"TOTAL DUPLICATE NUMBER: "<<count;
}
