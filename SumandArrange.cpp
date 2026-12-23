#include <iostream>
using namespace std;

int main()
{
    int n, arr[100];
    int sum = 0;
    float average;

    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter array elements:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    average = (float)sum / n;

    cout << "\nSum of array elements = " << sum << endl;
    cout << "Average of array elements = " << average << endl;

    return 0;
}
