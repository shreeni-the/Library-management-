#include "lms.h"

Book books[MAX_BOOKS];
Issue issues[MAX_ISSUES];
int book_count = 0, issue_count = 0;

int main(void)
{
    load_data();
    for (;;) {
        printf("\n===== Book Management Menu =====\n"
               " 1. Add New Book\n 2. Update Book Details\n"
               " 3. Remove Book\n 4. Search Book\n"
               " 5. View All Books\n 6. Issue Book\n"
               " 7. Return Book\n 8. List Issued Books\n"
               " 9. Save\n10. Exit\n");
        switch (read_int("Enter choice: ", 1)) {
        case 1:  add_book();    break;
        case 2:  update_book(); break;
        case 3:  remove_book(); break;
        case 4:  search_book(); break;
        case 5:  view_books();  break;
        case 6:  issue_book();  break;
        case 7:  return_book(); break;
        case 8:  list_issued(); break;
        case 9:  save_data(); printf("Data saved.\n"); break;
        case 10: save_data(); printf("Goodbye!\n"); return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
