#include "member.h"

Member::Member() {}

Member::Member(string n, string i) {
    name = n;
    id = i;
}

string Member::getName() { return name; }
string Member::getID() { return id; }
