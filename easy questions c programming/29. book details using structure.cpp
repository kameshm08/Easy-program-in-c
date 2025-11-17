#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    char subject[200];
    int book_id;
};

void display(struct Book b, int n) {
    printf("Book %d title : %s\n", n, b.title);
    printf("Book %d author : %s\n", n, b.author);
    printf("Book %d subject : %s\n", n, b.subject);
    printf("Book %d book_id : %d\n", n, b.book_id);
}

int main() {
    int n, i;
    printf("Enter the number of books: ");
    scanf("%d", &n);

    struct Book b[n];

    for (i = 0; i < n; i++) {
        printf("Enter the book %d title: ", i + 1);
        scanf(" %[^\n]", b[i].title);

        printf("Enter the book %d Author: ", i + 1);
        scanf(" %[^\n]", b[i].author);

        printf("Enter the Book %d subject : ", i + 1);
        scanf(" %[^\n]", b[i].subject);

        printf("Enter the Book %d book_id: ", i + 1);
        scanf("%d", &b[i].book_id);
    }

    for (i = 0; i < n; i++) {
        display(b[i], i + 1);
    }

    return 0;
}
