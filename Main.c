// 1. Add two integers using + operator.
#include <stdio.h>
int main() {
    int a = 5, b = 10;
    printf("Sum: %d\n", a + b);
    return 0;
}

// 2. Subtract two integers using - operator[cite: 1].
#include <stdio.h>
int main() {
    int a = 15, b = 5;
    printf("Difference: %d\n", a - b);
    return 0;
}

// 3. Multiply two float numbers using * operator[cite: 1].
#include <stdio.h>
int main() {
    float a = 2.5f, b = 4.0f;
    printf("Product: %.2f\n", a * b);
    return 0;
}

// 4. Divide two integers using / and print quotient[cite: 1].
#include <stdio.h>
int main() {
    int a = 20, b = 3;
    printf("Quotient: %d\n", a / b);
    return 0;
}

// 5. Use % operator to print the remainder[cite: 1].
#include <stdio.h>
int main() {
    int a = 20, b = 3;
    printf("Remainder: %d\n", a % b);
    return 0;
}

// 6. Perform all arithmetic operations on two numbers[cite: 1].
#include <stdio.h>
int main() {
    int a = 10, b = 4;
    printf("Add: %d, Sub: %d, Mul: %d, Div: %d, Mod: %d\n", 
           a+b, a-b, a*b, a/b, a%b);
    return 0;
}

// 7. Calculate area of circle using * operator and constant pi[cite: 1].
#include <stdio.h>
#define PI 3.14159
int main() {
    float r = 5.0f;
    printf("Area: %.2f\n", PI * r * r);
    return 0;
}

// 8. Calculate average of 5 numbers[cite: 1].
#include <stdio.h>
int main() {
    int n1=10, n2=20, n3=30, n4=40, n5=50;
    printf("Average: %.2f\n", (n1+n2+n3+n4+n5)/5.0f);
    return 0;
}

// 9. Calculate simple interest using arithmetic formula[cite: 1].
#include <stdio.h>
int main() {
    float p = 1000, r = 5, t = 2;
    printf("Simple Interest: %.2f\n", (p * r * t) / 100);
    return 0;
}

// 10. Evaluate expression: result = a + b * c - d / e[cite: 1].
#include <stdio.h>
int main() {
    int a=10, b=5, c=2, d=20, e=4;
    int result = a + b * c - d / e; 
    printf("Result: %d\n", result);
    return 0;
}

// 11. Use = to assign values to variables[cite: 1].
#include <stdio.h>
int main() {
    int x;
    x = 50; 
    printf("x is %d\n", x);
    return 0;
}

// 12. Use += operator to add and assign in one step[cite: 1].
#include <stdio.h>
int main() {
    int x = 10;
    x += 5; 
    printf("x += 5 is %d\n", x);
    return 0;
}

// 13. Use -= to subtract and assign in one step[cite: 1].
#include <stdio.h>
int main() {
    int x = 10;
    x -= 3;
    printf("x -= 3 is %d\n", x);
    return 0;
}

// 14. Use *= and /= operators[cite: 1].
#include <stdio.h>
int main() {
    int x = 10, y = 20;
    x *= 2; 
    y /= 4;
    printf("x *= 2 is %d, y /= 4 is %d\n", x, y);
    return 0;
}

// 15. Chain assignment: a = b = c = 10[cite: 1].
#include <stdio.h>
int main() {
    int a, b, c;
    a = b = c = 10;
    printf("a=%d, b=%d, c=%d\n", a, b, c);
    return 0;
}

// 16. Input two integers and check if they are equal (==)[cite: 1].
#include <stdio.h>
int main() {
    int a, b; scanf("%d %d", &a, &b);
    if(a == b) printf("Equal\n"); else printf("Not Equal\n");
    return 0;
}

// 17. Check if one number is greater than the other (>)[cite: 1].
#include <stdio.h>
int main() {
    int a=10, b=5;
    if(a > b) printf("%d is greater\n", a);
    return 0;
}

// 18. Check if one number is smaller than the other (<)[cite: 1].
#include <stdio.h>
int main() {
    int a=5, b=10;
    if(a < b) printf("%d is smaller\n", a);
    return 0;
}

// 19. Check if two floats are not equal (!=)[cite: 1].
#include <stdio.h>
int main() {
    float a = 1.2f, b = 1.3f;
    if(a != b) printf("Floats are not equal\n");
    return 0;
}

