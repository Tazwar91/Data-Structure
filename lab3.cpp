#include<iostream>
using namespace std;
int main()
{
    int n, m;
    cout<<"Enter the initial number & last number: ";
    cin>>n>>m;
    for(int i=n; i<=m; i++)
    {
        if(i%2!=0)
        {
            cout<<i<<" ";
        }
    }
}