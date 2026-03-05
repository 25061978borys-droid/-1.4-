// Головний файл для тестування функціоналу класів Student та StudentGroup

#include <iostream>
#include "StudentGroup.h"

int main() {
    StudentGroup myGroup;
    int choice;

    do {
        std::cout << "\n1. Dodaty  2. Spysok  3. Sortuvaty  4. Vydalyty  0. Vyhid\n-> ";
        std::cin >> choice;

        if (choice == 1) {
            Student s;
            s.Read();
            myGroup.addStudent(s);
        }
        else if (choice == 2) {
            myGroup.Display();
        }
        else if (choice == 3) {
            myGroup.sortByLastName();
            std::cout << "Sortovano!\n";
        }
        else if (choice == 4) {
            int idx;
            std::cout << "Index dlya vydalennya: "; std::cin >> idx;
            myGroup.removeStudent(idx);
        }
    } while (choice != 0);

    return 0;
}