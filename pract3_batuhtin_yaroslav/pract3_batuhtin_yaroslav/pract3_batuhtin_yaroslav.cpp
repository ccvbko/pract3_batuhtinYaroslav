// pract3_batuhtin_yaroslav.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cmath>
using namespace std;
struct Shape {
    int tip;
    int color;
    double area;

    double parametr1, parametr2, parametr3;
};
double cakculateKrugArea(double radius)
{
    return 3.14 * radius * radius;
}




double calculatePryamougolnikleArea(double width, double height)
{
    return width * height;
}




double calculateTreugolnikArea(double a, double b, double c)
{
    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}




Shape createKrug(double radius, int color) {   //круг
    Shape s;
    s.tip = 0;
    s.color = color;
    s.parametr1 = radius;
    s.area = cakculateKrugArea(radius);
    return s;
}




Shape createpryamougolnik(double width, double height, int color) {   //прямоугольник
    Shape s;
    s.tip = 1;
    s.color = color;
    s.parametr1 = width;
    s.parametr2 = height;
    s.area = calculatePryamougolnikleArea(width, height);
    return s;
}




Shape createTreugolnik(double a, double b, double c, int color) {   //треугольник
    Shape s;
    s.tip = 2;
    s.color = color;
    s.parametr1 = a;
    s.parametr2 = b;
    s.parametr3 = c;
    s.area = calculateTreugolnikArea(a, b, c);
    return s;
}




void printShape(Shape s) {
    if (s.tip == 0)
    {
        cout << "Круг: радиус =" << s.parametr1;
    }
    else
        if (s.tip == 1)
        {
            cout << "Прямоугольник: " << s.parametr1 << "х" << s.parametr2;
        }
        else
            if (s.tip == 2)
            {
                cout << "Треугольник: стороны= " << s.parametr1 << "," << s.parametr2 << "," << s.parametr3;
            }
    cout << " площадь" << s.area << " цвет" << s.color;
}




void sortShapeByArea(Shape shapes[], int size) {
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (shapes[j].area > shapes[j + 1].area)
            {
                Shape temp = shapes[j];
                shapes[j] = shapes[j + 1];
                shapes[j + 1] = temp;
            }
        }
    }
}
int main()
{
    setlocale(LC_ALL, "Russian");
    const int num_shapes = 5;
    Shape shapes[num_shapes];
    shapes[0] = createKrug(3.0, 0);
    shapes[1] = createpryamougolnik(4.0, 5.0, 4);
    shapes[2] = createTreugolnik(3.0, 4.0, 5.0, 3);
    shapes[3] = createKrug(2.0, 2);
    shapes[4] = createpryamougolnik(2.0, 8.0, 1);


    cout << "         до сортировки по площади:";
    for (int i = 0; i < num_shapes; i++)
    {
        printShape(shapes[i]);
    }


    sortShapeByArea(shapes, num_shapes);


    cout << "         После сортировки по площади:";
    for (int i = 0; i < num_shapes; i++)
    {
        printShape(shapes[i]);
    }
    return 0;
}


