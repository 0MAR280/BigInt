#include <iostream>
#include <cassert>
#include "BigInt.h"

using namespace std;

void testEqualityOperators() {
    cout << "Running equality tests..." << endl;

    BigInt a("12345");
    BigInt b("12345");
    BigInt c("54321");
    BigInt d("12346");

    // Test == operator
    assert(a == b);
    assert(!(a == c));
    assert(!(a == d));

    // Test != operator
    assert(a != c);
    assert(a != d);
    assert(!(a != b));

    // Test equality with different constructors
    BigInt e(12345);
    BigInt f("12345");
    assert(e == f);
    assert(e == a);

    cout << "Equality tests passed!" << endl;
}
void testComparisonOperators() {
    cout << "\nRunning comparison tests..." << endl;

    // Same length numbers
    BigInt a = 12345;
    BigInt b = 12346;
    BigInt c = 12345;

    // Test < and >
    assert(a < b);
    assert(!(b < a));
    assert(b > a);
    assert(!(a > b));
    assert(!(a < c));
    assert(!(a > c));

    // Test <= and >=
    assert(a <= b);
    assert(a <= c);
    assert(b >= a);
    assert(c >= a);
    assert(!(b <= a));
    assert(!(a >= b));

    // Numbers with different lengths
    BigInt d = 999;
    BigInt e = 1000;
    BigInt f = 123456789;
    BigInt g = 987654321;

    assert(d < e);
    assert(f < g);
    assert(e > d);
    assert(g > f);
    assert(d <= e);
    assert(f <= g);
    assert(e >= d);
    assert(g >= f);

    // Negative numbers
    BigInt neg_h = -10;
    BigInt neg_i = -100;
    BigInt neg_j = -5;

    assert(neg_i < neg_h);
    assert(neg_j > neg_h);
    assert(neg_i <= neg_h);
    assert(neg_j >= neg_h);

    // Mixed positive and negative
    BigInt pos_k = 100;
    BigInt neg_l = -100;
    BigInt zero = 0;

    assert(neg_l < pos_k);
    assert(pos_k > neg_l);
    assert(neg_l < zero);
    assert(zero > neg_l);

    cout << "Comparison tests passed!" << endl;
}
void testEdgeCases() {
    cout << "\nRunning edge case tests..." << endl;

    // Zero
    BigInt z("0");
    BigInt z2(0);
    assert(z == z2);
    assert(!(z < z2));
    assert(!(z > z2));
    assert(z <= z2);
    assert(z >= z2);

    // Zero vs. Positive/Negative
    BigInt positive_one("1");
    BigInt negative_one("-1");
    assert(z < positive_one);
    assert(z > negative_one);

    // Large numbers
    BigInt large1("9876543210123456789");
    BigInt large2("9876543210123456790");
    assert(large1 < large2);
    assert(large2 > large1);

    cout << "Edge case tests passed!" << endl;
}

int main() {
    testEqualityOperators();
    testComparisonOperators();
    testEdgeCases();

    cout << "\nAll tests passed successfully!" << endl;
    return 0;
}