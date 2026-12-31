#pragma peephole off
#include "scn/step/enemy/Utility.hpp"
#include "scn/step/enemy/BrainCtrl.hpp"
#include "scn/step/enemy/Enemy.hpp"
#include "scn/step/enemy/BrainFactory.hpp"
#include "hel/common/FixedString.hpp"


namespace scn { namespace step { namespace enemy {
    BrainCtrl::BrainCtrl(Enemy& rObj, mem::IAllocator& rAllocator) : mObj(rObj), mBrain(rAllocator), mRunner(rObj.comp()->mintManager()->engine()), mValid() {
        BrainFactory::Create(rObj, mBrain);
        mRunner.setEntryPoint(
            hel::common::FixedString<64>::FromFormat("Scn.Step.Enemy.%s", BrainFactory::ScriptPath(rObj)).str()
        );
    }

    void BrainCtrl::update() {
        if (!mValid) return;
        Utility::MintRegister(mObj, true);
        mRunner.execute();
        Utility::MintUnregister(mObj, true);
        mBrain->update();
    }

    void BrainCtrl::toValid() {
        mValid = true;
    }

    IBrain* BrainCtrl::brain() {
        return mBrain.ref();
    }

    bool BrainCtrl::onStart() {
        return mBrain->onStart();
    }

    bool BrainCtrl::onRecover() {
        return mBrain->onRecover();
    }

    bool BrainCtrl::onLanding() {
        return mBrain->onLanding();
    }

    //NOTE: All functions below are code merged into others. Refer to the header for more details

    void BrainCtrl::toInvalid() {
        mValid = false;
    }
}}}
