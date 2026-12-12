#include <Geode/Geode.hpp>
#include <Geode/modify/CCLabelBMFont.hpp>
using namespace geode::prelude;

// ТОЛЬКО описания модов
std::unordered_map<std::string, std::string> translations = {
    {"A multiplayer mod for Geometry Dash!", "Мультиплеер мод для Geometry Dash!"},
    {"Play with your friends in real time!", "Играй с друзьями в реальном времени!"},
    {"Improves the progression system!", "Улучшает систему прогресса!"},
    {"A mod that lets you customize the game!", "Мод, который позволяет настраивать игру!"},
    {"Unlock everything faster!", "Разблокируй всё быстрее!"},
    {"Shows Node IDs for developers!", "Показывает ID нодов для разработчиков!"},
};

class $modify(MyLabel, CCLabelBMFont) {
    void setString(const char* str) {
        if (!Mod::get()->getSettingValue<bool>("enable-translation")) {
            CCLabelBMFont::setString(str);
            return;
        }
        std::string s = str;
        auto it = translations.find(s);
        if (it != translations.end()) {
            CCLabelBMFont::setString(it->second.c_str());
        } else {
            CCLabelBMFont::setString(str);
        }
    }
};

$on_mod(Loaded) {
    log::info("Translate Mods - only descriptions!");
}
