#include "book.h"

Book::Book() {
    available = true;
}

Book::Book(string t, string a, string i, int y) {
    title = t;
    author = a;
    isbn = i;
    year = y;
    available = true;
}

string Book::getTitle() { return title; }
string Book::getAuthor() { return author; }
string Book::getISBN() { return isbn; }
int Book::getYear() { return year; }
bool Book::isAvailable() { return available; }
void Book::setAvailable(bool a) { available = a; }
