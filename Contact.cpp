#include "Contact.h"
#include <sstream>

Contact::Contact()
{
    name = "";
    phone = "";
    email = "";
}

Contact::Contact(string n, string p, string e)
{
    name = n;
    phone = p;
    email = e;
}

string Contact::getName() const
{
    return name;
}

string Contact::getPhone() const
{
    return phone;
}

string Contact::getEmail() const
{
    return email;
}

void Contact::setName(string n)
{
    name = n;
}

void Contact::setPhone(string p)
{
    phone = p;
}

void Contact::setEmail(string e)
{
    email = e;
}

void Contact::display() const
{
    cout << "Name  : " << name << endl;
    cout << "Phone : " << phone << endl;
    cout << "Email : " << email << endl;
    cout << "-------------------------" << endl;
}

string Contact::serialize() const
{
    return name + "|" + phone + "|" + email;
}

void Contact::deserialize(string data)
{
    stringstream ss(data);

    getline(ss, name, '|');
    getline(ss, phone, '|');
    getline(ss, email, '|');
}