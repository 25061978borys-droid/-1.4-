// Student.cpp - опис класу Student та його методів. Цей файл містить реалізацію конструктора, методу ініціалізації, читання даних з консолі, відображення інформації та отримання рядкового представлення об'єкта. 

#define _CRT_SECURE_NO_WARNINGS
#include "Student.h"
#include <iostream>
#include <cstring>

Student::Student() {
    Init("", "", "");
}

bool Student::Init(const char* ln, const char* bd, const char* ph) {
    // Контроль коректності (проста перевірка на порожнечу)
    if (ln[0] == '\0') std::strncpy(lastName, "Empty", 49);
    else std::strncpy(lastName, ln, 49);

    std::strncpy(birthDate, bd, 11);
    std::strncpy(phone, ph, 14);
    return true;
}

void Student::Read() {
    char ln[50], bd[12], ph[15];
    std::cout << "Prizvyshche: "; std::cin >> ln;
    std::cout << "Data (YYYY-MM-DD): "; std::cin >> bd;
    std::cout << "Telefon: "; std::cin >> ph;
    Init(ln, bd, ph);
}

void Student::Display() const {
    std::cout << "Student: " << lastName << " | " << birthDate << " | " << phone << std::endl;
}

const char* Student::toString() const {
    return lastName; // Для спрощення повертаємо прізвище
}