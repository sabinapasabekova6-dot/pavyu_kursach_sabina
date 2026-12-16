#pragma once
#include "Global_Variales.h" 
#include "Operation_On_Double_List.h"  



// для меню
void showMenu(const string menu[], int num, int active);  // Показать меню 
int menu1Action();  // Показать главное меню, обработать навигацию стрелками, вернуть выбор пользователя (1-10)

//  ввода с проверкой 
double inputDouble(const string& prompt, double& out);  // Запросить число double у пользователя с проверкой корректности
int inputInt(const string& prompt, int& out);        // Запросить целое число у пользователя с проверкой корректности
void waitForEnter();  // "Нажмите Enter" и ждать нажатия клавиши

//Вспомогательные функции
string removeSpaces(const string& str);  // Удалить все пробелы и табуляции из строки
string trim(const string& str); // удалить пробелы по краям 
string formatDouble(double value);       // Форматировать число для вывода (убрать лишние нули в конце)
bool isValidDouble(const string& str);   // Проверить, является ли строка корректным числом