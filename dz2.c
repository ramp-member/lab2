#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{
    setlocale(LC_CTYPE, "RUS");
    double H = 1500;   //visota
    double Vc = 333;   //skorost samolota
    double Vp = 500;   //skorost raketi
    double t = H / sqrt(Vp * Vp - Vc * Vc);
    double S = Vc * t;

    printf("Расчет дальности поражения цели\n");
    printf("--------------------------------\n");
    printf("Высота полета самолета: %.3f м\n", H);
    printf("Скорость самолета: %.3f м/с\n", Vc);
    printf("Скорость ракеты: %.3f м/с\n", Vp);
    printf("--------------------------------\n");
    printf("Дальность поражения: %.3f м\n", S);
    printf("Дальность поражения: %.3f км\n", S / 1000.0);
    printf("Время до встречи: %.3f с\n", t);
    printf("Путь ракеты до цели: %.3f м\n", Vp * t);

    return 0;
}