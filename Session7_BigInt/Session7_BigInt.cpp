#include <iostream>
#include <cassert>
#include "BigInt.h"

using namespace std;

void runMOPTest(BigInt& num1, BigInt& num2, const std::string& expectedResult, const std::string& testName) {
    BigInt result = num1 - num2;
    std::cout << "Test: " << testName << std::endl;
    std::cout << "  Calculation: " << num1 << " - " << num2 << std::endl;
    std::cout << "  Expected: " << expectedResult << std::endl;
    std::cout << "  Result:   " << result << std::endl;

    if (result == expectedResult) {
        std::cout << "  Status: PASS" << std::endl << std::endl;

    }
    else {
        std::cout << "  Status: FAIL" << std::endl << std::endl;

    }
}
void runPOPTest(BigInt& num1, BigInt& num2, const std::string& expectedResult, const std::string& testName) {
    BigInt result = num1 + num2;
    std::cout << "Test: " << testName << std::endl;
    std::cout << "  Calculation: " << num1 << " + " << num2 << std::endl;
    std::cout << "  Expected: " << expectedResult << std::endl;
    std::cout << "  Result:   " << result << std::endl;

    if (result == expectedResult) {
        std::cout << "  Status: PASS" << std::endl << std::endl;

    }
    else {
        std::cout << "  Status: FAIL" << std::endl << std::endl;

    }
}
void runMUOPTest(BigInt& num1, BigInt& num2, const std::string& expectedResult, const std::string& testName) {
    BigInt result = num1 * num2;
    std::cout << "Test: " << testName << std::endl;
    std::cout << "  Calculation: " << num1 << " * " << num2 << std::endl;
    std::cout << "  Expected: " << expectedResult << std::endl;
    std::cout << "  Result:   " << result << std::endl;

    if (result == expectedResult) {
        std::cout << "  Status: PASS" << std::endl << std::endl;

    }
    else {
        std::cout << "  Status: FAIL" << std::endl << std::endl;

    }
}
//void runDOPTest(BigInt& num1, BigInt& num2, const std::string& expectedResult, const std::string& testName) {
//    BigInt result = num1 / num2;
//    std::cout << "Test: " << testName << std::endl;
//    std::cout << "  Calculation: " << num1 << " / " << num2 << std::endl;
//    std::cout << "  Expected: " << expectedResult << std::endl;
//    std::cout << "  Result:   " << result << std::endl;
//
//    if (result == expectedResult) {
//        std::cout << "  Status: PASS" << std::endl << std::endl;
//
//    }
//    else {
//        std::cout << "  Status: FAIL" << std::endl << std::endl;
//
//    }
//}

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
void runEqCoOPTests()
{
    testEqualityOperators();
    testComparisonOperators();
    testEdgeCases();

    cout << "\nAll tests passed successfully!\n" << endl;

}

