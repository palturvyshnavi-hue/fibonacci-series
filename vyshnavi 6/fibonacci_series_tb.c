#include <stdio.h>

int fibonacci_term(int n)
{
    int a = 0;
    int b = 1;
    int next;

    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    for (int i = 2; i <= n; i++)
    {
        next = a + b;
        a = b;
        b = next;
    }

    return b;
}

int main()
{
    int testNumbers[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int expected[]    = {0, 1, 1, 2, 3, 5, 8, 13, 21, 34};

    int size = sizeof(testNumbers) / sizeof(testNumbers[0]);
    int passed = 0;

    printf("Fibonacci Series Testbench\n");
    printf("--------------------------\n");

    for (int i = 0; i < size; i++)
    {
        int result = fibonacci_term(testNumbers[i]);

        printf("Term %d | Expected: %d | Result: %d | ",
               testNumbers[i], expected[i], result);

        if (result == expected[i])
        {
            printf("PASS\n");
            passed++;
        }
        else
        {
            printf("FAIL\n");
        }
    }

    printf("--------------------------\n");
    printf("Tests Passed: %d/%d\n", passed, size);

    if (passed == size)
        printf("All tests passed successfully!\n");
    else
        printf("Some tests failed.\n");

    return 0;
}