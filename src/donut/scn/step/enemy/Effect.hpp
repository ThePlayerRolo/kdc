#ifndef DONUT_SCN_STEP_ENEMY_EFFECT_HPP
#define DONUT_SCN_STEP_ENEMY_EFFECT_HPP

#include "scn/step/chara/Effect.hpp"

namespace scn { namespace step {
    namespace enemy {

    class Enemy;

    class Effect {
    public:
        Effect(Enemy& rObj);

        void onObjStopStarted();
        void onObjStopFinished();
    public:
        /* 0x00 */ Enemy& mObj;
        /* 0x04 */ chara::Effect _4;
        /* 0x2C */ chara::Effect _2C;
        /* 0x54 */ chara::Effect _54;
        /* 0x7C */ chara::Effect _7C;
    };

}}};

#endif
