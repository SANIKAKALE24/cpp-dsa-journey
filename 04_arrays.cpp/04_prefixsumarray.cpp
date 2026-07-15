#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> prefixSum(n);

    //prefixSum[0] = arr[0];

    for(int i = 0; i < n; i++)
    {
        prefixSum[i] = prefixSum[i - 1] + arr[i];
    }
    cout<<""<<prefixSum[i];

    //cout << "Prefix Sum Array: ";

    // for(int i = 0; i < n; i++)
    // {
    //     cout << prefixSum[i] << " ";
    // }

    return 0;
}