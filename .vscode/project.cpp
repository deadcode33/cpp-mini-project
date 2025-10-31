//project 2
// #include <iostream>
// using namespace std;

// int main() {
//     double balance = 1000.0; 
//     double amount;
//     int choice;
//     int papernumber;

//     while (true) {
//         cout << "\n---- ATM ----\n";
//         cout << "1- Check Balance\n";
//         cout << "2- Deposit Money\n";
//         cout << "3- Withdraw Money\n";
//         cout << "4- Exit\n";
//         cout << "Enter your choice: ";
//         cin >> choice;

//         if (choice == 1) {
//             cout << "Your balance is: " << balance << endl;
//         } 
        
//         else if (choice == 2) {
//             cout << "Enter amount to deposit: ";
//             cin >> amount;
//             cout << "Enter number of paper notes: ";
//             cin >> papernumber;

//             if (papernumber > 30) {
//                 cout << "Deposit failed because of overloading papers.\n";
//             } else {
//                 balance += amount;
//                 cout << "Deposit successful! New balance: " << balance << endl;
//             }
//         } 
//         else if (choice == 3) {
//             cout << "Enter amount to withdraw: ";
//             cin >> amount;
//             if (amount > balance) {
//                 cout << "Insufficient balance!\n";
//             } else {
//                 balance -= amount;
//                 cout << "Withdrawal successful! New balance: " << balance << endl;
//             }
//         } 
//         else if (choice == 4) {
//             cout << "Exiting ATM system...\n";
//             break;
//         } 
//         else {
//             cout << "Invalid choice, please try again.\n";
//         }
//     }

//     return 0;
// }

//---------------------------------------------

// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// struct Book {
//     string title;
//     bool available;
// };

// int main() {
//     vector<Book> library;
//     int choice;
//     string searchTitle;

//     while (true) {
//         cout << "\n---- Library System ----\n";
//         cout << "1. Add book\n";
//         cout << "2. Show all books\n";
//         cout << "3. Search for a book\n";
//         cout << "4. Borrow a book\n";
//         cout << "5. Return a book\n";
//         cout << "6. Exit\n";
//         cout << "Enter choice: ";
//         cin >> choice;
//         cin.ignore(); // عشان يقرا string بعد cin عادي

//         if (choice == 1) {
//             Book b;
//             cout << "Enter book title: ";
//             getline(cin, b.title);
//             b.available = true;
//             library.push_back(b);
//             cout << "Book added successfully!\n";
//         }

//         else if (choice == 2) {
//             cout << "\nAll books:\n";
//             if (library.empty()) {
//                 cout << "No books in the library yet.\n";
//             } else {
//                 for (auto &b : library) {
//                     cout << "- " << b.title 
//                          << " | Status: " << (b.available ? "Available" : "Borrowed") 
//                          << endl;
//                 }
//             }
//         }

//         else if (choice == 3) {
//             cout << "Enter title to search: ";
//             getline(cin, searchTitle);
//             bool found = false;
//             for (auto &b : library) {
//                 if (b.title == searchTitle) {
//                     cout << "Found: " << b.title << " (" 
//                          << (b.available ? "Available" : "Borrowed") << ")\n";
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Book not found.\n";
//         }

//         else if (choice == 4) {
//             cout << "Enter title to borrow: ";
//             getline(cin, searchTitle);
//             bool found = false;
//             for (auto &b : library) {
//                 if (b.title == searchTitle) {
//                     if (b.available) {
//                         b.available = false;
//                         cout << "Book borrowed successfully.\n";
//                     } else {
//                         cout << "Book already borrowed.\n";
//                     }
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Book not found.\n";
//         }

//         else if (choice == 5) {
//             cout << "Enter title to return: ";
//             getline(cin, searchTitle);
//             bool found = false;
//             for (auto &b : library) {
//                 if (b.title == searchTitle) {
//                     if (!b.available) {
//                         b.available = true;
//                         cout << "Book returned successfully.\n";
//                     } else {
//                         cout << "Book was not borrowed.\n";
//                     }
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Book not found.\n";
//         }

//         else if (choice == 6) {
//             cout << "Exiting program...\n";
//             break;
//         }

//         else {
//             cout << "Invalid choice.\n";
//         }
//     }

//     return 0;
// }

//---------------------------------------------------------

//project 3
// #include <iostream>
// #include <string>
// #include <cctype>
// #include <vector>
// using namespace std;

// int main() {
//     string password;
//     cout << "Enter your password: ";
//     cin >> password;
 
//     vector<string> weakPasswords = {"password", "123456", "admin", "qwerty", "letmein", "111111"};

    
//     for (string w : weakPasswords) {
//         if (password == w) {
//             cout << " Password is too common. Very weak!" << endl;
//             return 0;
//         }
//     }

//     bool hasUpper = false, hasLower = false, hasDigit = false, hasSymbol = false;
//     int score = 0;

//     for (int i = 0; i < password.length(); i++) {
//         if (isupper(password[i])) hasUpper = true;
//         else if (islower(password[i])) hasLower = true;
//         else if (isdigit(password[i])) hasDigit = true;
//         else hasSymbol = true;
//     }

//     if (password.length() >= 8) score += 20;
//     if (hasUpper) score += 20;
//     if (hasLower) score += 20;
//     if (hasDigit) score += 20;
//     if (hasSymbol) score += 20;

//     cout << "Password strength: " << score << "%" << endl;

//     if (score <= 40)
//         cout << " Weak password. Try adding more complexity." << endl;
//     else if (score <= 70)
//         cout << " Medium strength. You can make it stronger!" << endl;
//     else
//         cout << " Strong password!" << endl;

//     return 0;
// }

