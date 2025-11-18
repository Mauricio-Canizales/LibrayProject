#include "library.h"
#include <iostream>

Library::Library() {}

// ---------- BOOKS ----------
void Library::addBook(Book b) {
    books.push_back(b);
}

void Library::removeBook(string isbn) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getISBN() == isbn) {
            books.erase(books.begin() + i);
            cout << "Book removed.\n";
            return;
        }
    }
    cout << "Book not found.\n";
}

Book* Library::searchBook(string text) {
    for (auto &b : books) {
        if (b.getTitle() == text || b.getISBN() == text) {
            return &b;
        }
    }
    return nullptr;
}

void Library::listBooks() {
    cout << "\nBOOKS:\n";
    for (auto &b : books) {
        cout << b.getTitle() << " - " << b.getAuthor()
             << " (" << b.getISBN() << ") "
             << (b.isAvailable() ? "[Available]" : "[Borrowed]") 
             << "\n";
    }
}

// ---------- CDs ----------
void Library::addCD(CD c) {
    cds.push_back(c);
}

void Library::removeCD(string id) {
    for (int i = 0; i < cds.size(); i++) {
        if (cds[i].getID() == id) {
            cds.erase(cds.begin() + i);
            cout << "CD removed.\n";
            return;
        }
    }
    cout << "CD not found.\n";
}

void Library::listCDs() {
    cout << "\nCDs:\n";
    for (auto &c : cds) {
        cout << c.getID() << " - " << c.getTitle()
             << " (" << c.getArtist() << ") "
             << (c.isAvailable() ? "[Available]" : "[Borrowed]")
             << "\n";
    }
}

// ---------- MEMBERS ----------
void Library::addMember(Member m) {
    members.push_back(m);
}

void Library::removeMember(string id) {
    for (int i = 0; i < members.size(); i++) {
        if (members[i].getID() == id) {
            members.erase(members.begin() + i);
            cout << "Member removed.\n";
            return;
        }
    }
    cout << "Member not found.\n";
}

void Library::listMembers() {
    cout << "\nMEMBERS:\n";
    for (auto &m : members) {
        cout << m.getName() << " (" << m.getID() << ")\n";
    }
}

// ---------- LOANS ----------
void Library::borrowBook(string memberID, string isbn) {
    for (auto &b : books) {
        if (b.getISBN() == isbn && b.isAvailable()) {
            b.setAvailable(false);
            cout << "Book borrowed.\n";
            return;
        }
    }
    cout << "Book cannot be borrowed.\n";
}

void Library::returnBook(string memberID, string isbn) {
    for (auto &b : books) {
        if (b.getISBN() == isbn && !b.isAvailable()) {
            b.setAvailable(true);
            cout << "Book returned.\n";
            return;
        }
    }
    cout << "Book not found or already returned.\n";
}

void Library::borrowCD(string memberID, string cdID) {
    for (auto &c : cds) {
        if (c.getID() == cdID && c.isAvailable()) {
            c.setAvailable(false);
            cout << "CD borrowed.\n";
            return;
        }
    }
    cout << "CD not available.\n";
}

void Library::returnCD(string memberID, string cdID) {
    for (auto &c : cds) {
        if (c.getID() == cdID && !c.isAvailable()) {
            c.setAvailable(true);
            cout << "CD returned.\n";
            return;
        }
    }
    cout << "CD not found or already returned.\n";
}
