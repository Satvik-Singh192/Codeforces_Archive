#include <bits/stdc++.h>
using namespace std;

struct Student {
    string name;
    int age;

    // This function teaches cout how to print a Student
    friend ostream& operator<<(ostream& os, const Student& s) {
        os << s.name << " (" << s.age << ")";
        return os;
    }
};

int main() {
    Student s = {"Alice", 20};
    
    // Now this works!
    cout << s; 
    for(int i=0;i<10;i++){
        cout<<i<<endl;
    }
    
    return 0;
}

