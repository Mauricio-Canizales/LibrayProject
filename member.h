#ifndef MEMBER_H
#define MEMBER_H

#include <string>
using namespace std;

class Member {
private:
    string name;
    string id;

public:
    Member();
    Member(string n, string i);

    string getName();
    string getID();
};

#endif
