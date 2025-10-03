#include <iostream>

struct Rectangle {
    double width;
    double height;
    int color; // 1-7
};

struct Circle {
    double radius;
    int color; // 1-7
};

struct Triangle {
    double st1;
    double st2;
    double st3;
    int color; // 1-7
};
double rectArea(const Rectangle& r) {
    return r.width * r.height;
}

double circleArea(const Circle& c) {
    return 3.14 * c.radius * c.radius;
}
double triangleArea(const Triangle& t) {
    double p = (t.st1 + t.st2 + t.st3) / 2.0;
    return (p * (p - t.st1) * (p - t.st2) * (p - t.st3) > 0) ?
        sqrt(p * (p - t.st1) * (p - t.st2) * (p - t.st3)) : 0.0;
}
void printColor(int color) {
    if (color == 1) std::cout << "красный";
    else if (color == 2) std::cout << "оранжевый";
    else if (color == 3) std::cout << "желтый";
    else if (color == 4) std::cout << "зеленый";
    else if (color == 5) std::cout << "голубой";
    else if (color == 6) std::cout << "синий";
    else if (color == 7) std::cout << "фиолетовый";
    else std::cout << "Ошибка!";
}

void printRectangle(const Rectangle& r, double E) {
    if (rectArea(r) < E) {
        std::cout << "Прямоугольник: стандарт, цвет ";
        printColor(r.color);
        std::cout << std::endl;
    }
    else {
        std::cout << "Прямоугольник: ширина=" << r.width
            << ", высота=" << r.height
            << ", цвет ";
        printColor(r.color);
        std::cout << ", площадь=" << rectArea(r) << std::endl;
    }
}

void printCircle(const Circle& c, double E) {
    if (circleArea(c) < E) {
        std::cout << "Круг: стандарт, цвет ";
        printColor(c.color);
        std::cout << std::endl;
    }
    else {
        std::cout << "Круг: радиус=" << c.radius << ", цвет ";
        printColor(c.color);
        std::cout << ", площадь=" << circleArea(c) << std::endl;
    }
}

void printTriangle(const Triangle& t, double E) {
    double area = triangleArea(t);
    if (area < E) {
        std::cout << "Треугольник: стандарт, цвет ";
        printColor(t.color);
        std::cout << std::endl;
    }
    else {
        std::cout << "Треугольник: стороны=" << t.st1 << "," << t.st2 << "," << t.st3<< ", цвет ";
        printColor(t.color);
        std::cout << ", площадь=" << area << std::endl;
    }
}
int inputColor() {
    int c;
    while (true) {
        std::cout << "Введите цвет (1-красный, 2-оранжевый, 3-желтый, 4-зеленый, 5-голубой, 6-синий, 7-фиолетовый): ";
        std::cin >> c;
        if (c >= 1 && c <= 7) {
            return c;
        }
        else {
            std::cout << "Ошибка! Введите число от 1 до 7." << std::endl;
        }
    }
}
int main() {
    setlocale(0, "rus");
    double E;
    std::cout << "Введите пороговую площадь : ";
    std::cin >> E;

    Rectangle myRectangle;
    bool f = true;
    while (f) {
        std::cout << "Введите ширину прямоугольника: ";
        std::cin >> myRectangle.width;
        if (myRectangle.width > 0) f = false;
        else std::cout << "Ошибка! Ширина должна быть больше нуля." << std::endl;
    }

    f = true;
    while (f) {
        std::cout << "Введите высоту прямоугольника: ";
        std::cin >> myRectangle.height;
        if (myRectangle.height > 0) f = false;
        else std::cout << "Ошибка! Высота должна быть больше нуля." << std::endl;
    }

    myRectangle.color = inputColor();

    Circle myCircle;
    f = true;
    while (f) {
        std::cout << "Введите радиус круга: ";
        std::cin >> myCircle.radius;
        if (myCircle.radius > 0) f = false;
        else std::cout << "Ошибка! Радиус должен быть больше нуля." << std::endl;
    }

    myCircle.color = inputColor();

    Triangle myTriangle;
    f = true;
    while (f) {
        std::cout << "Введите первую сторону треугольника: ";
        std::cin >> myTriangle.st1;
        if (myTriangle.st1 > 0) f = false;
        else std::cout << "Ошибка! Сторона должна быть больше нуля." << std::endl;
    }

    f = true;
    while (f) {
        std::cout << "Введите вторую сторону треугольника: ";
        std::cin >> myTriangle.st2;
        if (myTriangle.st2 > 0) f = false;
        else std::cout << "Ошибка! Сторона должна быть больше нуля." << std::endl;
    }

    f = true;
    while (f) {
        std::cout << "Введите третью сторону треугольника: ";
        std::cin >> myTriangle.st3;
        if (myTriangle.st3 > 0) {
            if (myTriangle.st1 + myTriangle.st2 > myTriangle.st3 &&
                myTriangle.st1 + myTriangle.st3 > myTriangle.st2 &&
                myTriangle.st2 + myTriangle.st3 > myTriangle.st1) {
                f = false;
            }
            else {
                std::cout << "Ошибка! Стороны не образуют треугольник." << std::endl;
            }
        }
        else {
            std::cout << "Ошибка! Сторона должна быть больше нуля." << std::endl;
        }
    }
    myTriangle.color = inputColor();
    std::cout << "\nРезультаты:\n";
    printRectangle(myRectangle, E);
    printCircle(myCircle, E);
    printTriangle(myTriangle, E);
}
