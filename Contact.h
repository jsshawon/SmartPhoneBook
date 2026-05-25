#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
using namespace std;

class Contact
{
private:
    string name;
    string phone;
    string email;

public:
    Contact();
    Contact(string n, string p, string e);

    string getName() const;
    string getPhone() const;
    string getEmail() const;

    void setName(string n);
    void setPhone(string p);
    void setEmail(string e);

    void display() const;

    string serialize() const;
    void deserialize(string data);
};

#endif