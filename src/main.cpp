#include <Geode/Geode.hpp>
#include <Geode/modify/GameManager.hpp>
#include <Geode/modify/AppDelegate.hpp>

using namespace geode::prelude;

class $modify(UHDAppDelegate, AppDelegate) {
    bool applicationDidFinishLaunching() {
        auto director = CCDirector::sharedDirector();
        if (director) {
            director->setContentScaleFactor(4.0f);
        }
        return AppDelegate::applicationDidFinishLaunching();
    }
};

class $modify(UHDGameManager, GameManager) {
    void setTextureQuality(TextureQuality quality) {
        GameManager::setTextureQuality(TextureQuality::kTextureQualityHigh);
    }

    TextureQuality getTextureQuality() {
        return TextureQuality::kTextureQualityHigh;
    }
};
