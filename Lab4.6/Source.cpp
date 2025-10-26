#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double S, P;
    int i, j;

    // 1) while(...) { while(...) {...} ... }
    S = 0;
    i = 1;
    while (i <= 20)
    {
        P = 1;
        j = 1;
        while (j <= i)
        {
            P *= j;
            j++;
        }
        S += (i + P) / (i * i + P * P);
        i++;
    }
    cout << "while-while: " << S << endl;

    // 2) do{... do{...}while(...)}while(...)
    S = 0;
    i = 1;
    do
    {
        P = 1;
        j = 1;
        do
        {
            P *= j;
            j++;
        } while (j <= i);
        S += (i + P) / (i * i + P * P);
        i++;
    } while (i <= 20);
    cout << "do-while-do-while: " << S << endl;

    // 3) for(...; ...; i++)
    S = 0;
    for (i = 1; i <= 20; i++)
    {
        P = 1;
        for (j = 1; j <= i; j++)
        {
            P *= j;
        }
        S += (i + P) / (i * i + P * P);
    }
    cout << "for-for +: " << S << endl;

    // 4) for(...; ...; i--)
    S = 0;
    for (i = 20; i >= 1; i--)
    {
        P = 1;
        for (j = i; j >= 1; j--)
        {
            P *= j;
        }
        S += (i + P) / (i * i + P * P);
    }
    cout << "for-for -: " << S << endl;

    return 0;
}

		

	





