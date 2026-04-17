#include <stdio.h>      // For input and output functions like printf and scanf
#include <string.h>     // For string functions like strcmp
#include <stdlib.h>     // For abs() function to find absolute difference

// Structure to store student details
struct Student {
    char name[50];      // Stores student name
    int marks;          // Stores student marks
    char interest[50];  // Stores student's area of interest
};

int main() {

    int n;  // Variable to store number of students

    // Asking user to enter number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Creating an array of structures to store details of 'n' students
    struct Student s[n];

    // Loop to take input for each student
    for(int i = 0; i < n; i++) {

        // Display student number
        printf("\nEnter details for student %d\n", i + 1);

        // Taking name input
        printf("Name: ");
        scanf("%s", s[i].name);

        // Taking marks input
        printf("Marks: ");
        scanf("%d", &s[i].marks);

        // Taking interest input
        printf("Interest: ");
        scanf("%s", s[i].interest);
    }

    // Display heading for study groups
    printf("\n--- Study Groups (Similar marks & interests) ---\n");

    int found = 0;  // Flag variable to check if any group is formed (0 = no, 1 = yes)

    // Outer loop to compare each student
    for(int i = 0; i < n; i++) {

        // Inner loop to compare with next students
        for(int j = i + 1; j < n; j++) {

            // Check if both students have same interest
            // AND difference between their marks is less than or equal to 5
            if(strcmp(s[i].interest, s[j].interest) == 0 &&
               abs(s[i].marks - s[j].marks) <= 5) {

                // Print the matched pair of students
                printf("%s (%d)  <-->  %s (%d)  [Interest: %s]\n",
                       s[i].name, s[i].marks,
                       s[j].name, s[j].marks,
                       s[i].interest);

                found = 1;  // Set flag to 1 since at least one group is found

                break;  // Stop further comparison for current student to avoid duplicates
            }
        }
    }

    // If no groups are found, display this message
    if(found == 0) {
        printf("No study group is formed.\n");
    }

    return 0;  // End of program
}