//- Program to test List class.

#include "ArrayBasedList.h"

#include<iostream>
using namespace std;

#include<string>

//- Menu
void showMenu() {
    cout << "\n====================== Menu ======================\n";
    cout << "1.  Insert element at the Beginning Of The List\n";
    cout << "2.  Insert element after a value\n";
    cout << "3.  Insert element at a specific position\n";
    cout << "4.  Delete first occurrence of a value\n";
    cout << "5.  Delete all occurrences of a value\n";
    cout << "6.  Delete element at a specific position\n";
    cout << "7.  Check if list contains a value\n";
    cout << "8.  Get position for data\n";
    cout << "9.  Get data from position\n";
    cout << "10. Display list\n";
    cout << "11. Reverse list\n";
    cout << "12. Clear list\n";
    cout << "13. Check if list is empty\n";
    cout << "14. Check if list is full\n";
    cout << "15. Get size of list\n";
    cout << "0.  Exit\n";
    cout << "===================================================\n";
    cout << "Enter your choice (0 to Exit): ";
}

//- List Of Operations
template<typename ElementType>
void listOperations(ArrayBasedList<ElementType>& myList) {
    int choice, pos;
    ElementType value, target;
    bool exitProgram = false;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to insert at the beginning: ";
            cin >> value;
            if (myList.insertFront(value))
                cout << "Inserted successfully!\n";
            else
                cout << "Failed to insert. Pool is full!\n";
            break;

        case 2:
            cout << "Enter target value to insert after: ";
            cin >> target;
            while (!exitProgram && !myList.contains(target)) {
                cout << "This element doesn't exist in the list!\n";
                cout << "Here are the elements in the List:\n";
                cout << myList;
                cout << "Enter target again (0 to Exit): ";
                cin >> target;
                if (target == ElementType() || target == "0") {
                    exitProgram = true;
                }
            }
            if (exitProgram) {
                exitProgram = false;
                continue;
            }

            cout << "Enter value to insert: ";
            cin >> value;
            if (myList.insertAfter(target, value))
                cout << "Inserted successfully after " << target << "!\n";
            else
                cout << "Insertion failed! The Pool is Full!\n";
            break;

        case 3:
            cout << "Enter position to insert at (starting from 1): ";
            cin >> pos;
            while (!exitProgram && (pos <= 0 || pos > myList.size() + 1)) {
                cout << "Invalid position. Try again.\n";
                cout << "Position should be between 1 and " <<
                 (myList.size() + 1) << "\n";
                cout << "Enter position again (0 to Exit): ";
                cin >> pos;
                if (pos == 0) {
                    exitProgram = true;
                }
            }
            if (exitProgram) {
                exitProgram = false;
                continue;
            }

            cout << "Enter value to insert: ";
            cin >> value;
            if (myList.insertAtPosition(pos, value))
                cout << "Inserted successfully at position " << pos << "!\n";
            else
                cout << "Failed to insert. Pool is Full!\n";
            break;

        case 4:
            cout << "Enter value to delete (first occurrence): ";
            cin >> value;
            if (myList.deleteFirstOcc(value))
                cout << "Deleted first occurrence of " << value << "!\n";
            else
                cout << "Value not found!\n";
            break;

        case 5:
            cout << "Enter value to delete (all occurrences): ";
            cin >> value;
            if (myList.deleteAllOcc(value))
                cout << "Deleted all occurrences of " << value << "!\n";
            else
                cout << "Value not found!\n";
            break;

        case 6:
            cout << "Enter position to delete at: ";
            cin >> pos;
            while (!exitProgram && (pos <= 0 || pos > myList.size())) {
                cout << "Invalid position. Try again.\n";
                cout << "Position should be between 1 and " 
                << myList.size() << "\n";
                cout << "Enter position again (0 to Exit): ";
                cin >> pos;
                if (pos == 0) {
                    exitProgram = true;
                }
            }

            if (exitProgram) {
                exitProgram = false;
                continue;
            }


            if (myList.deleteAtpos(pos))
                cout << "Deleted element at position " << pos << "!\n";
            else
                cout << "The List is Empty!\n";

            break;

        case 7:
            cout << "Enter value to check if available in List: ";
            cin >> value;
            if (myList.contains(value))
                cout << value << " is in the list!\n";
            else
                cout << value << " is not in the list.\n";
            break;

        case 8:
            if (myList.isEmpty()) {
                cout << "The List is Empty!";
                break;
            }
            cout << "Enter data to get position: ";
            cin >> value;
            pos = myList.search(value);
            if(pos == -1)
                cout<<value << " is not in the list!";
            else
                cout<<value << " is at position "<< pos << "!\n";
            break;

        case 9:
            if (myList.isEmpty()) {
                cout<<"The List is Empty!";
                break;
            }
            cout << "Enter position to get data from: ";
            cin >> pos;
            while (!exitProgram && (pos <= 0 || pos > myList.size())) {
                cout << "Invalid position. Try again.\n";
                if (!myList.isEmpty())
                    cout << "Position should be between 1 and "
                    << myList.size() << "\n";
                else
                    cout << "The List is Empty!";
                cout << "Enter position again (0 to Exit): ";
                cin >> pos;
                if (pos == 0) {
                    exitProgram = true;
                }
            }
            if (exitProgram) {
                exitProgram = false;
                continue;
            }

            cout << "Value at position " << pos << ": "
            << myList.getData(pos) << endl;
            break;

        case 10:
            cout << "Current List: ";
            cout << myList;
            cout << endl;
            break;

        case 11:
            myList.reverse();
            cout << "List reversed!\n";
            break;

        case 12:
            myList.clear();
            cout << "List cleared!\n";
            break;

        case 13:
            if (myList.isEmpty())
                cout << "List is empty.\n";
            else
                cout << "List is NOT empty.\n";
            break;

        case 14:
            if (myList.isFull())
                cout << "List is full.\n";
            else
                cout << "List is NOT full.\n";
            break;

        case 15:
            cout << "List size: " << myList.size() << endl;
            break;

        case 0:
            exitProgram = true;
            break;

        default:
            cout << "Invalid choice. Try again!\n";
            break;
        }
    } while (!exitProgram);
}

int main() {
    ArrayBasedList<string> myList;
    listOperations(myList);


return 0;
}
