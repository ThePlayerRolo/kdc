#ifndef DONUT_SCN_STEP_ENEMY_UTILITY_HPP
#define DONUT_SCN_STEP_ENEMY_UTILITY_HPP

namespace scn { namespace step {
    namespace enemy {
    class Enemy;

    namespace Utility {
        void MintRegister(Enemy& rObj, bool);
        void MintUnregister(Enemy& rObj, bool);

        void HitFloorCheck(Enemy& rObj);
    }

}}};

#endif
