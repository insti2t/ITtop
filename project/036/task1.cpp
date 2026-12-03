#include <cstring>
#include <iostream>

using namespace std;

int main() {
    char str[] = "Ivan15Moscow Oleg21Kazan Anna3Samara";
    char city[100];

    cout << "Введите город: ";
    cin.getline(city, 100);

    char* ptr = strstr(str, city);
    cout << ptr - str;
    
    return 0;
}