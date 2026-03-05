//Student.h - це заголовочний файл, який містить оголошення класу Student. Цей клас має приватні члени для зберігання прізвища, дати народження та телефону студента. 
// Він також містить публічні методи для ініціалізації даних, читання даних з консолі, відображення інформації та отримання рядкового представлення об'єкта. Крім того, є геттер для отримання прізвища студента.
#ifndef STUDENT_H
#define STUDENT_H

class Student {
private:
    char lastName[50];
    char birthDate[12];
    char phone[15];

public:
    Student();
    // Обов'язкові методи за умовою
    bool Init(const char* ln, const char* bd, const char* ph);
    void Read();
    void Display() const;
    const char* toString() const;

    // Геттери
    const char* getLastName() const { return lastName; }
};

#endif