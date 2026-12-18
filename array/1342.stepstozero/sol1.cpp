#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n, i=0;
    cout <<"enter your number ";
    cin>>n;
    while(n>0)
    {
        if(n%2==0)
        {
            n=n/2;
        }
        else{
            n=n-1;
        }
        i++;
    }
    cout<<i;
}