#pragma once

#include <Geode/Geode.hpp>
using namespace geode::prelude;
using namespace cocos2d;

CCSize getScreenSize();
void clampPlayLayerPos(CCNode* playLayer);
void zoomPlayLayer(CCNode* playLayer, float zoom, CCPoint screenAnchor);
float clamp(float d, float min, float max);
