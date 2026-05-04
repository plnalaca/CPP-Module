#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook {
private:
    Contact contacts[8];
    int contactCount;        
    int oldestIndex;        
    
    std::string truncate(const std::string &str) const;
    void displayContactList() const;
    void displayContact(int index) const;

public:
    PhoneBook();
    ~PhoneBook();
    
    void addContact();
    void searchContact() const;
};

#endif
