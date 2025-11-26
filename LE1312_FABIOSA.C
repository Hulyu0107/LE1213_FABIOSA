#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    int numStudents, age;
    char name[100], course[100];
        
    printf("Writing Student Database:\n");
    printf("How many students do you want to record? ");
    scanf("%d", &numStudents);
    
    file = fopen("student_records.txt", "w");
    
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    
    for (int i = 0; i < numStudents; i++) {
        printf("\nStudent %d\n", i + 1);
        
        while (getchar() != '\n');
        
        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);
        
        printf("Enter Age: ");
        scanf("%d", &age);
        
         while (getchar() != '\n');
        
        printf("Enter Course: ");
        fgets(course, sizeof(course), stdin);
        
        fprintf(file, "Student %d\n", i + 1);
        fprintf(file, "Name: %s", name); 
        fprintf(file, "Age: %d\n", age);
        fprintf(file, "Course: %s\n", course); 
    }
    
    fclose(file);
    printf("\nStudent database successfully saved to file.\n");
    
    printf("\nReading Student Database:\n\n");
    
    file = fopen("student_records.txt", "r");
    
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    
    char ch;
    while ((ch = fgetc(file)) != EOF) {
        printf("%c", ch);
    }
    
    fclose(file);
    
    return 0;
}