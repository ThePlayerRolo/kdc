#pragma  peephole off
#include "scn/step/enemy/common/BrainFly.hpp"
#include "scn/step/enemy/common/StateFly.hpp"
#include "scn/step/enemy/Enemy.hpp"


namespace scn { namespace step { namespace enemy { namespace common {

    BrainFly::BrainFly(Enemy& rObj) : BrainBase(rObj) { }

    bool BrainFly::onStart() {
        obj().stateChanger()->setNextState<StateFly, Enemy*>(&obj());
        return true;
    }

    bool BrainFly::onRecover() {
        return onStart();
    }

    bool BrainFly::onLanding() {
        obj().stateChanger()->setNextState<StateFly, Enemy*>(&obj());
        return true;
    }

    BrainFly::~BrainFly() { }
}}}}
