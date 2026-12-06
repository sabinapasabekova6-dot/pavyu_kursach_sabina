
#pragma once
#include "Global_Variales.h" 


//Функции работы со двусвязанным списоком
void addPointFirst(double x, double y);   // Добавить точку в НАЧАЛО маршрута 
void addPointLast(double x, double y);    // Добавить точку в КОНЕЦ маршрута 
void addPointAfter(int id, double x, double y);  // Добавить точку ПОСЛЕ точки с указанным ID
PointNode* findPointById(int id);         // Найти точку по ID, вернуть указатель на неё (или nullptr если не найдена)
void deletePointById(int id);             // Удалить точку с указанным ID из списка
void editPointById(int id, double x, double y);  // Изменить координаты точки с указанным ID
bool isEmpty();                           // пуст ли список 
void clearList();                         // Удалить ВСЕ точки из списка и освободить память
