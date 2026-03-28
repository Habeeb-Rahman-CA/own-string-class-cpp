#include <iostream>
#include <cstring>
using namespace std;

class MyString{
    private:
        char* data;

    public:
        MyString(){
            data = new char[1];
            data[0] = '\0';
        }

        MyString(const char* str) {
            int len = strlen(str);
            data = new char[len + 1];
            strcpy(data, str);
        }

        MyString(const MyString& other){
            int len = strlen(other.data);
            data = new char[len + 1];
            strcpy(data, other.data);
        }

        ~MyString(){
            delete[] data;
        }

        void print(){
            cout << data << endl;
        }
};

int main(){
    MyString s1("Hellooooooooooooooooooooooooooooo");
    MyString s2 = s1;
    s1.print();
    s2.print();

    return 0;
};