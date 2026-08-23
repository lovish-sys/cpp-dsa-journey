#include<bits/stdc++.h>
using namespace std;

int main()
{
    // armstrong number is sum of cube of all digits = the actual number
    vector <int> x;
    int a ;
    int temp;
    cout<<"enter the number" << endl;
    cin >> a;
    temp = a;
    while(temp>0)
    {
        x.push_back(temp%10);
        temp=temp/10;
    }
    cout<< x.size()<<endl;
    long long result =0;
    for(int &num: x)
    {
        result += num*num*num;
    }
    cout << result<< endl;

 if(result == a)
    {
        cout<< "armstrong number";
    }
    else
    {
        cout<< "not an armstrong number";
    }

}