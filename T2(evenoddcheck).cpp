#include <iostream>
using namespace std;

int main() {
         int number;

        cout << "Enter an integer: ";
 
              if (!(cin >> number)) {
              cout << "Invalid input, please enter an integer.";
             }
          else if (number % 2 == 0) {
                   cout << number << " is even";
          }
              else {
             cout << number << " is odd";
         }

            return 0;
           }   