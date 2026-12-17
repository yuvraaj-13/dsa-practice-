#include <bits/stdc++.h>
using namespace std;
int main ()
{
  int n, i;
  cout << "Enter the size of the array: ";
  cin>>n;
  int nums[n];
  for(i=0;i<n;i++)
  {
    cout << "Enter the element: ";
    cin >> nums[i];
  }  
  vector<int> runningsum(n, 0);
  runningsum[0] = nums[0];
  for(i=1;i<n;i++)
  {
    runningsum[i] = nums[i] + runningsum[i-1];
  }
cout << "The running sum of the array is: ";
  for(i=0;i<n;i++)
  {
    cout << runningsum[i] << " ";
  }
}