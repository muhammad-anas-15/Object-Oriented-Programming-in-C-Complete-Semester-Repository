#include <iostream>
#include <string>

using namespace std;

const int MAX_COURSES = 100;

class Student {
protected:
    string name;
    int student_id;
    string* courses;
    double* grades;
    int course_count;
    int capacity;

public:
    Student(string n, int id, int cap = 10) : name(n), student_id(id), course_count(0), capacity(cap) {
        courses = new string[capacity];
        grades = new double[capacity];
    }

    virtual ~Student() {
        delete[] courses;
        delete[] grades;
    }

    void add_course(const string& course, double grade) {
        if (course_count >= MAX_COURSES) {
            cout << "Cannot add more courses. Maximum capacity reached." << endl;
            return;
        }

        if (course_count >= capacity) {
            capacity *= 2;
            string* new_courses = new string[capacity];
            double* new_grades = new double[capacity];

            for (int i = 0; i < course_count; ++i) {
                new_courses[i] = courses[i];
                new_grades[i] = grades[i];
            }

            delete[] courses;
            delete[] grades;

            courses = new_courses;
            grades = new_grades;
        }

        courses[course_count] = course;
        grades[course_count] = grade;
        ++course_count;
    }

    friend double GPA_Calculator(const Student& student);

    virtual void display() const {
        cout << "Name: " << name << "\nStudent ID: " << student_id << endl;
    }

    bool operator>(const Student& other) const {
        return GPA_Calculator(*this) > GPA_Calculator(other);
    }

    bool operator<(const Student& other) const {
        return GPA_Calculator(*this) < GPA_Calculator(other);
    }

    bool operator==(const Student& other) const {
        return GPA_Calculator(*this) == GPA_Calculator(other);
    }
};

double GPA_Calculator(const Student& student) {
    double total = 0;
    for (int i = 0; i < student.course_count; ++i) {
        total += student.grades[i];
    }
    return student.course_count == 0 ? 0.0 : total / student.course_count;
}

class Undergraduate : public Student {
private:
    int class_year;

public:
    Undergraduate(string n, int id, int year) : Student(n, id), class_year(year) {}

    void display() const {
        Student::display();
        cout << "Class Year: " << class_year << endl;
    }
};

class Graduate : public Student {
private:
    string research_area;

public:
    Graduate(string n, int id, string area) : Student(n, id), research_area(area) {}

    void display() const {
        Student::display();
        cout << "Research Area: " << research_area << endl;
    }
};

int main() {
    Undergraduate u1("Alice", 101, 2023);
    u1.add_course("Math 101", 3.5);
    u1.add_course("Physics 101", 4.0);

    Graduate g1("Bob", 201, "Machine Learning");
    g1.add_course("Advanced ML", 3.7);
    g1.add_course("Deep Learning", 4.0);

    u1.display();
    cout << "GPA: " << GPA_Calculator(u1) << "\n" << endl;

    g1.display();
    cout << "GPA: " << GPA_Calculator(g1) << "\n" << endl;

    if (u1 > g1) {
        cout << "Undergraduate student has a higher GPA." << endl;
    } else if (u1 < g1) {
        cout << "Graduate student has a higher GPA." << endl;
    } else {
        cout << "Both students have the same GPA." << endl;
    }

    return 0;
}