// 20. Use >= and <= to compare numbers[cite: 1].
#include <stdio.h>
int main() {
    int a = 10;
    if(a >= 10) printf("a is >= 10\n");
    if(a <= 20) printf("a is <= 20\n");
    return 0;
}

// 21. Compare age of two people using relational operators[cite: 1].
#include <stdio.h>
int main() {
    int age1 = 25, age2 = 30;
    if(age1 > age2) printf("Person 1 is older\n");
    else if(age1 < age2) printf("Person 2 is older\n");
    else printf("Same age\n");
    return 0;
}

// 22. Compare three numbers and print the biggest using only relational operators[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 15, c = 10;
    if(a > b && a > c) printf("%d is biggest\n", a);
    if(b > a && b > c) printf("%d is biggest\n", b);
    if(c > a && c > b) printf("%d is biggest\n", c);
    return 0;
}

// 23. Input two numbers and check if both are positive (assuming truncated text)[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 10;
    if(a > 0 && b > 0) printf("Both are positive\n");
    return 0;
}

// 24. Check if a number is divisible by 2 or 3 (||)[cite: 1].
#include <stdio.h>
int main() {
    int n = 9;
    if(n % 2 == 0 || n % 3 == 0) printf("Divisible by 2 or 3\n");
    return 0;
}

// 25. Use ! operator to reverse a boolean condition[cite: 1].
#include <stdio.h>
int main() {
    int isTrue = 1;
    if(!isTrue) printf("It is false\n"); 
    else printf("Reversed condition handled\n");
    return 0;
}

// 26. Validate user input (age between 18 and 60)[cite: 1].
#include <stdio.h>
int main() {
    int age; scanf("%d", &age);
    if(age >= 18 && age <= 60) printf("Valid age\n");
    else printf("Invalid age\n");
    return 0;
}

// 27. Check if a number is within a range using logical operators[cite: 1].
#include <stdio.h>
int main() {
    int n = 50;
    if(n >= 1 && n <= 100) printf("In range 1-100\n");
    return 0;
}

// 28. Check multiple conditions using combination of &&, ||, and ![cite: 1].
#include <stdio.h>
int main() {
    int age = 25, hasLicense = 1, isSuspended = 0;
    if((age >= 18 && hasLicense) || !isSuspended) {
        printf("Can drive\n");
    }
    return 0;
}

// 29. Demonstrate ++ (pre and post-increment)[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 5;
    printf("Pre: %d\n", ++a); // 6
    printf("Post: %d\n", b++); // 5
    return 0;
}

// 30. Demonstrate -- (pre and post-decrement)[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 5;
    printf("Pre: %d\n", --a); // 4
    printf("Post: %d\n", b--); // 5
    return 0;
}

// 31. Show difference between x++ and ++x[cite: 1].
#include <stdio.h>
int main() {
    int x = 10, y;
    y = x++; // y is 10, x becomes 11
    printf("x++, y=%d, x=%d\n", y, x);
    x = 10;
    y = ++x; // x becomes 11, y is 11
    printf("++x, y=%d, x=%d\n", y, x);
    return 0;
}

// 32. Show difference between x-- and --x[cite: 1].
#include <stdio.h>
int main() {
    int x = 10, y;
    y = x--; // y is 10, x becomes 9
    printf("x--, y=%d, x=%d\n", y, x);
    x = 10;
    y = --x; // x becomes 9, y is 9
    printf("--x, y=%d, x=%d\n", y, x);
    return 0;
}

// 33. Use increment and decrement operators in an expression and explain result[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 10;
    // a becomes 6, b becomes 9. Result = 6 + 9 = 15
    int res = ++a + --b;
    printf("Result: %d\n", res);
    return 0;
}

// 34. Perform AND operation (&) between two integers[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 3; // 101 & 011 = 001 (1)
    printf("a & b = %d\n", a & b);
    return 0;
}

// 35. Perform OR operation (|) between two integers[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 3; // 101 | 011 = 111 (7)
    printf("a | b = %d\n", a | b);
    return 0;
}

// 36. Perform XOR operation (^) between two integers[cite: 1].
#include <stdio.h>
int main() {
    int a = 5, b = 3; // 101 ^ 011 = 110 (6)
    printf("a ^ b = %d\n", a ^ b);
    return 0;
}

