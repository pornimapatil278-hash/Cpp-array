#include<iostream>
using namespace std;
int main()
{
    int a[100],b[200],c[300];
    int n,m,k=0; //k=0 because third array is empty
    cout<<"Enter size of firstarray:";
    cin>>n; //suppose n=3
    cout<<"Enter first array element:";
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    cout<<"Enter size of second array:";
    cin>>m;//m=3
    cout<<"Enter second array element:";
    for(int i=0;i<m;i++)
    {
        cin>>b[i];
    }
    for(int i=0;i<n;i++)
    {
        c[k++]=a[i];
    }
    for(int i=0;i<m;i++)
    {
        c[k++]=b[i];
    }
    cout<<"Merged arrays:";
    for(int i=0;i<k;i++)
    {
        cout<<c[i]<<" ";
    }
    return 0;
}