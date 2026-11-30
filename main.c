#include "string_functions.h"
#include "helper_functions.h"

void DisplayMenu()
{
    int iChoice = 0;

    char InputString[100] = {'\0'};
    char FirstString[100] = {'\0'};
    char SecondString[100] = {'\0'};

    do
    {
        printf("\n==============================================\n");
        printf("                  STRING CRAFT            \n");
        printf("              My Own String Library       \n");
        printf("\n==============================================\n");

        printf("1. Calculate String Length\n");
        printf("2. Reverse String\n");
        printf("3. Concatenate Strings\n");
        printf("4. Compare Strings\n");
        printf("5. Copy String\n");
        printf("6. Search Character\n");
        printf("7. Search Substring\n");
        printf("8. Convert to lower case\n");
        printf("9. Convert to UPPER CASE\n");
        printf("10. Exit\n");
        
        printf("\n==============================================\n");
        printf("Enter your choice : \n");
        if(scanf("%d",&iChoice) != 1)
        {
            fprintf(stderr, "Invalid input. Please enter a number\n");
            fflush(stdin);
            continue;
        }

        switch(iChoice)
        {
            case 1:
                AcceptOneString(InputString);
                printf("Length is : %d\n",StrLength(InputString));
                break;
            case 2:
                AcceptOneString(InputString);
                StrReverse(InputString);
                printf("Reversed string is : %s\n",InputString);
                break;
            case 3:
                AcceptTwoString(FirstString,SecondString);
                //StrConcat(FirstString,SecondString);
                //printf("Concatenated string is : %s\n",FirstStringString);
                break;
            case 4:
                break;
            case 5:
                break;
            case 6:
                break;
            case 7:
                break;
            case 8:
                AcceptOneString(InputString);
                StrLower(InputString);
                printf("Lowercase string is : %s\n",InputString);
                break;
            case 9:
                AcceptOneString(InputString);
                StrUpper(InputString);
                printf("Upper case string is : %s\n",InputString);
                break;
            case 10 :
                printf("Exiting...");
                break;
            default :
                printf("Invalid choice.\n");
        }

    }while(iChoice != 10);

}
////////////////////////////////////////
//
//  Entry point of the application
//
////////////////////////////////////////

int main()
{
    DisplayMenu();
    
    return EXIT_SUCCESS;
}