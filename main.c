#include <stdio.h>
#include <stdlib.h>
#include "student.h"

ST *head = NULL;

int main(void)
{
    char choice;

    stud_load();

    while (1)
    {

printf("+-------------------------------------+\n");
printf("|       **STUDENT RECORD MENU**       |\n");
printf("+-------------------------------------+\n");
printf("|    NAME:BARATH E     ID:V26CE3B2    |\n");
printf("+-------------------------------------+\n");
printf("| A/a | Add New Record                |\n");
printf("| D/d | Delete a Record               |\n");
printf("| S/s | Show the List                 |\n");
printf("| M/m | Modify a Record               |\n");
printf("| V/v | Save                          |\n");
printf("| T/t | Sort the List                 |\n");
printf("| E/e | Exit                          |\n");
printf("+-------------------------------------+\n");

        printf("\nEnter Your Choice: ");
        scanf(" %c", &choice);
        while (getchar() != '\n')
            ;

        switch (choice)
        {
            case 'A': case 'a':
                stud_add();
                break;
            case 'D': case 'd':
                stud_del();
                break;
            case 'S': case 's':
                stud_show();
                break;
            case 'M': case 'm':
                stud_mod();
                break;
            case 'V': case 'v':
                stud_save();
                break;
            case 'T': case 't':
                stud_sort();
                break;
            case 'E': case 'e':
            {
                char exit_choice;

                printf("\nS/s : Save and Exit\n");
                printf("E/e : Exit Without Saving\n");
                printf("Enter Your Choice: ");
                scanf(" %c", &exit_choice);
                while (getchar() != '\n')
                    ;

                if (exit_choice == 'S' || exit_choice == 's')
                    stud_save();
                else if (exit_choice != 'E' && exit_choice != 'e')
                {
                    printf("Invalid choice. Returning to menu.\n");
                    break;
                }

                free_list();
                printf("Program closed.\n");
                return 0;
            }
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
