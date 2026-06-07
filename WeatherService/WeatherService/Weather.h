#pragma once
#include <string>

class Weather {
public:
    std::string city;        // Название населенного пункта
    double lon;              // Долгота
    double lat;              // Широта
    double temperature;      // Значение температуры
    std::string weather;     // Описание погоды
    double windSpeed;        // Скорость ветра
    int clouds;              // Облачность в процентах

    // Конструктор со всеми параметрами
    Weather(std::string c, double ln, double lt, double temp, std::string w, double ws, int cl);

    // Метод для вывода описания погоды в консоль
    void display() const;
};

