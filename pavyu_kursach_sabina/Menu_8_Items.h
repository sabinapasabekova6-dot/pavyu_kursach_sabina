#pragma once
#include "Global_Variales.h" 
#include "Operation_On_Double_List.h"  
#include "Menu_Entry.h" 
#include "Mathematics.h"  
#include <limits>
#include <vector>

using namespace std;
//Обработчики пунктов меню 
void handleAddPoint();           // Добавить точку маршрута
void handleEditDeletePoint();    // Найти, редактировать или удалить точку
void handleViewRoute();          // Просмотреть маршрут
void handleTransform();          // Задать параметры и применить преобразование
void handleShowMath();           // Вывести матрицу, формулы и обратное преобразование
void handleCalcLength();         // Вычислить длину маршрута
void handleSaveToFile();         // Сохранить данные в текстовый файл
void handleLoadFromFile();       // Загрузить данные из текстового файла