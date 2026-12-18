#include <Geode/Geode.hpp>
#include <Geode/modify/RetryLevelLayer.hpp>

using namespace geode::prelude;

static int s_count = 0;

class $modify(MyRetryLevelLayer, RetryLevelLayer) {
	void keyDown(enumKeyCodes key, double timestamp) {
		if (key == cocos2d::KEY_Escape && s_count == 0) {
			s_count++;
			Notification::create("Press ESC again to exit the level")->show();
		} else {
			s_count = 0;
			RetryLevelLayer::keyDown(key, timestamp);
		}
	}

	void customSetup() {
		s_count = 0;
		RetryLevelLayer::customSetup();
	}
	#ifndef GEODE_IS_IOS
	void onMenu(CCObject* sender) {
		s_count = 0;
		RetryLevelLayer::onMenu(sender);
	}
	#endif
};