// 37. Use ~ operator to invert bits[cite: 1].
#include <stdio.h>
int main() {
    int a = 5; 
    printf("~a = %d\n", ~a); // -(5+1) = -6
    return 0;
}

// 38. Use left shift (<<) on an integer[cite: 1].
#include <stdio.h>
int main() {
    int a = 5; // 5 * 2^2 = 20
    printf("a << 2 = %d\n", a << 2);
    return 0;
}

// 39. Use right shift (>>) on an integer[cite: 1].
#include <stdio.h>
int main() {
    int a = 20; // 20 / 2^2 = 5
    printf("a >> 2 = %d\n", a >> 2);
    return 0;
}

// 40. Check even/odd using bitwise AND[cite: 1].
#include <stdio.h>
int main() {
    int n; scanf("%d", &n);
    if(n & 1) printf("Odd\n"); else printf("Even\n");
    return 0;
}

// 41. Swap two numbers using XOR operator (without temp variable)[cite: 1].
#include <stdio.h>
int main() {
    int a = 10, b = 20;
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("Swapped: a=%d, b=%d\n", a, b);
    return 0;
}

// 42. Use ternary operator to find the maximum of two numbers[cite: 1].
#include <stdio.h>
int main() {
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    printf("Max: %d\n", max);
    return 0;
}

// 43. Use ternary operator to check even or odd[cite: 1].
#include <stdio.h>
int main() {
    int n = 7;
    (n % 2 == 0) ? printf("Even\n") : printf("Odd\n");
    return 0;
}

// 44. Use nested ternary to find the largest among three numbers[cite: 1].
#include <stdio.h>
int main() {
    int a = 10, b = 25, c = 15;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest: %d\n", max);
    return 0;
}

// 45. Check pass or fail based on marks using ternary operator[cite: 1].
#include <stdio.h>
int main() {
    int marks = 45;
    (marks >= 40) ? printf("Pass\n") : printf("Fail\n");
    return 0;
}

// 46. Use ternary operator to print positive/negative/zero[cite: 1].
#include <stdio.h>
int main() {
    int n = -5;
    (n > 0) ? printf("Positive\n") : ((n < 0) ? printf("Negative\n") : printf("Zero\n"));
    return 0;
}

// 47. Use comma operator in a statement and explain its working[cite: 1].
#include <stdio.h>
int main() {
    // Comma operator evaluates left to right and returns the rightmost value
    int a = (5, 10, 15);
    printf("a = %d\n", a); // Prints 15
    return 0;
}

// 48. Use sizeof operator with all basic data types[cite: 1].
#include <stdio.h>
int main() {
    printf("char: %zu, int: %zu, float: %zu, double: %zu\n",
           sizeof(char), sizeof(int), sizeof(float), sizeof(double));
    return 0;
}

// 49. Use pointer arithmetic with * and & (basic level)[cite: 1].
#include <stdio.h>
int main() {
    int val = 42;
    int *ptr = &val; // & gets the address
    printf("Value via pointer: %d\n", *ptr); // * gets value at address
    return 0;
}

// 50. Write a program combining arithmetic, relational, and logical operators in a complex expression[cite: 1].
#include <stdio.h>
int main() {
    int a = 10, b = 5, c = 20;
    if ((a + b > c) && (a * 2 == c)) {
        printf("Condition met\n");
    } else {
        printf("Condition failed\n");
    }
    return 0;
}

#include <stdio.h>

// 51. int x=5; printf("%d", x++ + ++x);[cite: 1]
void q51() {
    int x = 5;
    printf("51: %d\n", x++ + ++x); // UNDEFINED BEHAVIOR
}

// 52. int x=3, y=4; int z = x++ + y++ + ++x + ++y;[cite: 1]
void q52() {
    int x = 3, y = 4;
    int z = x++ + y++ + ++x + ++y; // UNDEFINED BEHAVIOR
    printf("52: z=%d\n", z);
}

// 53. int a=1; printf("%d %d", a++, ++a);[cite: 1]
void q53() {
    int a = 1;
    // Parameter evaluation order in printf is compiler-dependent (UB/unspecified)
    printf("53: %d %d\n", a++, ++a); 
}

// 54. int x=10; int y = x++ + x++ + x++ + x++;[cite: 1]
void q54() {
    int x = 10;
    int y = x++ + x++ + x++ + x++; // UNDEFINED BEHAVIOR
    printf("54: y=%d\n", y);
}

