#include <iostream>
#include <string>
#include "BigInt.h"

using namespace std;

int main()
{
    string S = "561";
    BigInt I = 100;
    int AD = 100;
    cout << "I ==========================" << endl;
    cout << I << " " << AD << endl;
    cout << ++I << " " << ++AD << endl;
    cout << I++ << " " << AD++ << endl;
    cout << I << " " << AD << endl;

    BigInt J = I;
    cout << "J ==========================" << endl;
    cout << J << endl;
    cout << J + I << endl;

    BigInt K = S;
    cout << "K ==========================" << endl;
    K += I;
    cout << K << endl;
    cout << I << endl;

}
