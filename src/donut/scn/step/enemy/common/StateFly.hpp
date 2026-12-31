#ifndef DONUT_ENEMY_COMMON_STATE_FLY_HPP
#define DONUT_ENEMY_COMMON_STATE_FLY_HPP

#include "scn/step/enemy/StateBase.hpp"

namespace scn { namespace step { namespace enemy { namespace common {
    class StateFly : public StateBase {
    public:
        StateFly(Enemy* pObj);

        /* 0x08 */ virtual ~StateFly();
        /* 0x0C */ virtual void procAnim();
        /* 0x10 */ virtual void procMove();
        /* 0x18 */ virtual void procFixPos();
    public:
        /* 0x08 */ s32 _8;
    };
}}}}

#endif
