#include<bits/stdc++.h>
using namespace std;

#define co cout <<
#define ci cin >>

void sol()
{
    co "Enter the card number (16 digit): ";
    string s; ci s;

    if(s.size() != 16)
    {
        co "Enter a valid 16-digit card number\n";
        return;
    }
    int sum = 0;
    bool alternate = false;

    // Traverse from right to left
    for(int i = s.size() - 1; i >= 0; i--)
    {
        int num = s[i] - '0';

        if(alternate)  // pick alternate number
        {
            num *= 2;
            if(num > 9)
                num -= 9;
        }

        sum += num;
        alternate = !alternate;
    }

    if(sum % 10 == 0)
        co "Valid card number\n";
    else
        co "Invalid card number\n";
}

int main()
{
    sol();
    return 0;
}