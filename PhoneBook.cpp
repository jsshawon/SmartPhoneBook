#include "PhoneBook.h"
#include <fstream>

void PhoneBook::addContact()
{
    string name, phone, email;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Phone: ";
    getline(cin, phone);

    cout << "Enter Email: ";
    getline(cin, email);

    Contact c(name, phone, email);
    contacts.push_back(c);

    cout << "\nContact Added Successfully!\n";
}

void PhoneBook::viewContacts() const
{
    if (contacts.empty())
    {
        cout << "\nNo Contacts Found.\n";
        return;
    }

    cout << "\n===== Contact List =====\n";

    for (const auto &contact : contacts)
    {
        contact.display();
    }
}

void PhoneBook::searchContact() const
{
    string searchName;

    cin.ignore();

    cout << "Enter Name to Search: ";
    getline(cin, searchName);

    bool found = false;

    for (const auto &contact : contacts)
    {
        if (contact.getName() == searchName)
        {
            cout << "\nContact Found:\n";
            contact.display();
            found = true;
        }
    }

    if (!found)
    {
        cout << "\nContact Not Found.\n";
    }
}

void PhoneBook::deleteContact()
{
    string deleteName;

    cin.ignore();

    cout << "Enter Name to Delete: ";
    getline(cin, deleteName);

    for (auto it = contacts.begin(); it != contacts.end(); ++it)
    {
        if (it->getName() == deleteName)
        {
            contacts.erase(it);
            cout << "\nContact Deleted Successfully!\n";
            return;
        }
    }

    cout << "\nContact Not Found.\n";
}

void PhoneBook::saveToFile()
{
    ofstream file("contacts.txt");

    for (const auto &contact : contacts)
    {
        file << contact.serialize() << endl;
    }

    file.close();
}

void PhoneBook::loadFromFile()
{
    ifstream file("contacts.txt");

    string line;

    while (getline(file, line))
    {
        Contact c;
        c.deserialize(line);
        contacts.push_back(c);
    }

    file.close();
}