#include <iostream>
#include "library.h"
#include "book.h"
#include "cd.h"
#include "member.h"

using namespace std;

void showMenu() {
    cout << "\n==== LIBRARY MENU ====\n";
    cout << "1. List books\n";
    cout << "2. List CDs\n";
    cout << "3. List members\n";
    cout << "4. Exit\n";
    cout << "Option: ";
}

int main() {
    Library lib;

    
    lib.addBook(Book("El principito", "Antoine de Saint-Exupéry", "ISBN001", 1943));
    lib.addBook(Book("1984", "George Orwell", "ISBN002", 1949));

    lib.addCD(CD("CD001", "Thriller", "Michael Jackson", 1982));
    lib.addCD(CD("CD002", "Back in Black", "AC/DC", 1980));

    lib.addMember(Member("Carlos", "MEM01"));
    lib.addMember(Member("Ana", "MEM02"));

    int option;

    while (true) {
        showMenu();
        cin >> option;

        switch (option) {
            case 1:
                lib.listBooks();
                break;

            case 2:
                lib.listCDs();
                break;

            case 3:
                lib.listMembers();
                break;

            case 4:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid option.\n";
        }
    }

    return 0;
}
