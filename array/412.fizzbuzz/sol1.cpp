#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n, i ;
    string ans ;
    cout <<"enter your number ";
    cin>>n;
    for (i=1;i<=n;i++)
    {
        if (i%3==0 && i%5==0){
            ans = "FizzBuzz";
         }
         else if (i%3==0)
         {
            ans = "Fizz";   
         } 
         else if (i%5==0){
            ans = "Buzz";
         } 
         else{
            ans = to_string(i);
         }
        cout<<ans<<", ";
    }
}