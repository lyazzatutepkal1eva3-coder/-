#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <numeric>

using namespace std;

class Student {
private:
    string name;
    int activity;
    int grade;

public:
    Student(string n) {
        name = n;
        activity = rand() % 10 + 1;      // 1-10
        int base = rand() % 51 + 50;     // 50-100
        grade = base + activity;
        if (grade > 100) grade = 100;
    }

    int getGrade() const {
        return grade;
    }

    void display() const {
        cout << name 
             << " | Белсенділік: " << activity 
             << " | Баға: " << grade << endl;
    }
};

class Classroom {
private:
    vector<Student> students;

public:
    Classroom(int n) {
        for (int i = 0; i < n; i++) {
            students.push_back(Student("Student_" + to_string(i+1)));
        }
    }

    void showStatistics() const {
        int total = 0;

        cout << "\n=== Оқушылар статистикасы ===\n";
        for (const auto& s : students) {
            s.display();
            total += s.getGrade();
        }

        double average = (double)total / students.size();
        cout << "\nОрташа баға: " << average << endl;
    }
};

int main() {
    srand(time(0));

    int n;
    cout << "Оқушылар санын енгізіңіз: ";
    cin >> n;

    Classroom classroom(n);
    classroom.showStatistics();

    return 0;
}
