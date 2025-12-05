#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[7] = {5, 3, 9, 2, 7, 10, 25};
    int n=5;
    int mn = arr[0];
    for(int i=1; i<n; i++)
    {
        if(arr[i] < mn)
        {
            mn = arr[i];
        }    
    }
    cout << "Smallest Number = " << mn;
    return 0;
}
