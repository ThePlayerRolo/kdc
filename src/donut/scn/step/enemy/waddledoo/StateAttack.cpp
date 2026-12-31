#pragma peephole off
#include "scn/step/enemy/waddledoo/StateAttack.hpp"
#include "gobj/FootState.hpp"
#include "scn/step/enemy/Enemy.hpp"
#include "scn/step/enemy/BrainCtrl.hpp"
#include "scn/step/enemy/Utility.hpp"
#include "scn/step/chara/Model.hpp"

// TODO: This is related to the AnimScript entries in ModelDesc
#define STATE_ATTACK_ANIMSCRIPT_ENTRY 7

namespace scn { namespace step { namespace enemy { namespace waddledoo {
    StateAttack::StateAttack(Enemy* pObj) : StateBase(pObj) {
        obj().footState()->setGround();
        obj().model()->reqScript(STATE_ATTACK_ANIMSCRIPT_ENTRY);
    }

    void StateAttack::procAnim() {
        if (obj().model()->isAllEnd()) {
            obj().brainCtrl()->toValid();
        }
    }

    void StateAttack::procFixPos() {
        Utility::HitFloorCheck(obj());
    }

    StateAttack::~StateAttack() { }
}}}}
