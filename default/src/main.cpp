#include <Geode/Geode.hpp>
#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(CustomPortalPlayer, PlayerObject) {
    // تعمل هذه الدالة تلقائياً عندما يلمس اللاعب بوابة تغيير وضع اللعب
    void switchedToMode(GameObjectType p0) {
        PlayerObject::switchedToMode(p0);

        // التحقق مما إذا كانت البوابة التي لمسها اللاعب هي بوابة المكعب
        if (p0 == GameObjectType::CubePortal) {
            // 1. عكس الجاذبية تلقائياً
            this->flipGravity(!this->m_isUpsideDown, true);
            
            // 2. زيادة سرعة اللاعب
            this->updateTimeMod(1.6f, false);
            
            // 3. تغيير لون اللاعب إلى الذهبي
            this->setColor({ 255, 215, 0 });
        }
    }
};
