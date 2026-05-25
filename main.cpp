#include <iostream>
#include "PhoneBook.h"
using namespace std;

int main()
{
    PhoneBook pb;
    pb.loadFromFile();

    int choice;

    do
    {
        cout << "\n===== Smart PhoneBook =====\n";
        cout << "1. Add Contact\n";
        cout << "2. View Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            pb.addContact();
            pb.saveToFile();
            break;

        case 2:
            pb.viewContacts();
            break;

        case 3:
            pb.searchContact();
            break;

        case 4:
            pb.deleteContact();
            pb.saveToFile();
            break;

        case 5:
            pb.saveToFile();
            cout << "\nExiting Application...\n";
            break;

        default:
            cout << "\nInvalid Choice. Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}