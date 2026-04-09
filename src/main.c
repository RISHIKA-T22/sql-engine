#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure for a row
typedef struct {
    int id;
    char name[50];
    int age;
} Row;

Row table[MAX];
int count = 0;

int main() {
    char query[256];

    printf("MiniSQL Engine v1.0\n");
    printf("Type 'exit' to quit\n\n");

    while (1) {
        printf("SQL> ");

        fgets(query, sizeof(query), stdin);
        query[strcspn(query, "\n")] = 0;

        if (strcmp(query, "exit") == 0)
            break;

        // INSERT
        if (strncmp(query, "INSERT", 6) == 0) {
            int id, age;
            char name[50];

            sscanf(query, "INSERT INTO students VALUES (%d, %[^,], %d)", &id, name, &age);

            table[count].id = id;
            strcpy(table[count].name, name);
            table[count].age = age;
            count++;

            printf("Inserted successfully\n");
        }

        // UPDATE
else if (strncmp(query, "UPDATE", 6) == 0) {
    int id, new_age;

    sscanf(query, "UPDATE students SET age = %d WHERE id = %d", &new_age, &id);

    int found = 0;

    for (int i = 0; i < count; i++) {
        if (table[i].id == id) {
            table[i].age = new_age;
            found = 1;
            printf("Updated successfully\n");
            break;
        }
    }

    if (!found) {
        printf("Record not found\n");
    }
}

    // DELETE
else if (strncmp(query, "DELETE", 6) == 0) {
    int id;

    sscanf(query, "DELETE FROM students WHERE id = %d", &id);

    int found = 0;

    for (int i = 0; i < count; i++) {
        if (table[i].id == id) {
            // shift elements left
            for (int j = i; j < count - 1; j++) {
                table[j] = table[j + 1];
            }
            count--;
            found = 1;
            printf("Deleted successfully\n");
            break;
        }
    }

    if (!found) {
        printf("Record not found\n");
    }
}

        // SELECT
        else if (strncmp(query, "SELECT", 6) == 0) {

    // Check if WHERE exists
    if (strstr(query, "WHERE")) {
        int id;

        sscanf(query, "SELECT * FROM students WHERE id = %d", &id);

        printf("ID\tName\tAge\n");

        for (int i = 0; i < count; i++) {
            if (table[i].id == id) {
                printf("%d\t%s\t%d\n", table[i].id, table[i].name, table[i].age);
            }
        }
    }
    else {
        // Normal SELECT
        printf("ID\tName\tAge\n");

        for (int i = 0; i < count; i++) {
            printf("%d\t%s\t%d\n", table[i].id, table[i].name, table[i].age);
        }
    }
}

        else {
            printf("Unknown command\n");
        }
    }

    printf("Exiting MiniSQL Engine...\n");
    return 0;
}