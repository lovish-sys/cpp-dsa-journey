#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    vector <int> x;
    cout<<"enter the number"<< endl;
    cin >> n;
    while(n>0)
    {
        x.push_back(n%10);
        n=n/10;
    }
    cout << x.size();

}


// --------IMPORTANT LESSON HERE --------
    // int only stores upto 10 so if we use int as a variable for number the max digits we can count will be 10
    // long long stores upto 19 digits so if we use long long as a variable for number the max digits we can count will be 19