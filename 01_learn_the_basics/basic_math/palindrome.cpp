#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"enter the desired number to check wether it is prime or not"<<endl;
    cin >> n;
    int reverse =0;
    int temp =n;
    while (temp>0)
    {
        reverse = reverse*10 + temp%10;
        temp =temp/10;
    }
    cout << "the reversed number is: " << reverse << endl;
    if(n==reverse)
    {
        cout<< "the number is a palindrome" << endl;
    }
    else
    {
        cout<< "the number is not a palindrome" << endl;
    }
}