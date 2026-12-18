#include "settings.hpp"

#include <Geode/Geode.hpp>
#include <Geode/loader/SettingV3.hpp>

using namespace geode::prelude;
using namespace geode;

SettingsManager* SettingsManager::get() {
	static auto inst = new SettingsManager;
	return inst;
}

#ifdef GEODE_IS_DESKTOP
static MouseInputData::Button parsePanButton(std::string const& value) {
	if (value == "Middle Click") return MouseInputData::Button::Middle;
	if (value == "Right Click") return MouseInputData::Button::Right;
	return MouseInputData::Button::Left;
}
#endif

void SettingsManager::init() {
	#ifdef GEODE_IS_DESKTOP
	autoHideMenu = Mod::get()->getSettingValue<bool>("auto-hide-menu");
	listenForSettingChanges<bool>("auto-hide-menu", [&](bool enable) {
		autoHideMenu = enable;
	});

	autoShowMenu = Mod::get()->getSettingValue<bool>("auto-show-menu");
	listenForSettingChanges<bool>("auto-show-menu", [&](bool enable) {
		autoShowMenu = enable;
	});

	altDisablesZoom = Mod::get()->getSettingValue<bool>("alt-disables-zoom");
	listenForSettingChanges<bool>("alt-disables-zoom", [&](bool enable) {
		altDisablesZoom = enable;
	});

	zoomSensitivity = Mod::get()->getSettingValue<float>("zoom-sensitivity");
	listenForSettingChanges<float>("zoom-sensitivity", [&](float sensitivity) {
		zoomSensitivity = sensitivity;
	});

	panButton = parsePanButton(Mod::get()->getSettingValue<std::string>("pan-button"));
	listenForSettingChanges<std::string>("pan-button", [&](std::string value) {
		panButton = parsePanButton(value);
	});

	#endif // GEODE_IS_DESKTOP
}
