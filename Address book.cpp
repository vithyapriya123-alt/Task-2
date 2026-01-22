#include <iostream>
#include <vector>
using namespace std;

struct Contact {
    string name;
    string phone;
    string city;
};

int main() {
    vector<Contact> book;
    Contact c;
    int choice;

    cout << "📒 MY ADDRESS BOOK 📒\n";
    cout << "--------------------\n";

    do {
        cout << "\n1. Add New Contact";
        cout << "\n2. View All Contacts";
        cout << "\n3. Exit";
        cout << "\nChoose option: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            cout << "\n👤 Enter Name   : ";
            getline(cin, c.name);
            cout << "📞 Enter Phone  : ";
            getline(cin, c.phone);
            cout << "🏙️ Enter City   : ";
            getline(cin, c.city);

            book.push_back(c);
            cout << "✅ Contact saved successfully!";
        }
        else if (choice == 2) {
            cout << "\n📜 CONTACT LIST:\n";
            for (int i = 0; i < book.size(); i++) {
                cout << "\nContact " << i + 1;
                cout << "\nName  : " << book[i].name;
                cout << "\nPhone : " << book[i].phone;
                cout << "\nCity  : " << book[i].city;
                cout << "\n------------------";
            }
            if (book.empty()) {
                cout << "😴 No contacts found!";
            }
        }
        else if (choice == 3) {
            cout << "\n👋 Address Book Closed!";
        }
        else {
            cout << "\n⚠️ Invalid choice!";
        }

    } while (choice != 3);

    return 0;
}