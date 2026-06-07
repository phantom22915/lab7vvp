#include <iostream>
#include "JsonService.h"
#include "XmlService.h"

int main() {
    setlocale(LC_ALL, "Russian");

    try {
        std::cout << "=== Тест JSON-сервиса ===" << std::endl;
        JsonService js;
        Weather w_json = js.getWeather("weather.json");
        w_json.display();

        std::cout << std::endl;

        std::cout << "=== Тест XML-сервиса ===" << std::endl;
        XmlService xs;
        Weather w_xml = xs.getWeather("weather.xml");
        w_xml.display();
    }
    catch (const std::exception& e) {
        std::cerr << "Произошла ошибка: " << e.what() << std::endl;
    }

    return 0;
}