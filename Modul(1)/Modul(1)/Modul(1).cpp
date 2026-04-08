#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include <math.h>

int main() {
	setlocale(LC_ALL, "Ukrainian");
	int task;
	int corect = 1;

	while (corect == 1) {
		printf("Виберіть завдання:\n");
		printf("1 - Завдання 1 (Обчислити)\n");
		printf("2 - Завдання 2 (Чи належить інтервалу)\n");
		printf("3 - Завдання 3 (Рік, роки, років)\n");
		scanf_s("%d", &task);

		switch (task) {
		case 1: {
			float x, y;
			int cor = 0;

			while (cor == 0) {
				printf("Введiть число x: ");
				scanf_s("%f", &x);
				printf("Введiть число y: ");
				scanf_s("%f", &y);

				if (y == -2) {
					printf("Помилка! y не може бути рiвним -2. Спробуйте ще раз.\n");
				}
				else {
					cor = 1;
				}
			}

			float a = (pow(x, 2) + ((2 * x - 10) / (y + 2)));
			printf("Результат: %.1f\n", a);

			printf("Бажаєте повернутися до головного меню 1 - так, 0 - ні\n");
			scanf_s("%d", &corect);

			if (corect != 1) {
				printf("До побачення!\n");
				return 0;
			}
			break;
		}

		case 2: {
			int core = 0;
			float a, x, y;

			while (core == 0) {
				printf("Введiть інтервал x y: ");
				scanf_s("%f %f", &x, &y);
				printf("Введiть число a: ");
				scanf_s("%f", &a);
				

				if (y < x) {
					printf("y має бути більше x\n");
				}
				else {
					core = 1;
				}
			}

			if (a >= x && a <= y) {
				printf("Число a належить промiжку [%.0f, %.0f]\n", x, y);
			}
			else {
				printf("Число a не належить промiжку [%.0f, %.0f]\n", x, y);
			}

			printf("Бажаєте повернутися до головного меню 1 - так, 0 - ні\n");
			scanf_s("%d", &corect);
			if (corect != 1) {
				printf("До побачення!\n");
				return 0;
			}
			break;
		}

		case 3: {
			int n;
			int corcore = 0;

			while (corcore == 0) {
				printf("Введiть вік n: ");
				scanf_s("%d", &n);

				if (n < 0) {
					printf("Помилка! n не може бути від'ємним. Спробуйте ще раз.\n");
				}
				else if(n > 100) {
					printf("Помилка! n не може бути більше 100. Спробуйте ще раз.\n");
				}
				else {
					corcore = 1;
				}
			}

			if (n % 100 >= 11 && n % 100 <= 14) {
				printf("%d рокiв\n", n);
			}
			else {
				switch (n % 10) {
				case 1:
					printf("%d рiк\n", n);
					break;
				case 2:
				case 3:
				case 4:
					printf("%d роки\n", n);
					break;
				default:
					printf("%d рокiв\n", n);
					break;
				}
			}

			printf("Бажаєте повернутися до головного меню 1 - так, 0 - ні\n");
			scanf_s("%d", &corect);
			if (corect != 1) {
				printf("До побачення!\n");
				return 0;
			}
			break;
		}
		}
	}
}