void runMinusOPTests1()
{
    std::cout << "--- BigInt Subtraction Tests ---" << std::endl << std::endl;

    // Test Case 1: Positive result (larger - smaller)
    BigInt num1_1("123456789012345");
    BigInt num1_2("12345");
    runMOPTest(num1_1, num1_2, "123456789000000", "Positive Result");

    // Test Case 2: Negative result (smaller - larger)
    BigInt num2_1("123");
    BigInt num2_2("456789");
    runMOPTest(num2_1, num2_2, "-456666", "Negative Result");

    // Test Case 3: Result is zero (number - itself)
    BigInt num3_1("987654321");
    BigInt num3_2("987654321");
    runMOPTest(num3_1, num3_2, "0", "Result is Zero");

    // Test Case 4: Involving zero
    BigInt num4_1("0");
    BigInt num4_2("12345");
    runMOPTest(num4_1, num4_2, "-12345", "Subtract from Zero");

    BigInt num4_3("54321");
    BigInt num4_4("0");
    runMOPTest(num4_3, num4_4, "54321", "Subtract Zero");

    // Test Case 5: Subtracting two negative numbers
    BigInt num5_1("-100");
    BigInt num5_2("-50");
    runMOPTest(num5_1, num5_2, "-50", "Negative - Negative (Result Negative)");

    BigInt num5_3("-50");
    BigInt num5_4("-100");
    runMOPTest(num5_3, num5_4, "50", "Negative - Negative (Result Positive)");

    // Test Case 6: Subtracting a negative number from a positive number
    BigInt num6_1("1000");
    BigInt num6_2("-500");
    runMOPTest(num6_1, num6_2, "1500", "Positive - Negative");

}
void runMinusOPTests2()
{
    std::cout << "--- Advanced BigInt Subtraction Tests ---" << std::endl << std::endl;

    // Test Case 1: Subtraction with extensive borrowing
    //  - This tests your logic for handling carries across multiple digits.
    BigInt tc1_1("1000000000000");
    BigInt tc1_2("1");
    runMOPTest(tc1_1, tc1_2, "999999999999", "Large-scale Borrowing");

    // Test Case 2: Subtraction from a number with many zeros
    //  - Tests borrowing when the number being subtracted from has many trailing zeros.
    BigInt tc2_1("5000000");
    BigInt tc2_2("456");
    runMOPTest(tc2_1, tc2_2, "4999544", "Borrowing from Zeros");

    // Test Case 3: Subtraction of a number with more digits
    //  - This tests your handling of different lengths in a more difficult scenario.
    BigInt tc3_1("1000");
    BigInt tc3_2("999999");
    runMOPTest(tc3_1, tc3_2, "-998999", "Subtraction with More Digits in Second Number");

    // Test Case 4: Negative number subtraction that requires a positive result
    //  - `(-A) - (-B) = B - A` where `B > A`
    BigInt tc4_1("-12345");
    BigInt tc4_2("-12300");
    runMOPTest(tc4_1, tc4_2, "-45", "Negative - Negative (Positive Result)");

    // Test Case 5: Subtracting two negative numbers, resulting in a negative number
    //  - `(-A) - (-B) = B - A` where `A > B`
    BigInt tc5_1("-12345");
    BigInt tc5_2("-123000");
    runMOPTest(tc5_1, tc5_2, "110655", "Negative - Negative (Negative Result)");

    // Test Case 6: Subtracting a number from itself with a negative sign
    //  - Tests if `-A - (-A)` correctly evaluates to `0`.
    BigInt tc6_1("-987654321");
    BigInt tc6_2("-987654321");
    runMOPTest(tc6_1, tc6_2, "0", "Negative - Self");

    // Test Case 7: A large number subtracted from a small negative number
    //  - `(-A) - B = -(A + B)`
    BigInt tc7_1("-1");
    BigInt tc7_2("99999999");
    runMOPTest(tc7_1, tc7_2, "-100000000", "Negative - Positive");

    // Test Case 8: Zero subtracted from a negative number
    //  - `(-A) - 0 = -A`
    BigInt tc8_1("-555555");
    BigInt tc8_2("0");
    runMOPTest(tc8_1, tc8_2, "-555555", "Negative - Zero");
}
void runMinusOPTests3()
{
    std::cout << "--- Harder BigInt Subtraction Tests ---" << std::endl << std::endl;

    // Test Case 1: Extreme borrowing
    // This tests the cascading borrow effect across a long string of zeros.
    BigInt tc1_1("100000000000000000000");
    BigInt tc1_2("1");
    runMOPTest(tc1_1, tc1_2, "99999999999999999999", "Extreme Borrowing");

    // Test Case 2: Subtraction from zero
    // This specifically tests the 0 - (-A) = A case, a common edge case.
    BigInt tc2_1("0");
    BigInt tc2_2("-9876543210");
    runMOPTest(tc2_1, tc2_2, "9876543210", "Zero - Negative Number");

    // Test Case 3: Subtracting a large number from a smaller negative number
    // This tests (-A) - B = -(A + B)
    BigInt tc3_1("-12345");
    BigInt tc3_2("67890");
    runMOPTest(tc3_1, tc3_2, "-80235", "Negative - Positive");

    // Test Case 4: Long positive number subtraction
    // Ensures correctness with very long strings that exceed `long long` limits.
    BigInt tc4_1("987654321098765432109876543210");
    BigInt tc4_2("123456789012345678901234567890");
    runMOPTest(tc4_1, tc4_2, "864197532086419753208641975320", "Long Positive Subtraction");

    // Test Case 5: Long negative number subtraction
    // Tests (-A) - (-B) = B - A with very long numbers.
    BigInt tc5_1("-999888777666555444333222111000");
    BigInt tc5_2("-111222333444555666777888999000");
    runMOPTest(tc5_1, tc5_2, "-888666444221999777555333112000", "Long Negative Subtraction");

    // Test Case 6: Subtraction resulting in a single digit or zero from a long number
    // Checks for correct stripping of leading zeros from the final result.
    BigInt tc6_1("1000000000000");
    BigInt tc6_2("999999999999");
    runMOPTest(tc6_1, tc6_2, "1", "Result is a single digit");
}
void runAllMinusOPTests()
{
    runMinusOPTests1();
    runMinusOPTests2();
    runMinusOPTests3();

}

