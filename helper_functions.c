#include "helper_functions.h"

/**
* @brief Accepts one input string from user
*
* @param String pointer to the input string
* @return None
*
* @author Vrushali Prakash Shinde
* @date 29/11/2026
*/

void AcceptOneString(char *InputString)
{
    fflush(stdin);
    
    printf("Enter a string : \n");
    if(scanf("%[^'\n']s",InputString) != 1)
    {
        fprintf(stderr, "ERROR : Failed to read input.\n");
        return;
    }
}

/**
* @brief Accepts two input strings from user
*
* @param String pointer to the first and 
second input string
* @return None
*
* @author Vrushali Prakash Shinde
* @date 29/11/2026
*/

void AcceptTwoString(char *FirstString, char *SecondString)
{
    fflush(stdin);

    printf("Enter first string : \n");
    if(scanf("%[^'\n']s",FirstString) != 1)
    {
        fprintf(stderr, "ERROR : Failed to read input.\n");
        return;
    }

    printf("Enter second string : \n");
    if(scanf("%[^'\n']s",SecondString) != 1)
    {
        fprintf(stderr, "ERROR : Failed to read input.\n");
        return;
    }
}