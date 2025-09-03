#include<bits/stdc++.h>
using namespace std;

// int main(){
//     int a = 100000;
//     int b = 100000;
//     long int c = 1L * a * b;
//     cout<<c<<endl;
// }

int main(){
    int n;
    cin>>n;
    int digit_sum = 0;

    while(n>0){
        int last_digit = n%10;
        digit_sum+=last_digit;
        n/=10;
    }

    cout<<digit_sum<<endl;
}
// Calculation always done according to higher Data Type.

// Double , Float, long long int, long int, int, Character