void runPlusOPTests1()
{
    std::cout << "--- BigInt Addition Tests ---" << std::endl << std::endl;

    BigInt p1_a("123");
    BigInt p1_b("456");
    runPOPTest(p1_a, p1_b, "579", "Positive Addition (no carry)");

    BigInt p2_a("987");
    BigInt p2_b("123");
    runPOPTest(p2_a, p2_b, "1110", "Positive Addition (with carry)");

    BigInt p3_a("999");
    BigInt p3_b("1");
    runPOPTest(p3_a, p3_b, "1000", "Positive Addition (more digits)");

    BigInt p4_a("1");
    BigInt p4_b("999");
    runPOPTest(p4_a, p4_b, "1000", "Positive Addition (more digits, order swapped)");

    std::cout << "---------------------------------" << std::endl << std::endl;

    // 2. Negative Numbers
    BigInt n1_a("-123");
    BigInt n1_b("-456");
    runPOPTest(n1_a, n1_b, "-579", "Negative Addition (no carry)");

    BigInt n2_a("-987");
    BigInt n2_b("-123");
    runPOPTest(n2_a, n2_b, "-1110", "Negative Addition (with carry)");

    BigInt n3_a("-999");
    BigInt n3_b("-1");
    runPOPTest(n3_a, n3_b, "-1000", "Negative Addition (more digits)");

    std::cout << "---------------------------------" << std::endl << std::endl;

}
void runPlusOPTests2()
{
    std::cout << "--- Advanced BigInt Addition Tests ---" << std::endl << std::endl;

    // 3. Mixed Signs
    BigInt m1_a("500");
    BigInt m1_b("-200");
    runPOPTest(m1_a, m1_b, "300", "Mixed Signs (Positive Result: |A| > |B|)");

    BigInt m2_a("200");
    BigInt m2_b("-500");
    runPOPTest(m2_a, m2_b, "-300", "Mixed Signs (Negative Result: |B| > |A|)");

    BigInt m3_a("1000");
    BigInt m3_b("-1000");
    runPOPTest(m3_a, m3_b, "0", "Mixed Signs (Zero Result: |A| == |B|)");

    BigInt m4_a("-500");
    BigInt m4_b("200");
    runPOPTest(m4_a, m4_b, "-300", "Mixed Signs (Negative Result: |A| > |B|, order swapped)");

    BigInt m5_a("-200");
    BigInt m5_b("500");
    runPOPTest(m5_a, m5_b, "300", "Mixed Signs (Positive Result: |B| > |A|, order swapped)");

    std::cout << "---------------------------------" << std::endl << std::endl;

}
void runPlusOPTests3()
{
    std::cout << "--- Harder BigInt Addition Tests ---" << std::endl << std::endl;

    // 4. Zero and Edge Cases
    BigInt z1_a("12345");
    BigInt z1_b("0");
    runPOPTest(z1_a, z1_b, "12345", "Addition with zero (positive + zero)");

    BigInt z2_a("0");
    BigInt z2_b("98765");
    runPOPTest(z2_a, z2_b, "98765", "Addition with zero (zero + positive)");

    BigInt z3_a("-9876");
    BigInt z3_b("0");
    runPOPTest(z3_a, z3_b, "-9876", "Addition with zero (negative + zero)");

    BigInt z4_a("0");
    BigInt z4_b("-54321");
    runPOPTest(z4_a, z4_b, "-54321", "Addition with zero (zero + negative)");

    BigInt z5_a("0");
    BigInt z5_b("0");
    runPOPTest(z5_a, z5_b, "0", "Addition with zero (zero + zero)");

    // Very large numbers
    BigInt l1_a("987654321987654321000000000000000000000");
    BigInt l1_b("123456789123456789000000000000000000000");
    runPOPTest(l1_a, l1_b, "1111111111111111110000000000000000000000", "Large Number Addition");

    // Different lengths
    BigInt dl1_a("100000000000000000000");
    BigInt dl1_b("1");
    runPOPTest(dl1_a, dl1_b, "100000000000000000001", "Different Lengths (long + short)");

    BigInt dl2_a("1");
    BigInt dl2_b("100000000000000000000");
    runPOPTest(dl2_a, dl2_b, "100000000000000000001", "Different Lengths (short + long)");

    BigInt dl3_a("-100000000000000000000");
    BigInt dl3_b("1");
    runPOPTest(dl3_a, dl3_b, "-99999999999999999999", "Different Lengths (negative long + positive short)");

    BigInt dl4_a("1");
    BigInt dl4_b("-100000000000000000000");
    runPOPTest(dl4_a, dl4_b, "-99999999999999999999", "Different Lengths (positive short + negative long)");

    BigInt dl5_a("100");
    BigInt dl5_b("-99");
    runPOPTest(dl5_a, dl5_b, "1", "Mixed Signs (Small positive, large negative absolute diff)");

    BigInt dl6_a("99");
    BigInt dl6_b("-100");
    runPOPTest(dl6_a, dl6_b, "-1", "Mixed Signs (Small negative, large positive absolute diff)");

    std::cout << "---------------------------------" << std::endl << std::endl;

}
void runAllPlusOPTests()
{
    runPlusOPTests1();
    runPlusOPTests2();
    runPlusOPTests3();

}

