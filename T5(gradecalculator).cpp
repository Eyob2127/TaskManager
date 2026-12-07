
#include <iostream>
using namespace std;

       char calculateGrade(float score) {
           if (score >= 85)
         return 'A';
           else if (score >= 70)
        return 'B';
             else if (score >= 50)
                   return 'C';
             else
         return 'F';
      }

                int main() {
           float score;

             cout << "Enter student's score: ";
               cin >> score;

              if (score < 0 || score > 100) {
        cout << "Invalid score!";
               }
    else {
             cout << "Grade: " << calculateGrade(score);
               }

          return 0;
}
