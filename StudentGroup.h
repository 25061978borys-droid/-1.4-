// StudentGroup.h - це заголовочний файл, який містить оголошення класу StudentGroup. Цей клас має приватний масив об'єктів Student та лічильник для від стеження кількості студентів у групі. 
// Він також містить публічні методи для додавання та видалення студентів, сортування за прізвищем, пошуку за ім'ям та відображення інформації про групу.
#ifndef STUDENTGROUP_H
#define STUDENTGROUP_H

#include "Student.h"

class StudentGroup {
private:
    Student list[100];
    int count;

public:
    StudentGroup();
    void addStudent(Student s);
    void removeStudent(int index);
    void sortByLastName();
    int findByName(const char* name) const; // Додав const для точності
    void Display() const;
};

#endif