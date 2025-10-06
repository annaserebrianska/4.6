#include<iostream> 
#include<cmath>

using namespace std;

int main()
{
    double P, T;
    int k, n;

    P = 1;
    k = 1;
    while (k <= 20)
    {
        n = 1;
        while (n <= 25 - k)
        {
            T = (double)(k - n + 1) / (k + n);
            P *= T;
            n++;
        }
        k++;
    }
    cout << P << endl;

    P = 1;
    k = 1;
    do {
        n = 1;
        do {
            T = (double)(k - n + 1) / (k + n);
            P *= T;
            n++;
        } while (n <= 25 - k);
        k++;
    } while (k <= 20);
    cout << P << endl;

    P = 1;
    for (k = 1; k <= 20; k++)
    {
        for (n = 1; n <= 25 - k; n++)
        {
            T = (double)(k - n + 1) / (k + n);
            P *= T;
        }
    }
    cout << P << endl;

    P = 1;
    for (k = 20; k >= 1; k--)
    {
        for (n = 25 - k; n >= 1; n--)
        {
            T = (double)(k - n + 1) / (k + n);
            P *= T;
        }
    }
    cout << P << endl;

    return 0;
}





