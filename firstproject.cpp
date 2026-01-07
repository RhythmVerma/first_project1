#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string name;
    string author;
    bool issued;
};

int main() {
    Book books[5];
    int choice, id;

    books[0] = {1, "C++", "Bjarne", false};
    books[1] = {2, "DSA", "Mark", false};
    books[2] = {3, "DBMS", "Korth", false};
    books[3] = {4, "OS", "Silberschatz", false};
    books[4] = {5, "CN", "Tanenbaum", false};

    do {
        cout << "\n1.View Books\n2.Issue Book\n3.Return Book\n4.Search Book\n0.Exit\n";
        cin >> choice;

        if (choice == 1) {
            for (int i = 0; i < 5; i++) {
                cout << books[i].id << " "
                     << books[i].name << " "
                     << books[i].author << " ";
                if (books[i].issued)
                    cout << "Issued\n";
                else
                    cout << "Available\n";
            }
        }

        else if (choice == 2) {
            cin >> id;
            if (!books[id - 1].issued) {
                books[id - 1].issued = true;
                cout << "Book Issued\n";
            } else {
                cout << "Already Issued\n";
            }
        }

        else if (choice == 3) {
            cin >> id;
            if (books[id - 1].issued) {
                books[id - 1].issued = false;
                cout << "Book Returned\n";
            } else {
                cout << "Not Issued\n";
            }
        }

        else if (choice == 4) {
            cin >> id;
            cout << books[id - 1].id << " "
                 << books[id - 1].name << " "
                 << books[id - 1].author << " ";
            if (books[id - 1].issued)
                cout << "Issued\n";
            else
                cout << "Available\n";
        }

    } while (choice != 0);

    return 0;
}
