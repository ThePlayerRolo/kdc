#include "scn/step/enemy/SuperStop.hpp"
#include "scn/step/enemy/ObjStop.hpp"

using namespace scn::step::enemy;

SuperStop::SuperStop(Enemy &rEnemy)
    : mObj(rEnemy)
    , m_8(false)
{
    mObj.comp()->superStopManager()->registerEventReceiver(*this);
}

SuperStop::~SuperStop()
{
    mObj.comp()->superStopManager()->unregisterEventReceiver(*this);
}

void SuperStop::onObjCollReactHit()
{
    if (mObj.comp()->superStopManager()->isStopped())
    {
        mObj.objStop()->setSpecial();
        m_8 = true;
    }
}

void SuperStop::onSuperStopStarted(const scn::step::spstop::Manager &rManager)
{
    m_8 = false;
}

void SuperStop::onSuperStopFinished(const scn::step::spstop::Manager &rManager)
{
    if (m_8 != false)
    {
        mObj.objStop()->unsetSpecial();
        m_8 = false;
    }
}
