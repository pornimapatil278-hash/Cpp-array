#include<iostream>
using namespace std;
int main()
{
    int arr[100],n,pos,value;
    cout<<"Enter number of elements:";
    cin>>n;
    cout<<"Enter array elements:";
    for(int i=0; i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter number of position to delete:";
    cin>>pos;
    if(pos<1||pos>n)
    {
        cout<<"Invalid position";
    }
    else
    {
        for(int i=pos-1;i<n-1;i++)
        {
            arr[i]=arr[i+1];//Shift element left
        }
        n--; //Decrease array size
        cout<<"Array after deletion:";
        for(int i=0;i<n;i++)
        {
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}
/*
Enter number of elements:5  
Enter array elements:10 20 30 40 50 
Enter number of position to delete:2
Array after deletion:10 30 40 50 
*/