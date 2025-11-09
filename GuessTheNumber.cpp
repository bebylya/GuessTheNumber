#include <iostream>
#include <locale>
#include <cstdlib>
#include <ctime>

using namespace std;

int random(int a, int b) {
	return rand() % (b - a + 1) + a;
}

int main() {
	setlocale(LC_ALL, "Rus");
	srand(time(NULL));

	int random_number = random(0, 10);
	bool guess = false;

	while (not guess) {
		int guess_num;
		cout << "Сегодня ты в шоу! Угадай число! И так сейчас твоя задача назвать случайное число от 0 до 10: ";
		cin >> guess_num;

		if (guess_num == random_number) {
			cout << "Поздравляю! Ты угадал. А теперь иди нахуй отсюда!";
			guess = not guess;
		}
		else {
			cout << "Не угадал! Давай ещё раз!" << endl;
		}
	}

	return 0;
}