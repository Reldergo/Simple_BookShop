// File: 2025-1-60-339_SimpleBookShop.c
#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 500

// Book structure
struct Book {
    char title[51];
    char author[31];
    float price;
    int copies;
};

// Global book array and counter
struct Book books[MAX_BOOKS];
int bookCount = 0;

// Function declarations
void showWelcomeMessage();
void showGoodByeMessage();
void showMenuOptions();
void addBook();
void showBooks();
void searchBook();
void showNumberOfBooks();
void initializeBooks();  // <-- new function

int main() {
    int choice;

    initializeBooks();      // preload some books
    showWelcomeMessage();

    while (1) {
        showMenuOptions();
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // consume newline

        if (choice == 1) {
            addBook();
        } else if (choice == 2) {
            showBooks();
        } else if (choice == 3) {
            searchBook();
        } else if (choice == 4) {
            showNumberOfBooks();
        } else if (choice == 5) {
            showMenuOptions();
        } else if (choice == 6) {
            showGoodByeMessage();
            break;
        } else {
            printf("Invalid choice. Please enter a number from 1 to 6.\n");
        }
    }


}

void showWelcomeMessage() {
    printf("\n====================================\n");
    printf(" Welcome to BookTrack - Spring 2025\n");
    printf("====================================\n");
}

void showGoodByeMessage() {
    printf("\n====================================\n");
    printf(" Thank you for using BookTrack.\n");
    printf(" Goodbye and happy reading!\n");
    printf("====================================\n");
}

void showMenuOptions() {
    printf("\nMenu Options:\n");
    printf("1. Add Book\n");
    printf("2. Show All Books\n");
    printf("3. Search a Book by Title\n");
    printf("4. Show Total Number of Book Copies\n");
    printf("5. Show Menu Options Again\n");
    printf("6. Exit\n");
}

void initializeBooks() {
    // Book 1
    strcpy(books[0].title, "Programming in C");
    strcpy(books[0].author, "Dennis Ritchie");
    books[0].price = 450.00;
    books[0].copies = 3;

    // Book 2
    strcpy(books[1].title, "C Programming Absolute Beginner");
    strcpy(books[1].author, "Greg Perry");
    books[1].price = 500.00;
    books[1].copies = 2;

    // Book 3
    strcpy(books[2].title, "Data Structures");
    strcpy(books[2].author, "Seymour Lipschutz");
    books[2].price = 600.00;
    books[2].copies = 4;

    bookCount = 3;
}

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("Cannot add more books. Limit reached.\n");
        return;
    }

    printf("Enter book title: ");
    fgets(books[bookCount].title, 51, stdin);
    books[bookCount].title[strcspn(books[bookCount].title, "\n")] = '\0';

    printf("Enter author name: ");
    fgets(books[bookCount].author, 31, stdin);
    books[bookCount].author[strcspn(books[bookCount].author, "\n")] = '\0';

    printf("Enter price (in TK): ");
    scanf("%f", &books[bookCount].price);

    printf("Enter number of copies: ");
    scanf("%d", &books[bookCount].copies);
    getchar(); // consume newline

    bookCount++;
    printf("Book added successfully!\n");
}

void showBooks() {
    if (bookCount == 0) {
        printf("No books available.\n");
        return;
    }

    printf("\nList of Books:\n");
    for (int i = 0; i < bookCount; i++) {
        printf("\nBook %d:\n", i + 1);
        printf("Title : %s\n", books[i].title);
        printf("Author: %s\n", books[i].author);
        printf("Price : %.2f TK\n", books[i].price);
        printf("Copies: %d\n", books[i].copies);
    }
}

void searchBook() {
    char searchTitle[51];
    int found = 0;

    printf("Enter the book title to search: ");
    fgets(searchTitle, 51, stdin);
    searchTitle[strcspn(searchTitle, "\n")] = '\0';

    for (int i = 0; i < bookCount; i++) {
        if (strcmp(books[i].title, searchTitle) == 0) {
            printf("\nBook Found:\n");
            printf("Title : %s\n", books[i].title);
            printf("Author: %s\n", books[i].author);
            printf("Price : %.2f TK\n", books[i].price);
            printf("Copies: %d\n", books[i].copies);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Book not found.\n");
    }
}

void showNumberOfBooks() {
    int total = 0;
    for (int i = 0; i < bookCount; i++) {
        total += books[i].copies;
    }
    printf("Total number of book copies: %d\n", total);
}

