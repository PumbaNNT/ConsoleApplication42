#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string name;
    int age;
    string university;

public:
    Student(string n, int a, string u)
        : name(n), age(a), university(u) {
    }

    void showInfo() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "University: " << university << endl;
    }
};

class Aspirant : public Student {
private:
    string thesisTopic;  // тема кандидатської роботи

public:
    Aspirant(string n, int a, string u, string topic)
        : Student(n, a, u), thesisTopic(topic) {
    }

    void showInfo() const {
        Student::showInfo();
        cout << "Thesis topic: " << thesisTopic << endl;
    }
};

int main() {
    Student s("Ivan Petrenko", 20, "KPI");
    Aspirant a("Olena Shevchenko", 25, "LNU", "Artificial Intelligence");

    cout << "Student info:\n";
    s.showInfo();

    cout << "\nAspirant info:\n";
    a.showInfo();

    return 0;
}








#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Passport {
protected:
    string fullName;
    string birthDate;
    string passportNumber;

public:
    Passport(string name, string date, string number)
        : fullName(name), birthDate(date), passportNumber(number) {
    }

    void showInfo() const {
        cout << "Full name: " << fullName << endl;
        cout << "Birth date: " << birthDate << endl;
        cout << "Passport number: " << passportNumber << endl;
    }
};

class ForeignPassport : public Passport {
private:
    string foreignPassportNumber;
    vector<string> visas;

public:
    ForeignPassport(string name, string date, string number,
        string foreignNumber)
        : Passport(name, date, number),
        foreignPassportNumber(foreignNumber) {
    }

    void addVisa(const string& visa) {
        visas.push_back(visa);
    }

    void showInfo() const {
        Passport::showInfo();
        cout << "Foreign passport number: "
            << foreignPassportNumber << endl;

        cout << "Visas:\n";
        for (const auto& v : visas) {
            cout << "- " << v << endl;
        }
    }
};

int main() {
    ForeignPassport fp("Andrii Kovalenko",
        "01.01.1990",
        "AA123456",
        "FP987654");

    fp.addVisa("USA");
    fp.addVisa("Canada");

    cout << "\nForeign passport info:\n";
    fp.showInfo();

    return 0;
}