#ifndef DONUT_SCN_STEP_ENEMY_BRAIN_BASE_HPP
#define DONUT_SCN_STEP_ENEMY_BRAIN_BASE_HPP

#include "scn/step/enemy/IBrain.hpp"

namespace scn { namespace step {
    namespace enemy {
    class Enemy;

    class BrainBase : public IBrain {
    public:
        BrainBase(Enemy& rObj);

        /* 0x08 */ virtual ~BrainBase();
        //NOTE: Replaced by a branch to __wpadNoAlloc
        /* 0x0C */ virtual bool onStart();
        //NOTE: Replaced by a branch to __wpadNoAlloc
        /* 0x10 */ virtual bool onRecover();
        //NOTE: Replaced by a branch to __wpadNoAlloc
        /* 0x14 */ virtual bool onLanding();
        /* 0x18 */ virtual void update();

        //NOTE: Is merged into nw4r::snd::detail::AxManager::GetZeroBufferAddress()
        Enemy& obj();

        // NOTE: Unused
        const Enemy& obj() const;
    public:
        /* 0x04 */ Enemy& mObj;
    };

}}};

#endif
