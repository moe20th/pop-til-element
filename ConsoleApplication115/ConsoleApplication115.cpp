#include <iostream>
#include "Queue.h"
using namespace std;

int main() {


    // complete the code between the two hashed lines
    // Which asks the user to enter a stream of numbers,
    // reads the input values, and store them in a queue object.
    // Allow the user to know the number of values he entered.
    // Allow the user to remove a specific stored value. If found,
    // remove every value stored before this specific value from the
    // queue and finally remove the searched value.

    // Beginning of Your Code //
    int length;
    cout << "how many elements ull enter: ";
    cin >> length;
    int input;
    Queue q(length);
    for (int i = 0; i < length; i++) {
        cout << "Enter element " << i + 1<<": ";
        cin >> input;
        q.enqueue(input);
    }

    cout << "Queue contains " << q.getSize() << " elements\n";

    cout << "Enter elements to remove: ";
    cin >> input;

    if (q.contains(input)) {
        int temp;
        do {
            temp = q.dequeue();
        } while (temp != input);

        q.display();
    }
    else
        cout << "Element not found\n";



    // End of your code

    return 0;
}

