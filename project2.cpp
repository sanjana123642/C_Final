#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class C {
public:
    string n;
    string p;
    string e;
    string b;
    string m;
    string d;
    char k;

public:
    void s() {
        cout << "Enter contact type (P for Personal, B for Business): ";
        char x;
        cin >> x;
        cin.ignore(1000, '\n');
        k = x;
        if (k >= 'a' && k <= 'z') k -= 32;

        cout << "Enter name: ";
        getline(cin, n);

        cout << "Enter phone: ";
        getline(cin, p);

        cout << "Enter email: ";
        getline(cin, e);

        if (k == 'P') {
            cout << "Enter birthday: ";
            getline(cin, b);
        } else if (k == 'B') {
            cout << "Enter company: ";
            getline(cin, m);
            cout << "Enter designation: ";
            getline(cin, d);
        }
    }

    string g() {
        return n;
    }

    void h() {
        if (k == 'P') {
            cout << "\nPersonal Contact: \n";
        } else if (k == 'B') {
            cout << "\nBusiness Contact: \n";
        }
        cout << "Name: " << n << endl;
        cout << "Phone: " << p << endl;
        cout << "Email: " << e << endl;

        if (k == 'P') {
            cout << "Birthday: " << b << endl;
        } else if (k == 'B') {
            cout << "Company: " << m << endl;
            cout << "Designation: " << d << endl;
        }
    }

    void w(ofstream& o) {
        o << k << endl;
        o << n << endl;
        o << p << endl;
        o << e << endl;
        if (k == 'P') {
            o << b << endl;
        } else if (k == 'B') {
            o << m << endl;
            o << d << endl;
        }
    }

    void x(ifstream& i) {
        string t;
        getline(i, t);
        if (t.length() > 0) {
            k = t[0];
        } else {
            k = ' ';
        }

        getline(i, n);
        getline(i, p);
        getline(i, e);
        if (k == 'P') {
            getline(i, b);
        } else if (k == 'B') {
            getline(i, m);
            getline(i, d);
        }
    }
};

class A {
private:
    C c[100];
    int t;

public:
    A() : t(0) {
        l();
    }

    void a() {
        if (t >= 100) {
            cout << "Address book is full.\n";
            return;
        }
        c[t].s();
        t++;
        cout << "Contact added\n";
    }

    void v() {
        if (t == 0) {
            cout << "No contacts available\n";
            return;
        }

        for (int j = 0; j < t; j++) {
            cout << "\nContact " << j + 1 << endl;
            c[j].h();
        }
    }

    void r() {
        string s;
        cout << "Enter name to search: ";
        getline(cin, s);

        for (int j = 0; j < t; j++) {
            if (c[j].g() == s) {
                cout << "Contact found:\n";
                c[j].h();
                return;
            }
        }
        cout << "Contact not found\n";
    }

    void s() {
        ofstream o("user.json");
        if (!o.is_open()) {
            cout << "Error opening user.json for writing.\n";
            return;
        }

        o << t << endl;
        for (int j = 0; j < t; j++) {
            c[j].w(o);
        }
        o.close();
    }

    void l() {
        ifstream i("user.json");
        if (!i.is_open()) {
            return;
        }

        t = 0;

        string s;
        if (getline(i, s)) {
            int n = stoi(s);
            if (n < 0 || n > 100) {
                cout << "Invalid contact count in file.\n";
                i.close();
                return;
            }
            for (int j = 0; j < n; j++) {
                if (t >= 100) {
                    cout << "Address book capacity reached during load.\n";
                    break;
                }
                c[t].x(i);
                t++;
            }
        }
        i.close();
    }
};

int main() {
    A a;

    int o;
    do {
        cout << "\nADDRESS BOOK: \n";
        cout << "1. Add Contact\n";
        cout << "2. View All Contacts\n";
        cout << "3. Search Contact\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> o;
        cin.ignore(1000, '\n');

        switch (o) {
            case 1:
                a.a();
                break;
            case 2:
                a.v();
                break;
            case 3:
                a.r();
                break;
            case 0:
                cout << "Exiting program\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while (o != 0);

    a.s();

    return 0;
}