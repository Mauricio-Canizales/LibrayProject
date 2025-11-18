#include "cd.h"

CD::CD() {
    available = true;
}

CD::CD(string id_, string t, string art, int y) {
    id = id_;
    title = t;
    artist = art;
    year = y;
    available = true;
}

string CD::getID() { return id; }
string CD::getTitle() { return title; }
string CD::getArtist() { return artist; }
int CD::getYear() { return year; }
bool CD::isAvailable() { return available; }
void CD::setAvailable(bool a) { available = a; }
