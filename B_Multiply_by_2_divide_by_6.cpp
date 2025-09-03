#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    long long n,count=0;
    cin>>n;
    while(1)
    {
        if(n==1)
        {
             break;
        }
 
        if(n%6==0)
        {
            n/=6;
            count++;
            continue;
        }
        else
        {
            n*=2;
            count++;
            if(n%6!=0)
            {
                count=-1;
                break;
            }
 
            else
            {
                n/=6;
                count++;
            }
        }
    }
    cout<<count<<endl;
}
}