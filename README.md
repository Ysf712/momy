## Recommended project structure

```
ex01/
│
├── Makefile
├── main.cpp
│
├── PhoneBook.hpp
├── PhoneBook.cpp
│
├── Contact.hpp
├── Contact.cpp
```

That's enough. Don't over-engineer it.

---

# Responsibility of each file

## main.cpp

This file should do almost nothing except run the program.

Example responsibility:

```
int main()
{
    PhoneBook phonebook;

    // program loop
    // read command
    // call phonebook methods
}
```

No contact logic.

No formatting logic.

No storage logic.

---

# Contact class

This class represents **one contact**.

Think:

```
One object = one person
```

Private members

```
firstName
lastName
nickname
phoneNumber
darkestSecret
```

### Public methods

You can start with something like

```
setContact(...)
displaySummary()
displayFull()
getFirstName()
getLastName()
...
```

Notice that the data stays private.

---

# PhoneBook class

This class owns all contacts.

Private members

```
Contact contacts[8];

int nextIndex;
int count;
```

Why both?

Imagine

```
ADD
ADD
ADD

count = 3
nextIndex = 3
```

After 8 contacts

```
count = 8
nextIndex = 0
```

Next ADD

Replace

```
contacts[0]
```

Then

```
nextIndex = 1
```

This naturally creates the circular replacement the subject wants.

---

Public methods

Something like

```
addContact()

searchContacts()

displayTable()

displayContact(index)
```

The exact names are your choice.

---

# Program flow

```
main()

↓

PhoneBook object created

↓

while (true)

↓

getline(cin, command)

↓

if ADD

↓

phonebook.addContact()

↓

if SEARCH

↓

phonebook.searchContacts()

↓

if EXIT

↓

break
```

Nothing more.

---

# Inside addContact()

Think of it as a small workflow.

```
ask first name

↓

ask last name

↓

ask nickname

↓

ask phone number

↓

ask darkest secret

↓

store in contacts[nextIndex]

↓

update nextIndex

↓

update count
```

Don't try to ask everything at once.

One prompt.

One field.

---

# SEARCH workflow

```
display table

↓

if no contacts

return

↓

ask index

↓

validate

↓

display full contact
```

---

# Formatting responsibility

Many beginners put formatting inside `main()`.

Instead:

```
PhoneBook
    ↓
displayTable()
```

Inside this function:

```
for every existing contact

print

index

first name

last name

nickname
```

Only this function should know how the table looks.

---

# Contact should know how to print itself

Instead of

```
PhoneBook

cout << contact.getFirstName()

cout << contact.getLastName()
```

You can also let the contact do its own work.

```
contact.displaySummary();

contact.displayFull();
```

Much cleaner.

---

# Think in objects

Instead of asking

> Where do I put this code?

Ask

> Which object owns this responsibility?

Example

Reading commands

```
main
```

Storing contacts

```
PhoneBook
```

Knowing a person's information

```
Contact
```

Printing one contact

```
Contact
```

Managing all contacts

```
PhoneBook
```

---

# Include relationships

```
main.cpp

includes

PhoneBook.hpp
```

---

```
PhoneBook.hpp

includes

Contact.hpp
```

---

```
Contact.hpp

includes

<string>
#include <iostream>
```

Only include what you actually use.

---

# Suggested development order

1. Create all files.
2. Write empty classes.
3. Make sure everything compiles.
4. Create the program loop (`ADD`, `SEARCH`, `EXIT`).
5. Implement `Contact`.
6. Implement `PhoneBook::addContact()`.
7. Implement table display.
8. Implement search by index.
9. Handle invalid input.
10. Polish formatting.

Compile after every small step. Don't write the whole project before testing.

---

## Mental model

```
                +------------------+
                |      main        |
                +------------------+
                         |
                         |
                         v
                +------------------+
                |    PhoneBook     |
                |------------------|
                | Contact[8]       |
                | count            |
                | nextIndex        |
                +------------------+
                   |   |   |   |
                   v   v   v   v
             +--------------------+
             |      Contact       |
             |--------------------|
             | firstName          |
             | lastName           |
             | nickname           |
             | phoneNumber        |
             | darkestSecret      |
             +--------------------+
```