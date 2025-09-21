// код11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;


int main()
{ 
	//int dwt = 5;
	//double spend = 3.14;
	//string str = "Hello cpp";
	//char yellow = '+';
	//bool grey = false;
	//cout << str << endl << dwt << endl << spend << endl;
	double z1, z2;              // Оголошення змінних з плаваючою точкою для збереження результатів обчислень z1 і z2
	double kut;                 // Змінна для збереження введеного користувачем кута (в градусах)

	cout << "input angle ";     // Вивід на екран повідомлення з проханням ввести кут
	cin >> kut;                 // Ввід кута з клавіатури (у градусах)

	kut = kut / 57.3;           // Перетворення градусів у радіани (приблизно, бо 180/π ≈ 57.3)

	z1 = (1 - 2 * sin(kut) * sin(kut)) / (1 + sin(2 * kut));
	// Обчислення виразу z1 за формулою: (1 - 2sin²(x)) / (1 + sin(2x))

	z2 = (1 - tan(kut)) / (1 + tan(kut));
	// Обчислення виразу z2 за формулою: (1 - tg(x)) / (1 + tg(x))

	cout << z1 << endl;         // Вивід значення z1 на екран
	cout << z2 << endl;         // Вивід значення z2 на екран


		
 } 

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
