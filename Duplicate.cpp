#include<iostream>
using namespace std;
int main()
{
    int arr[100],n,found=0;
    cout<<"Enter number of elements:";
    cin>>n;
    cout<<"Enter array elements:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Duplicate elements:";
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                cout<<arr[i]<<" ";
                found=1;
            }
        }
    }
    if(found==0)
    {
        cout<<"No duplicate elements found.";
    }
}