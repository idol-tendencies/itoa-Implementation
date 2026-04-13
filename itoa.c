/* Programmer: Cameron Idol
   Purpose: Converts an unsigned integer (0-999) to a character string.
            Uses in-place approach with no temporary array.
   Class: CS112

   EC - Handling negative numbers (high-level description):
   To support negative numbers, change the parameter type from
   unsigned int to int. At the start of the function, check if
   src is less than 0. If it is, place a '-' character at dest[0]
   and move the index forward by 1. Then negate src (src = -src)
   to make it positive. From that point on, the same digit-extraction
   logic runs exactly the same way, just starting at dest[1] instead
   of dest[0]. The rest of the function stays unchanged. */

#include "itoa.h"

/* itoa - converts an unsigned int to a string
   dest: pointer to char array that will hold the result
   src: the unsigned integer to convert (0-999) */
void itoa(char* dest, unsigned int src)
{
    /* i keeps track of where we are writing in dest */
    int i = 0;

    /* Special case: if the number is 0, just store '0' */
    if(src == 0)
    {
        dest[0] = '0';
        dest[1] = '\0';
        return;
    }

    /* Figure out how many digits the number has
       and place each digit directly into dest.
       For a 3-digit number (100-999): hundreds is at index 0
       For a 2-digit number (10-99): tens is at index 0
       For a 1-digit number (1-9): ones is at index 0 */

    /* If the number is 100 or more, pull out the hundreds digit */
    if(src >= 100)
    {
        dest[i] = (src / 100) + '0';
        src = src % 100;
        i++;
    }

    /* If the number is 10 or more, pull out the tens digit.
       Also need this if we already wrote a hundreds digit
       and the tens place is 0 (like 305) */
    if(src >= 10 || i > 0)
    {
        dest[i] = (src / 10) + '0';
        src = src % 10;
        i++;
    }

    /* The ones digit (whatever is left) */
    dest[i] = src + '0';
    i++;

    /* Null terminate the string */
    dest[i] = '\0';
}
