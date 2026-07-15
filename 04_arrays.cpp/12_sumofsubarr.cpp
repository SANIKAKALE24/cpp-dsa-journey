#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {2,4,3,1,6};

    for(int i = 0; i < 5; i++)
    {
        for(int j = i; j < 5; j++)
        {
            int sum = 0;

            for(int k = i; k <= j; k++)
            {
                sum += arr[k];
            }

            cout << "Subarray: ";

            for(int k = i; k <= j; k++)
            {
                cout << arr[k] << " ";
            }

            cout << "-> Sum = " << sum << endl;
        }
    }

    return 0;
}