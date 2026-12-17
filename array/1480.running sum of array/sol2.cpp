#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n, i ;
    cin>>n;
    int nums[n];
    for(i=0;i<n;i++)
    {
        cout<<"Enter the element: ";
        cin>>nums[i];
    }
    for(i=1;i<n;i++)
    {
        nums[i] += nums[i-1];
    }
cout<<"The running sum of the array is: ";
    for(i=0;i<n;i++)
    {
        cout<<nums[i]<<" ";
    }
return 0;
}    