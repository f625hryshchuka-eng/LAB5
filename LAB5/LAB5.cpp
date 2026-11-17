#include <iostream>
#include <iomanip>
#include <limits>
#include <stdexcept>
#include <string>
#include "Parallelepiped.h"
#include "Pyramid.h"
#include "Tetrahedron.h"
#include "Ball.h"

#ifdef _WIN32
#define NOMINMAX  
#include <windows.h>
#endif

using namespace std;

double readDouble(const string& prompt) {
    double x;
    while (true) {
        cout << prompt;
        if (cin >> x) return x;
        if (cin.eof()) throw runtime_error("введення завершено");
        cin.clear();
        cin.ignore((numeric_limits<streamsize>::max)(), '\n');
        cout << "Помилка: потрібно ввести число.\n";
    }
}

void demoBinding(double r) {
    cout << "\n--- Раннє та пізнє зв'язування ---\n";
    Ball ball(r);             
    Body* ptr = &ball;          
    Body& ref = ball;        
             

    cout << "Віртуальна функція name():\n"
        << "  ball.name() = " << ball.name() << "  (через об'єкт)\n"
        << "  ptr->name() = " << ptr->name() << "  (вказівник на Body: пізнє зв'язування)\n"
        << "  ref.name()  = " << ref.name() << "  (посилання на Body: пізнє зв'язування)\n";

    cout << "Невіртуальна функція category():\n"
        << "  ball.category() = " << ball.category() << "\n"
        << "  ptr->category() = " << ptr->category() << "\n"
        << "  (раннє зв'язування: версія визначається типом вказівника, а не об'єкта)\n";
    cout << "\nЗнищення локального об'єкта Ball:\n";
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
#endif

    cout << fixed << setprecision(4);
    cout << "Лабораторна робота №5. Поліморфізм та віртуальні функції\n"
        << "Абстрактний клас ТІЛО: паралелепіпед, піраміда, тетраедр, куля\n";

    try {
        int setNumber = 0;
        do {
            ++setNumber;
            cout << "\n===== Комплект даних №" << setNumber << " =====\n";

            double pa = readDouble("Паралелепіпед, ребро a: ");
            double pb = readDouble("Паралелепіпед, ребро b: ");
            double pc = readDouble("Паралелепіпед, ребро c: ");
            double ya = readDouble("Піраміда, сторона основи a: ");
            double yb = readDouble("Піраміда, сторона основи b: ");
            double yh = readDouble("Піраміда, висота h: ");
            double ta = readDouble("Тетраедр, ребро a: ");
            double br = readDouble("Куля, радіус r: ");

            Body* bodies[4] = { nullptr, nullptr, nullptr, nullptr };
            bool ok = true;
            try {
                bodies[0] = new Parallelepiped(pa, pb, pc);
                bodies[1] = new Pyramid(ya, yb, yh);
                bodies[2] = new Tetrahedron(ta);
                bodies[3] = new Ball(br);
            }
            catch (const invalid_argument& e) {
                cout << "Помилка: " << e.what() << ". Комплект пропущено.\n";
                ok = false;
            }

            if (ok) {
                cout << "\n--- Пізнє зв'язування: виклик через вказівники на Body ---\n";
                double total = 0.0;
                int biggest = 0;
                for (int i = 0; i < 4; ++i) {
                    bodies[i]->print(cout);           
                    double v = bodies[i]->volume();       
                    total += v;
                    if (v > bodies[biggest]->volume()) biggest = i;
                }
                cout << "\nСумарний об'єм усіх тіл = " << total << "\n"
                    << "Найбільший об'єм має: " << bodies[biggest]->name() << "\n";

                demoBinding(br);
            }

            cout << "\nЗнищення об'єктів через вказівники на Body (віртуальний деструктор):\n";
            for (int i = 0; i < 4; ++i)
                delete bodies[i];                           

        } while (readDouble("\nЩе один комплект? (1 - так, 0 - ні): ") == 1.0);
    }
    catch (const runtime_error& e) {
        cout << "\nРоботу завершено: " << e.what() << ".\n";
    }
    return 0;
}
