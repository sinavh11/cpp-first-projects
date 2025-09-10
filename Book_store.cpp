#include <iostream>
#include <string>
using namespace std;

class Book {
    public :
        string title ;
        string author;
        int year ;
};

int main () {
    Book myobj ;
    cout << "type the title: ";
    getline (cin, myobj.title) ;

    cout << "type the author: ";
    getline (cin, myobj.author) ;

    cout <<"type the book publication date: ";
    cin >> myobj.year;

    cout << "Title: " << myobj.title << "\n";
    cout << "Author: " << myobj.author << "\n";
    cout << "Booke publication date: " << myobj.year << "\n";
    return 0 ;
}