void runMultiplyOPTests1() {
    std::cout << "--- BigInt Multiplication Tests ---" << std::endl << std::endl;

    // Positive * Positive
    BigInt pos1("123");
    BigInt pos2("45");
    runMUOPTest(pos1, pos2, "5535", "Positive * Positive");

    // Positive * Negative
    BigInt pos3("123");
    BigInt neg1("-45");
    runMUOPTest(pos3, neg1, "-5535", "Positive * Negative");

    // Negative * Positive
    BigInt neg2("-123");
    BigInt pos4("45");
    runMUOPTest(neg2, pos4, "-5535", "Negative * Positive");

    // Negative * Negative
    BigInt neg3("-123");
    BigInt neg4("-45");
    runMUOPTest(neg3, neg4, "5535", "Negative * Negative");

    // Multiplication by Zero
    BigInt zero("0");
    BigInt large_pos("9876543210");
    BigInt large_neg("-9876543210");
    runMUOPTest(large_pos, zero, "0", "Positive * Zero");
    runMUOPTest(zero, large_neg, "0", "Zero * Negative");

    // Multiplication by One
    BigInt one("1");
    BigInt neg_one("-1");
    BigInt num_p("54321");
    BigInt num_n("-54321");
    runMUOPTest(num_p, one, "54321", "Positive * One");
    runMUOPTest(num_n, one, "-54321", "Negative * One");
    runMUOPTest(num_p, neg_one, "-54321", "Positive * Negative One");
    runMUOPTest(num_n, neg_one, "54321", "Negative * Negative One");

    // Large number multiplication
    BigInt large_num1("9876543210987654321");
    BigInt large_num2("1234567890123456789");
    runMUOPTest(large_num1, large_num2, "12193263113702179522374638011112635269", "Large * Large");

    // Multiplication with different lengths
    BigInt long_num("1000000000");
    BigInt short_num("100");
    runMUOPTest(long_num, short_num, "100000000000", "Long * Short");
    runMUOPTest(short_num, long_num, "100000000000", "Short * Long");
}
void runMultipluOPTests2() {
    std::cout << "--- Advanced BigInt Multiplication Tests ---" << std::endl << std::endl;

    // Very large numbers
    BigInt big1("123456789123456789");
    BigInt big2("987654321987654321");
    runMUOPTest(big1, big2, "121932631356500531347203169112635269", "Very Large * Very Large");

    // Multiplying by negative large numbers
    BigInt nbig1("-123456789123456789");
    BigInt nbig2("987654321987654321");
    runMUOPTest(nbig1, nbig2, "-121932631356500531347203169112635269", "Negative Large * Positive Large");

    BigInt nbig3("123456789123456789");
    BigInt nbig4("-987654321987654321");
    runMUOPTest(nbig3, nbig4, "-121932631356500531347203169112635269", "Positive Large * Negative Large");

    BigInt nbig5("-123456789123456789");
    BigInt nbig6("-987654321987654321");
    runMUOPTest(nbig5, nbig6, "121932631356500531347203169112635269", "Negative Large * Negative Large");

    // Multiplying numbers with many zeros
    BigInt zeros1("1000000000000000000");
    BigInt zeros2("1000000000000000000");
    runMUOPTest(zeros1, zeros2, "1000000000000000000000000000000000000", "Many Zeros * Many Zeros");

    // Multiplying by powers of ten
    BigInt powten1("123456789");
    BigInt powten2("1000000");
    runMUOPTest(powten1, powten2, "123456789000000", "Multiply by Power of Ten");

    // Multiplying numbers with different lengths
    BigInt diff1("1");
    BigInt diff2("1000000000000000000000000000000");
    runMUOPTest(diff1, diff2, "1000000000000000000000000000000", "Short * Long");

    BigInt diff3("1000000000000000000000000000000");
    BigInt diff4("1");
    runMUOPTest(diff3, diff4, "1000000000000000000000000000000", "Long * Short");

    // Multiplying by negative one
    BigInt negone("-1");
    BigInt posnum("123456789123456789123456789");
    runMUOPTest(negone, posnum, "-123456789123456789123456789", "Negative One * Positive Large");

    runMUOPTest(posnum, negone, "-123456789123456789123456789", "Positive Large * Negative One");

    // Multiplying two single-digit negatives
    BigInt negsd1("-9");
    BigInt negsd2("-8");
    runMUOPTest(negsd1, negsd2, "72", "Negative Single Digit * Negative Single Digit");

    std::cout << "---------------------------------" << std::endl << std::endl;
}
void runAllMuOPTests() {
    runMultiplyOPTests1();
    runMultipluOPTests2();

}

