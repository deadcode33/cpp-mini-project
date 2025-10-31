//friend list-project 1

// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// struct Friend {
//     string name;
//     bool online; // true = online, false = offline
// };

// // دالة تعرض حالة الصديق بشكل لطيف
// string getStatus(bool state) {
//     return state ? "Online" : "Offline";
// }

// int main() {
//     vector<Friend> friends;
//     string choice;

//     cout << "=== Friend List System v2 ===" << endl;

//     while (true) {
//         cout << "\nMenu:\n";
//         cout << "1. Add friend\n";
//         cout << "2. Remove friend\n";
//         cout << "3. Show all friends\n";
//         cout << "4. Search for a friend\n";
//         cout << "5. Change status\n";
//         cout << "6. Exit\n";
//         cout << "Enter your choice: ";
//         cin >> choice;

//         if (choice == "1") {
//             Friend f;
//             cout << "Enter friend's name: ";
//             cin >> f.name;
//             char status;
//             cout << "Is the friend online? (y/n): ";
//             cin >> status;
//             f.online = (status == 'y' || status == 'Y');
//             friends.push_back(f);
//             cout << f.name << " added successfully!\n";
//         }

//         else if (choice == "2") {
//             if (friends.empty()) {
//                 cout << "No friends to remove!\n";
//             } else {
//                 string name;
//                 cout << "Enter name to remove: ";
//                 cin >> name;
//                 bool found = false;

//                 for (int i = 0; i < friends.size(); i++) {
//                     if (friends[i].name == name) {
//                         friends.erase(friends.begin() + i);
//                         cout << name << " removed.\n";
//                         found = true;
//                         break;
//                     }
//                 }
//                 if (!found) cout << "Friend not found!\n";
//             }
//         }

//         else if (choice == "3") {
//             if (friends.empty()) {
//                 cout << "Friend list is empty!\n";
//             } else {
//                 cout << "\n=== Friend List ===\n";
//                 for (int i = 0; i < friends.size(); i++) {
//                     cout << i + 1 << ". " << friends[i].name 
//                          << " - " << getStatus(friends[i].online) << endl;
//                 }
//             }
//         }

//         else if (choice == "4") {
//             string name;
//             cout << "Enter name to search: ";
//             cin >> name;
//             bool found = false;
//             for (Friend f : friends) {
//                 if (f.name == name) {
//                     cout << f.name << " is " << getStatus(f.online) << endl;
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Friend not found!\n";
//         }

//         else if (choice == "5") {
//             string name;
//             cout << "Enter friend's name to toggle status: ";
//             cin >> name;
//             bool found = false;
//             for (auto &f : friends) {
//                 if (f.name == name) {
//                     f.online = !f.online;
//                     cout << f.name << " status changed to " << getStatus(f.online) << endl;
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Friend not found!\n";
//         }

//         else if (choice == "6") {
//             cout << "Goodbye " << endl;
//             break;
//         }

//         else {
//             cout << "Invalid choice, try again.\n";
//         }
//     }

//     return 0;
// }

//----------------------------------------------------------------

//project 2-tic tac toe

#include <iostream>
using namespace std;

// حجم اللوحة
const int SIZE = 3;

// مصفوفة اللعبة
char board[SIZE][SIZE];

// دالة لتهيئة اللوحة
void initializeBoard() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j] = ' ';
        }
    }
}

// دالة لعرض اللوحة
void printBoard() {
    cout << "\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << " " << board[i][j] << " ";
            if (j < SIZE - 1) cout << "|";
        }
        cout << "\n";
        if (i < SIZE - 1) cout << "---+---+---\n";
    }
    cout << "\n";
}

// دالة تتحقق لو فيه فائز
bool checkWinner(char symbol) {
    // الصفوف
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == symbol && board[i][1] == symbol && board[i][2] == symbol)
            return true;
    }

    // الأعمدة
    for (int j = 0; j < SIZE; j++) {
        if (board[0][j] == symbol && board[1][j] == symbol && board[2][j] == symbol)
            return true;
    }

    // الأقطار
    if (board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol)
        return true;
    if (board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol)
        return true;

    return false;
}

// دالة تتحقق لو اللوحة امتلأت (تعادل)
bool isDraw() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j] == ' ')
                return false;
        }
    }
    return true;
}

int main() {
    initializeBoard();
    char currentPlayer = 'X';
    int row, col;

    cout << "=== Tic Tac Toe ===\n";
    printBoard();

    while (true) {
        cout << "Player " << (currentPlayer == 'X' ? "1 (X)" : "2 (O)") << ", enter row and column (1-3): ";
        cin >> row >> col;

        // تعديل الإندكس (لأن المصفوفة تبدأ من 0)
        row--;
        col--;

        // تحقق من صحة الإدخال
        if (row < 0 || row >= SIZE || col < 0 || col >= SIZE) {
            cout << "Invalid position! Try again.\n";
            continue;
        }

        // تحقق إن المربع فاضي
        if (board[row][col] != ' ') {
            cout << "That spot is already taken! Try again.\n";
            continue;
        }

        // حط رمز اللاعب الحالي
        board[row][col] = currentPlayer;
        printBoard();

        // تحقق من الفوز
        if (checkWinner(currentPlayer)) {
            cout << "Player " << (currentPlayer == 'X' ? "1" : "2") << " wins! \n";
            break;
        }

        // تحقق من التعادل
        if (isDraw()) {
            cout << "It's a draw!\n";
            break;
        }

        // تبديل الدور
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    cout << "Game Over.\n";
    return 0;
}
