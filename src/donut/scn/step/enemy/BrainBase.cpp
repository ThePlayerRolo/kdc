#pragma peephole off
#include "scn/step/enemy/BrainBase.hpp"


namespace scn { namespace step { namespace enemy {

    BrainBase::BrainBase(Enemy& rObj) : mObj(rObj) { }

    // NOTE: Unused
    const Enemy& BrainBase::obj() const {
        return mObj;
    }

    bool BrainBase::onStart() { return false; }

    bool BrainBase::onRecover() { return false; }

    bool BrainBase::onLanding() { return false; }

    void BrainBase::update() { }

    BrainBase::~BrainBase() { }

    //NOTE: All functions below are code merged into others. Refer to the header for more details
    Enemy& BrainBase::obj() {
        return mObj;
    }

}}}
