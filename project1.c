#include <stdio.h>

#define MAX 20

int main() {
    int id[MAX], attendance[MAX], n = 0;
    char name[MAX][30];
    int choice = 0, i, search, found;

    while (choice != 5) {
        printf("\n===== University Event Management System =====");
        printf("\n1. Add Participant");
        printf("\n2. View Participants");
        printf("\n3. Mark Attendance");
        printf("\n4. Check Certificate");
        printf("\n5. Exit");
        printf("\nEnter Choice: ");

        if (scanf("%d", &choice) != 1) break; // Basic input safety

        if (choice == 1) {
            if (n >= MAX) {
                printf("Error: System limit reached (%d participants max).\n", MAX);
            } else {
                printf("Enter ID: ");
                scanf("%d", &id[n]);

                printf("Enter Name: ");
                scanf(" %29[^\n]", name[n]); // Capped at 29 chars

                attendance[n] = 0;
                n++;
                printf("Participant Added Successfully!\n");
            }
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("No participants added yet.\n");
            } else {
                for (i = 0; i < n; i++) {
                    printf("\nID: %d", id[i]);
                    printf("\nName: %s", name[i]);
                    printf("\nAttendance: %s\n",
                           attendance[i] ? "Present" : "Absent");
                }
            }
        }

        else if (choice == 3) {
            printf("Enter ID: ");
            scanf("%d", &search);

            found = 0;
            for (i = 0; i < n; i++) {
                if (id[i] == search) {
                    attendance[i] = 1;
                    printf("Attendance Marked!\n");
                    found = 1;
                    break;
                }
            }
            if (!found) printf("ID Not Found!\n");
        }

        else if (choice == 4) {
            printf("Enter ID: ");
            scanf("%d", &search);

            found = 0;
            for (i = 0; i < n; i++) {
                if (id[i] == search) {
                    found = 1;
                    if (attendance[i] == 1)
                        printf("Certificate Eligible\n");
                    else
                        printf("Certificate Not Eligible\n");
                    break;
                }
            }
            if (!found) printf("ID Not Found!\n");
        }

        else if (choice == 5) {
            printf("Thank You!\n");
        }

        else {
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}
_
