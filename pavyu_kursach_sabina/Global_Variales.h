#pragma once
#define M_PI 3.14159265358979323846

#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>    
#include <string>      
#include <windows.h>    
#include <fstream>           
#include <sstream>     
#include <conio.h>    
#include <cmath>
#include <iomanip>     // setw, left, right 
#include <locale>

using namespace std;

// СТРУКТУРЫ ДАННЫХ

// Узел двусвязного списка (одна точка маршрута)
struct PointNode {
    int id;               // номер точки (каким по счёту добавляли) (1, 2, 3...)
    double x, y;          // Координаты точки в ИСХОДНОЙ СК
    double tx, ty;        // Координаты точки в ЦЕЛЕВОЙ системе (после преобразования)
    bool isTransformed;   // Флаг: true = преобразование уже применено, false = ещё нет
    PointNode* prev;      // Указатель на ПРЕДЫДУЩУЮ точку в списке 
    PointNode* next;      //  на СЛЕДУЮЩУЮ точку в списке (nullptr если это последняя точка)
};

// ГЛОБАЛЬНЫЕ ПЕРЕМЕННЫЕ 

extern PointNode* head;         // Указатель на ПЕРВУЮ точку маршрута (голова списка)
extern PointNode* tail;         // Указатель на ПОСЛЕДНЮЮ точку маршрута (хвост списка)
extern int nextId;              // Счётчик для генерации уникальных ID (каждая новая точка получает nextId, потом nextId++)
extern double matrix[3][3];  // Матрица ПРЯМОГО преобразования (из исходной СК в целевую)
extern double invMat[3][3];      // Матрица ОБРАТНОГО преобразования (из целевой СК обратно в исходную)
extern double angleDeg;         // Угол поворота в градусах (введён пользователем)
extern double originX, originY; // Координаты начала исходной СК в целевой СК (введёны пользователем)

