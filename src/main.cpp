#include <Geode/Geode.hpp>
#include <Geode/modify/GameManager.hpp>

using namespace geode::prelude;

class $modify(MyGameManager, GameManager) {
    void setTextureQuality(TextureQuality quality) {
        // Force the game to stay locked to High/UHD texture quality
        GameManager::setTextureQuality(TextureQuality::High);
    }

    TextureQuality getTextureQuality() {
        return TextureQuality::High;
    }
};
