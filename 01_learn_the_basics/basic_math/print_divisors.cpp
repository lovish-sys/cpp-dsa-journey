#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"enter the desired number to check wether it is prime or not"<<endl;
    cin >> n;
    int count = 0;
    for(int i=1; i<=n; i++)
    {
        if(n%i==0)
        {
            count++;
        }

    }

    cout<< "the number of divisors of the number is: " << count << endl;
}