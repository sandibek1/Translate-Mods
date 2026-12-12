#include <Geode/Geode.hpp>
using namespace geode::prelude;

$on_mod(Loaded) {
    log::info("Translate Mods - Google version loaded!");

    if (Mod::get()->getSettingValue<bool>("google-translate")) {
        utils::web::openLinkInBrowser("https://translate.google.com/?sl=en&tl=ru");
    }
}
