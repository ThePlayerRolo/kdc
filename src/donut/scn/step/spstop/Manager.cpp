#include "scn/step/spstop/Manager.hpp"

using namespace scn::step::spstop;

Manager::Manager()
{
    m_204 = false;
    mIsStopped = false;
}

Manager::~Manager()
{
}

bool Manager::isStopped() const
{
    return mIsStopped;
}

void Manager::update()
{
    if (m_204 == mIsStopped) return;

    mIsStopped = m_204;

    if (m_204) {
        for (u32 i = 0; i < mEventReceiver.mEntries; i++) {
            mEventReceiver[i]->onSuperStopStarted(*this);
        }
    } else {
        for (u32 i = mEventReceiver.mEntries; i > 0; i--) {
            mEventReceiver[i - 1]->onSuperStopFinished(*this);
        }
    }
}

void Manager::registerEventReceiver(IEventReceiver &rEventReceiver)
{
    mEventReceiver.add(&rEventReceiver);

    if (mIsStopped) {
        rEventReceiver.onSuperStopStarted(*this);
    }
}

void Manager::unregisterEventReceiver(IEventReceiver &rEventReceiver)
{
}
