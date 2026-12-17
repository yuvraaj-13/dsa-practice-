#include <bits/stdc++.h>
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
    int ans[2*n];
    for(i=0;i<n;i++)
    {
        ans[i] = nums[i];
        ans[i+n] = nums[i];
   } 
return 0;
}