//void runDivisionOPTests() {
//    std::cout << "--- BigInt Division Tests ---" << std::endl << std::endl;
//
//    // Positive / Positive
//    BigInt pos1("100");
//    BigInt pos2("10");
//    runDOPTest(pos1, pos2, "10", "Positive / Positive (no remainder)");
//    BigInt pos3("101");
//    BigInt pos4("10");
//    runDOPTest(pos3, pos4, "10", "Positive / Positive (with remainder)");
//
//    // Positive / Negative
//    BigInt pos5("100");
//    BigInt neg1("-10");
//    runDOPTest(pos5, neg1, "-10", "Positive / Negative");
//
//    // Negative / Positive
//    BigInt neg2("-100");
//    BigInt pos6("10");
//    runDOPTest(neg2, pos6, "-10", "Negative / Positive");
//
//    // Negative / Negative
//    BigInt neg3("-100");
//    BigInt neg4("-10");
//    runDOPTest(neg3, neg4, "10", "Negative / Negative");
//
//    // Division by One
//    BigInt one("1");
//    BigInt neg_one("-1");
//    BigInt num_p("54321");
//    BigInt num_n("-54321");
//    runDOPTest(num_p, one, "54321", "Positive / One");
//    runDOPTest(num_n, one, "-54321", "Negative / One");
//    runDOPTest(num_p, neg_one, "-54321", "Positive / Negative One");
//    runDOPTest(num_n, neg_one, "54321", "Negative / Negative One");
//
//    // Division with different lengths
//    BigInt long_num("123456789123456789");
//    BigInt short_num("100000");
//    runDOPTest(long_num, short_num, "1234567891", "Long / Short");
//
//    // Division where quotient is zero
//    BigInt small_num("100");
//    BigInt large_num("10000000");
//    runDOPTest(small_num, large_num, "0", "Small / Large");
//
//    // Division by zero (should handle gracefully, e.g., throw an exception)
//    // Note: The `runDOPTest` function will likely fail here unless the `BigInt` class
//    //       is designed to handle this. For this test, it's more about observing the behavior.
//    BigInt zero("0");
//    try {
//        BigInt result = large_num / zero;
//        std::cout << "Test: Division by Zero" << std::endl;
//        std::cout << "  Calculation: " << large_num << " / " << zero << std::endl;
//        std::cout << "  Result: " << result << std::endl;
//        std::cout << "  Status: FAIL (Did not handle division by zero)" << std::endl << std::endl;
//    }
//    catch (const std::exception& e) {
//        std::cout << "Test: Division by Zero" << std::endl;
//        std::cout << "  Calculation: " << large_num << " / " << zero << std::endl;
//        std::cout << "  Status: PASS (Caught expected exception)" << std::endl << std::endl;
//    }
//}

int main() {
    //runEqCoOPTests();
    //runAllMinusOPTests();
    //runAllPlusOPTests();
    runAllMuOPTests();
    //runDivisionOPTests();

    return 0;

}
