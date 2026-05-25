#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include <vector>
#include "Contact.h"
using namespace std;

class PhoneBook
{
private:
    vector<Contact> contacts;

public:
    void addContact();
    void viewContacts() const;
    void searchContact() const;
    void deleteContact();

    void saveToFile();
    void loadFromFile();
};

#endif