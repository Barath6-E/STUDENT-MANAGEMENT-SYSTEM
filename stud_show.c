#include <stdio.h>
#include "student.h"

void stud_show(void)
{
    ST *temp = head;

    if (head == NULL)
    {
        printf("No student records available.\n");
        return;
    }

    printf("\n+-------------+------------------------+------------+\n");
    printf("|   Roll No   | %-22s | Percentage |\n", "Name");
    printf("+-------------+------------------------+------------+\n");

    while (temp != NULL)
    {
           printf("|     %-6d  | %-22s |   %6.2f   |\n",
           temp->roll, temp->name, temp->percentage);
           temp = temp->next;
    }

    printf("+-------------+------------------------+------------+\n");
}
