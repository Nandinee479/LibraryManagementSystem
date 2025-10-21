#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    int quantity;
    float price;
};

int main() {
    Book books[100];   // Array to store books
    int count = 0;     // Number of books
    int choice;

    while (true) {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Delete Book by ID\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter Book ID: ";
            cin >> books[count].id;
            cin.ignore(); // clear buffer
            cout << "Enter Title: ";
            getline(cin, books[count].title);
            cout << "Enter Author: ";
            getline(cin, books[count].author);
            cout << "Enter Quantity: ";
            cin >> books[count].quantity;
            cout << "Enter Price: ";
            cin >> books[count].price;

            count++;
            cout << "Book added successfully!\n";

        } else if (choice == 2) {
            if (count == 0) {
                cout << "No books available.\n";
            } else {
                cout << "\n--- Book List ---\n";
                for (int i = 0; i < count; i++) {
                    cout << "ID: " << books[i].id
                         << " | Title: " << books[i].title
                         << " | Author: " << books[i].author
                         << " | Quantity: " << books[i].quantity
                         << " | Price: " << books[i].price << endl;
                }
            }

        } else if (choice == 3) {
            int id, found = 0;
            cout << "Enter Book ID to search: ";
            cin >> id;
            for (int i = 0; i < count; i++) {
                if (books[i].id == id) {
                    cout << "Book Found -> ID: " << books[i].id
                         << " | Title: " << books[i].title
                         << " | Author: " << books[i].author
                         << " | Quantity: " << books[i].quantity
                         << " | Price: " << books[i].price << endl;
                    found = 1;
                    break;
                }
            }
            if (!found) cout << "Book not found.\n";

        } else if (choice == 4) {
            int id, found = 0;
            cout << "Enter Book ID to delete: ";
            cin >> id;
            for (int i = 0; i < count; i++) {
                if (books[i].id == id) {
                    for (int j = i; j < count - 1; j++) {
                        books[j] = books[j + 1];
                    }
                    count--;
                    cout << "Book deleted successfully!\n";
                    found = 1;
                    break;
                }
            }
            if (!found) cout << "Book not found.\n";

        } else if (choice == 5) {
            cout << "Exiting... Goodbye!\n";
            break;

        } else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
