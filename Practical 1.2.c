#include <iostreame>
using namespace std;
int addbook();
int issuebook():
int returnbook();
int display():
struct library{
    int id[];
    char title[50];
    char author[50];

};
int main(){
    struct library l[];
    cout << "1. Adding new books to the library \n" ;
    cout << "2. Issuing a book to a student \n";
    cout << "3. Returning issued books\n";
    cout << "4. Displaying total books in the library\n";
    cout << "5.Exit";
    int choice ;
    do{
    cout << "Enter your choice :";
    cin >> choice ;
    if (choice==1)
        addbook();
    else if(choice==2)
        issuebook():
    else if(choice==3)
        returnbook();
    else if(choice==4)
        display():
    else if(choice==5)
        return 0;
    }while(choice!=5);
}
int addbook(){
    cout << "Enter number of book to add : ";
    cin >> add ;
    for(int i = 0 ; i < add ; i++){
        cout << "Book ID :";
        cin >> l.bookid[i];
        cout << "Title :";
        cin >> l.title[i];
        cout << "Author : ";
        cin >> l.author[i];
        cout << l.bookid[i] l.title[i] l.author[i] ;
    }
}