// 55. int x=5; int y=++x + x++; printf("x=%d, y=%d\n",x,y);[cite: 1]
void q55() {
    int x = 5;
    int y = ++x + x++; // UNDEFINED BEHAVIOR
    printf("55: x=%d, y=%d\n", x, y);
}

// 56. int x=3; int y = x++ + x++ + ++x; printf("x=%d, y=%d\n",x,y);[cite: 1]
void q56() {
    int x = 3;
    int y = x++ + x++ + ++x; // UNDEFINED BEHAVIOR
    printf("56: x=%d, y=%d\n", x, y);
}

// 57. int x=10; int y = ++x + ++x; printf("x=%d, y=%d\n",x,y);[cite: 1]
void q57() {
    int x = 10;
    int y = ++x + ++x; // UNDEFINED BEHAVIOR
    printf("57: x=%d, y=%d\n", x, y);
}

// 58. int a=1; int b = a++ + a++ + a++; printf("a=%d, b=%d\n",a,b);[cite: 1]
void q58() {
    int a = 1;
    int b = a++ + a++ + a++; // UNDEFINED BEHAVIOR
    printf("58: a=%d, b=%d\n", a, b);
}

// 59. int x=2, y=3; int z = x++ + ++y + x + y++; printf("x=%d, y=%d, z=%d\n",x,y,z);[cite: 1]
void q59() {
    int x = 2, y = 3;
    int z = x++ + ++y + x + y++; // UNDEFINED BEHAVIOR
    printf("59: x=%d, y=%d, z=%d\n", x, y, z);
}

// 60. int i=1; int result = ++i * i++; printf("i=%d, result=%d\n",i,result);[cite: 1]
void q60() {
    int i = 1;
    int result = ++i * i++; // UNDEFINED BEHAVIOR
    printf("60: i=%d, result=%d\n", i, result);
}

// 61. int x=4; int y = x++ - ++x + x++; printf("x=%d, y=%d\n",x,y);[cite: 1]
void q61() {
    int x = 4;
    int y = x++ - ++x + x++; // UNDEFINED BEHAVIOR
    printf("61: x=%d, y=%d\n", x, y);
}

// 62. int x=5; int y = x++ + x++ + x++; printf("x=%d, y=%d\n",x,y);[cite: 1]
void q62() {
    int x = 5;
    int y = x++ + x++ + x++; // UNDEFINED BEHAVIOR
    printf("62: x=%d, y=%d\n", x, y);
}

// 63. int a=3; int b = ++a + a++ + ++a + a; printf("a=%d, b=%d\n",a,b);[cite: 1]
void q63() {
    int a = 3;
    int b = ++a + a++ + ++a + a; // UNDEFINED BEHAVIOR
    printf("63: a=%d, b=%d\n", a, b);
}

// 64. int a=2, b=2; int c = a++ + b++ + ++a + ++b; printf("a=%d, b=%d, c=%d\n",a,b,c);[cite: 1]
void q64() {
    int a = 2, b = 2;
    int c = a++ + b++ + ++a + ++b; // UNDEFINED BEHAVIOR
    printf("64: a=%d, b=%d, c=%d\n", a, b, c);
}

int main() {
    q51(); q52(); q53(); q54(); q55(); q56(); q57(); 
    q58(); q59(); q60(); q61(); q62(); q63(); q64();
    return 0;
}

// 65. Use increment operator to add 1 to a number without using +[cite: 1].
#include <stdio.h>
int main() {
    int n = 5;
    n++; // Adds 1 without using the standalone '+' arithmetic symbol
    // Alternatively using bitwise: n = -~n;
    printf("Added 1: %d\n", n);
    return 0;
}

// 66. Use decrement operator to subtract 1 from a number without using -[cite: 1].
#include <stdio.h>
int main() {
    int n = 5;
    n--; // Subtracts 1 without using standalone '-'
    // Alternatively using bitwise: n = ~-n;
    printf("Subtracted 1: %d\n", n);
    return 0;
}

// 67. Calculate the sum of 5 consecutive numbers using only ++[cite: 1].
#include <stdio.h>
int main() {
    int n = 1; // Starting number
    int sum = n;
    
    n++; sum += n; // (Using ++ to get consecutive numbers)
    n++; sum += n;
    n++; sum += n;
    n++; sum += n;
    
    printf("Sum of 5 consecutive numbers starting from 1: %d\n", sum);
    return 0;
}

