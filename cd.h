#ifndef CD_H
#define CD_H

#include <string>
using namespace std;

class CD {
private:
    string id;      
    string title;
    string artist;
    int year;
    bool available;

public:
    CD();
    CD(string id_, string t, string art, int y);

    string getID();
    string getTitle();
    string getArtist();
    int getYear();
    bool isAvailable();

    void setAvailable(bool a);
};

#endif
