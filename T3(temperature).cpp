
#include <iostream>
using namespace std;

      int main() {
               float celsius;
              char unit;

                cout << "Enter temperature in Celsius: ";
       cin >> celsius;

           cout << "Convert to (F) Fahrenheit or (K) Kelvin: ";
              cin >> unit;
            
              if (unit == 'F' || unit == 'f') {
             float fahrenheit = (celsius * 9 / 5) + 32;
                      cout << celsius << "C = " << fahrenheit << "F";
             }
           else if (unit == 'K' || unit == 'k') {
            float kelvin = celsius + 273.15;
         cout << celsius << "C = " << kelvin << "K";
                 }
                       else {
                  cout << "Invalid unit input!";
               }

             return 0;
}
