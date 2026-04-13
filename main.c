/* Programmer: Cameron Idol
   Purpose: Tests the itoa function by converting integers to strings.
   Class: CS112 */

#include <stdio.h>
#include "itoa.h"

int main()
{
    /* result holds the converted string, max 3 digits + null = 4 chars */
    char result[4];

    /* testNums is an array of numbers to test itoa with */
    unsigned int testNums[] = {0, 5, 42, 99, 100, 305, 999};

    /* numTests stores how many test numbers we have */
    int numTests = 7;

    printf("\nTesting itoa function:\n");
    printf("\n%-10s %-10s\n", "Integer", "String");
    printf("--------------------\n");

    for(int i = 0; i < numTests; i++)
    {
        itoa(result, testNums[i]);
        printf("%-10d %-10s\n", testNums[i], result);
    }

    return 0;
}
