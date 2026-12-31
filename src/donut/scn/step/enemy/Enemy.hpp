#ifndef DONUT_SCN_STEP_ENEMY_ENEMY_HPP
#define DONUT_SCN_STEP_ENEMY_ENEMY_HPP

#include "scn/step/Component.hpp"
#include "scn/step/enemy/IState.hpp"
#include "util/StateChanger.hpp"
#include "snd/SERequestor.hpp"

// clang-format off

namespace gobj {
    class FootState;
}

namespace scn { namespace step {
    namespace chara {
        class Model;
    }

    namespace enemy {
    class BrainCtrl;
    class Effect;
    class ObjStop;

    class Enemy {
    public:
        ~Enemy();

        // NOTE: Is Merged into GKI_getfirst
        Component* comp();
        // NOTE: Is merged into GKI_getfirst
        const Component* comp() const;

        chara::Model* model();
        Effect* effect();
        gobj::FootState* footState();
        util::StateChanger<scn::step::enemy::IState, 256>* stateChanger();
        BrainCtrl* brainCtrl();
        snd::SERequestor* soundSE();
        snd::SERequestor* soundSEState();
        ObjStop* objStop();
    public:
        /* 0x00 */ Component *mComponent;
    };

}}};

// clang-format on

#endif
