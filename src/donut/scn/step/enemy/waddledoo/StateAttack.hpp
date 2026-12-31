#ifndef DONUT_SCN_STEP_ENEMY_WADDLE_DOO_STATE_ATTACK_HPP
#define DONUT_SCN_STEP_ENEMY_WADDLE_DOO_STATE_ATTACK_HPP

#include "scn/step/enemy/StateBase.hpp"

namespace scn { namespace step { namespace enemy {
    namespace waddledoo {
        class StateAttack : public StateBase {
        public:
            StateAttack(Enemy* pObj);

            // NOTE: Function is replaced by a branch to scn::step::enemy::common::StateCreditWalk::~StateCreditWalk()
            /* 0x08 */ virtual ~StateAttack();
            // NOTE: Function is replaced by a branch to scn::step::enemy::bladeknight::StateStepBack::procAnim()
            /* 0x0C */ virtual void procAnim();
            // NOTE: Function is replaced by a branch to scn::step::enemy::cappy::StateAttack::procFixPos()
            /* 0x18 */ virtual void procFixPos();
        };
    }
}}};


#endif
