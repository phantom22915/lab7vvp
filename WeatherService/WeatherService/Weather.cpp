#include "Weather.h"
#include <iostream>

// Реализация конструктора через список инициализации
Weather::Weather(std::string c, double ln, double lt, double temp, std::string w, double ws, int cl)
    : city(c), lon(ln), lat(lt), temperature(temp), weather(w), windSpeed(ws), clouds(cl) {
}

// Реализация метода вывода параметров погоды
void Weather::display() const {
    std::cout << "=== Сведения о погоде ===" << std::endl;
    std::cout << "Город: " << city << std::endl;
    std::cout << "Координаты: [" << lat << ", " << lon << "]" << std::endl;
    std::cout << "Температура: " << temperature << " °C" << std::endl;
    std::cout << "Погода: " << weather << std::endl;
    std::cout << "Скорость ветра: " << windSpeed << " м/с" << std::endl;
    std::cout << "Облачность: " << clouds << "%" << std::endl;
}