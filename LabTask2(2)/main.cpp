#include <iostream>

using namespace std;

int main()
{
    int arr1[5];
    int arr2[7];
    int arr3[7];
    int k=0;
    int count=0;

    cout << "ENTER FIRST ARRAY ELEMENT :"<<endl;
    for (int i=0;i<5;i++)
    {
        cin>>arr1[i];
    }

    cout << "ENTER SECOND ARRAY ELEMENT :"<<endl;
    for (int j=0;j<7;j++)
    {
            cin>>arr2[j];
    }

        for(int i=0;i<5;i++)
        {
            for (int j=0;j<7;j++)
            {
                if (arr1[i]==arr2[j])
                {
                    arr3[k]=arr1[i];
                    k++;
                    count++;
                }
            }
        }

        for (int k=0; k<count;k++)
        {

            cout<<"COMMON ELEMENT: "<<arr3[k]<<" ";
        }
        if (count==0)
            {
            cout<<"NO COMMON ELEMENT HERE";
            }
    return 0;
}
