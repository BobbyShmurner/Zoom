#pragma once

#include <Geode/Geode.hpp>

class SettingsManager {
public:
	static SettingsManager* get();
	void init();

	#ifdef GEODE_IS_DESKTOP
	bool autoHideMenu;
	bool autoShowMenu;
	bool altDisablesZoom;
	float zoomSensitivity;
	geode::MouseInputData::Button panButton;
	#endif
};
