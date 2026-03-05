// StudentGroup.cpp - реалізація класу StudentGroup та його методів. 
// Цей файл містить реалізацію конструктора, методів додавання та видалення студентів, сортування за прізвищем, пошуку за ім'ям та відображення інформації про групу. 

#include "StudentGroup.h"
#include <iostream>
#include <cstring>

StudentGroup::StudentGroup() : count(0) {}

void StudentGroup::addStudent(Student s) {
    if (count < 100) {
        list[count] = s;
        count++;
    }
}

void StudentGroup::removeStudent(int index) {
    if (index >= 0 && index < count) {
        for (int i = index; i < count - 1; i++) {
            list[i] = list[i + 1];
        }
        count--;
    }
}

int StudentGroup::findByName(const char* name) const {
    for (int i = 0; i < count; i++) {
        if (std::strcmp(list[i].getLastName(), name) == 0) return i;
    }
    return -1;
}

void StudentGroup::sortByLastName() {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (std::strcmp(list[j].getLastName(), list[j + 1].getLastName()) > 0) {
                Student temp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = temp;
            }
        }
    }
}

void StudentGroup::Display() const {
    if (count == 0) std::cout << "Grupa porozhnya!" << std::endl;
    for (int i = 0; i < count; i++) {
        std::cout << i << ". ";
        list[i].Display(); // Цей виклик тепер працюватиме
    }
}