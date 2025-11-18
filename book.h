#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    int year;
    bool available;

public:
    Book();
    Book(string t, string a, string i, int y);

    string getTitle();
    string getAuthor();
    string getISBN();
    int getYear();
    bool isAvailable();

    void setAvailable(bool a);
};

#endif
