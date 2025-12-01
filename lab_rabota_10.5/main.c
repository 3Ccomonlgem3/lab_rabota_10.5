#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <math.h>
#define M_PI acos(-1)
int main (void)
{
	system("chcp 1251>nul");
	int a, b;
	double x, n, res, tes
		;
	printf("Задана функция и ее разложение в ряд\n");
	printf("arctg(4-3x) = ?/2 + ?[n=0??] (-1)^(n+1) / [(2n+1)(4-3x)^(2n+1)], x ? [-1, 0.5]\n");
	printf("решить функцию в разложенном виде\n");
	printf("Введите кол-во знаков для целой части 'a' и дробной части 'b', ограничение от 0 до 100 символов\n");
	printf("a = ");
	if (scanf("%d", &a) !=1 || a<0 ||a>100)
	{
		printf("Некоректный ввод...");
		return 0;
	}
	printf("b = ");
	if (scanf("%d", &b)!=1 ||b<0||b>100)
	{
		printf("Некоректный ввод...");
		return 0;
	}
	printf("Введите переменную 'x', ограничение от -1 до 0,5\n");
	if (scanf("%lf", &x) != 1 || x < -1 || x>0.5)
	{
		printf("Некоректный ввод...");
		return 0;
	}
	printf("Введите переменную 'n' = ");
	if (scanf("%lf", &n) != 1)
	{
		printf("Некоректный ввод...");
		return 0;
	}
	printf("находим решение функции 'arctg(4-3x)', через разложение\n");
	res = M_PI / 2.0;
	for (int n = 0; ; n++) {
		tes = pow(-1, n + 1) / ((2 * n + 1) * pow(4 - 3 * x, 2 * n + 1));
		res += tes;
		break;
	}
	printf("Ответ 'arctg(4-3x)' = %*.*lf\n", a, b, res);
    system("pause");
	return 0;
}




