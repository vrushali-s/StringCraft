#include "helper_functions.h"
#include "string_functions.h"

/**
* @brief Calculates the length of a string
*
* @param String pointer to the input string
* @return Length of the string
*
* @author Vrushali Prakash Shinde
* @date 29/11/2026
*/

int StrLength(char *str)
{
    int iLength = 0;

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    return iLength;
}

/**
* @brief Reverses the given string in place
*
* @param String pointer to the input string
* @return None
*
* @author Vrushali Prakash Shinde
* @date 29/11/2026
*/

void StrReverse(char *str)
{
    char *start = NULL;
    char *end = NULL;
    char cTemp = '\0';

    start = str;
    end = str;

    while(*end != '\0')
    {
        end++;
    }

    end--;

    while(start < end)
    {
        cTemp = *start;
        *start = *end;
        *end = cTemp;

        start++;
        end--;
    }
}

/**
* @brief Converts all alphabetic characters 
in a string to lowercase
*
* @param String pointer to the input string
* @return None
*
* @author Vrushali Prakash Shinde
* @date 30/11/2026
*/

void StrLower(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            *str = *str + 32;
        }
        str++;
    }
}

/**
* @brief Converts all alphabetic characters 
in a string to uppercase
*
* @param String pointer to the input string
* @return None
*
* @author Vrushali Prakash Shinde
* @date 30/11/2026
*/

void StrUpper(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            *str = *str - 32;
        }
        str++;
    }
}