
#include <iostream>
using namespace std;

                int main() {
           int numbers[5];
              int largest;

            cout << "Enter 5 numbers:" << endl;
       
      for (int i = 0; i < 5; i++) {
        cout << "Number " << i + 1 << ": ";
                  cin >> numbers[i];
        }

              largest = numbers[0];

             for (int i = 0; i < 5; i++) {
            if (numbers[i] > largest) {
                 largest = numbers[i];
        }
           }

      cout << "\nArray elements: ";

               for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
            }

             cout << "\nThe largest number is: " << largest;

    return 0;
}
