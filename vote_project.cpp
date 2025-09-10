#include <iostream>
using namespace std ;

int main() {
    int myage;
    cout << "type ur age: " ;
    cin >> myage;
    cout << "ur age is: " << myage<< "\n";
    int voteage = 18;
    
    if (myage >= voteage) {
      cout << "you have not proble for vote";}
    else {
      cout << "you are young";
    }  
  return 0;
}