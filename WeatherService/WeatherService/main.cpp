#include <iostream>
#include <stdexcept>
#include "JsonService.h"

int main() {
    std::setlocale(LC_ALL, "rus");

    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");

        w.display();
    }
    catch (const std::exception& e) {
        std::cerr << "Произошла ошибка: " << e.what() << std::endl;
    }

    return 0;
}