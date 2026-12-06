#pragma once
#include "Global_Variales.h" 
#include "Operation_On_Double_List.h"  

//Математические функции 
void initTransformMatrix();      // Построить матрицу прямого преобразования по углу и координатам начала
void initInverseMatrix();        // Построить матрицу обратного преобразования
void applyTransformToAll();      // Применить прямое преобразование ко всем точкам маршрута
void applyInverseToAll();        // Применить обратное преобразование ко всем точкам (для проверки)
double calculateRouteLength();   // Вычислить длину маршрута (сумма расстояний между соседними точками)