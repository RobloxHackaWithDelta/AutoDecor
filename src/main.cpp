#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

// NEBULA Decorator prototype.
// This first milestone adds an editor entry point and safely reports selection state.
// The procedural object generator is intentionally kept separate until a tested
// decoration-object palette is supplied; this avoids placing arbitrary/invalid IDs.

class $modify(NebulaEditorUI, EditorUI) {
    bool init(LevelEditorLayer* layer) {
        if (!EditorUI::init(layer)) return false;

        auto win = CCDirector::sharedDirector()->getWinSize();
        auto menu = CCMenu::create();
        menu->setID("nebula-decorator-menu");
        menu->setPosition({ 0.f, 0.f });

        auto plate = CCScale9Sprite::create("square02_001.png");
        plate->setContentSize({ 104.f, 34.f });
        plate->setColor({ 8, 14, 24 });
        plate->setOpacity(235);

        auto label = CCLabelBMFont::create("NEBULA", "bigFont.fnt");
        label->setScale(0.42f);
        label->setColor({ 120, 225, 255 });
        auto button = CCMenuItemSpriteExtra::create(plate, this, menu_selector(NebulaEditorUI::onNebula));
        button->setID("nebula-open-button");
        label->setPosition(button->getContentSize() / 2);
        button->addChild(label);
        button->setPosition({ 64.f, win.height * 0.58f });
        menu->addChild(button);
        this->addChild(menu, 10000);
        return true;
    }

    void onNebula(CCObject*) {
        auto selected = this->m_selectedObjects;
        auto count = selected ? selected->count() : 0;
        auto message = fmt::format(
            "NEBULA DECORATOR\\n\\nSelected objects: {}\\n\\nSelect the structure you want to decorate, then use the generator panel in the next build.\\n\\nStyles planned: VOID / NEON / CYBER.",
            count
        );
        FLAlertLayer::create("NEBULA // DECORATOR", message, "CLOSE")->show();
    }
};
