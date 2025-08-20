#include <iostream>
#include <string>
#include "BigInt.h"

using namespace std;

int main()
{
    BigInt A = 9;
    BigInt B = 10;
    BigInt C = 0;
    BigInt D = -10;
    BigInt E = -9;

    cout << (A == E) << endl;
    cout << (A < E) << endl;
    cout << (A <= E) << endl;

    cout << (A > C) << endl;
    cout << (A >= C) << endl;
    cout << (A >= D) << endl;
    cout << (A > D) << endl;
    cout << (A < D) << endl;
    cout << (A <= D) << endl;
    cout << (A == D) << endl;
    

}
