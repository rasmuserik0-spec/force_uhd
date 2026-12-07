#include <Geode/Geode.hpp>
#include <Geode/modify/CCDirector.hpp>

using namespace geode::prelude;

// Whenever the game picks a texture quality, force "high" (-uhd files).
// The game then also sets the matching 4x content scale, so sprites
// are the right size instead of 2x too big.
class $modify(UhdDirector, CCDirector) {
    void updateContentScale(TextureQuality quality) {
        CCDirector::updateContentScale(kTextureQualityHigh);
    }
};
