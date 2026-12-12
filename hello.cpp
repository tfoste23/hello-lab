#include <array>
#include <iostream>
#include <string>

int main() {
    const std::array<std::string, 7> greetings = {
        "English: Hello, World!",
        "Spanish: ¡Hola, mundo!",
        "French: Bonjour, le monde !",
        "German: Hallo, Welt!",
        "Italian: Ciao, mondo!",
        "Japanese: こんにちは、世界！",
        "Portuguese: Olá, mundo!"
    };

    for (const auto& greeting : greetings) {
        std::cout << greeting << std::endl;
    }

    return 0;
}
