#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "book.h"
#include "member.h"
#include "cd.h"
using namespace std;

class Library {
private:
    vector<Book> books;
    vector<Member> members;
    vector<CD> cds;

public:
    Library();

    // Books
    void addBook(Book b);
    void removeBook(string isbn);
    Book* searchBook(string text);
    void listBooks();

    // CDs
    void addCD(CD c);
    void removeCD(string id);
    void listCDs();

    // Members
    void addMember(Member m);
    void removeMember(string id);
    void listMembers();

    // Loans
    void borrowBook(string memberID, string isbn);
    void returnBook(string memberID, string isbn);

    void borrowCD(string memberID, string cdID);
    void returnCD(string memberID, string cdID);
};

#endif
