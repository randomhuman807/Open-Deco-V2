#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>
using namespace geode::prelude;

class $modify(OpenDecoEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editor) {
        if (!EditorUI::init(editor)) return false;
        auto menu = CCMenu::create();
        menu->setPosition(CCPointZero);
        menu->setID("opendeco.test/menu");
        auto face = ButtonSprite::create("DECO");
        face->setColor({30, 220, 80});
        face->setScale(0.65f);
        auto button = CCMenuItemExt::createSpriteExtra(face, [](CCMenuItemSpriteExtra*) {
            FLAlertLayer::create("OpenDeco Beta 0.1", "The editor button works! AI and selection are coming later.", "OK")->show();
        });
        auto size = CCDirector::sharedDirector()->getWinSize();
        button->setPosition({size.width - 42.f, size.height * 0.38f});
        menu->addChild(button);
        this->addChild(menu, 100);
        return true;
    }
};
