#include <iostream>
#include <stdexcept>
#include "XmlService.h"

int main() {
    std::setlocale(LC_ALL, "Russian");

    try {
        XmlService xs;
        Weather w = xs.getWeather("weather.xml");
        w.display();
    }
    catch (const std::exception& e) {
        std::cerr << "Произошла ошибка: " << e.what() << std::endl;
    }

    return 0;
}