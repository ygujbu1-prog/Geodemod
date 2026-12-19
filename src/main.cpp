#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(OptMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;
        log::debug("Android Opt Lite loaded");
        return true;
    }
};
