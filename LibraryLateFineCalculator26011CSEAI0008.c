#include <stdio.h>

int main()
{
    char bookTitles[50][45];
    int allowedDays[50], daysKept[50];
    float fines[50];

    int count = 0;
    int choice, overdueDays;
    float totalFines;
    int i;

    do
    {
        printf("\n========== LIBRARY LATE FINE CALCULATOR ==========\n");
        printf("1. Add Book Details\n");
        printf("2. Display All Book Records\n");
        printf("3. Calculate Total Fine\n");
        printf("4. Display Only Overdue Books\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count >= 50)
                {
                    printf("\nBook storage is full!\n");
                    break;
                }

                printf("\nEnter Book Title: ");
                scanf(" %44[^\n]", bookTitles[count]);

                printf("Enter Allowed Days: ");
                scanf("%d", &allowedDays[count]);

                printf("Enter Actual Days Kept: ");
                scanf("%d", &daysKept[count]);

                if (allowedDays[count] <= 0 ||
                    daysKept[count] < 0)
                {
                    printf("\nInvalid day values! Record not added.\n");
                    break;
                }

                overdueDays = daysKept[count] - allowedDays[count];

                if (overdueDays > 0)
                {
                    fines[count] = overdueDays * 2.0;
                }
                else
                {
                    fines[count] = 0;
                }

                count++;

                printf("\nBook details added successfully!\n");
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo book records available.\n");
                    break;
                }

                printf("\n========== ALL BOOK RECORDS ==========\n");

                for (i = 0; i < count; i++)
                {
                    printf("\nBook Title: %s\n", bookTitles[i]);
                    printf("Allowed Days: %d\n", allowedDays[i]);
                    printf("Days Kept: %d\n", daysKept[i]);
                    printf("Fine Amount: Rs. %.2f\n", fines[i]);
                }
                break;

            case 3:
                totalFines = 0;

                for (i = 0; i < count; i++)
                {
                    totalFines = totalFines + fines[i];
                }

                printf("\nTotal Fine Amount = Rs. %.2f\n",
                       totalFines);
                break;

            case 4:
                printf("\n========== OVERDUE BOOKS ==========\n");

                int found = 0;

                for (i = 0; i < count; i++)
                {
                    if (daysKept[i] > allowedDays[i])
                    {
                        printf("\nBook Title: %s\n", bookTitles[i]);
                        printf("Overdue Days: %d\n",
                               daysKept[i] - allowedDays[i]);
                        printf("Fine Amount: Rs. %.2f\n", fines[i]);

                        found = 1;
                    }
                }

                if (found == 0)
                {
                    printf("No overdue books found.\n");
                }
                break;

            case 5:
                printf("\nThank you for using Library Late Fine Calculator!\n");
                break;

            default:
                printf("\nInvalid choice! Please select 1 to 5.\n");
        }

    } while (choice != 5);

    return 0;
}