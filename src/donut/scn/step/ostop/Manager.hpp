#ifndef DONUT_SCN_STEP_OSTOP_MANAGER_HPP
#define DONUT_SCN_STEP_OSTOP_MANAGER_HPP

#include "ostop/Manager.hpp"
#include "scn/step/ostop/Flag.hpp"

namespace scn { namespace step { namespace ostop {

    class Manager {
    public:
        Manager();
        ~Manager();

        ::ostop::ReqHandle requestStopNormal(Flag groupBitFlag);
        ::ostop::ReqHandle requestStopNormal(Flag groupBitFlag, u32); // unused
        void releaseStopNormal(const ::ostop::ReqHandle& rHandle);
        bool canRequestStopNormal() const;

        ::ostop::ReqHandle requestStopPowerful(u32 groupBitFlag);

        bool isStopped(Flag groupBitFlag) const;
        bool isStoppedNormal(Flag groupBitFlag) const;
        bool isStoppedPowerful(Flag groupBitFlag) const; // unused

        bool isNotStopped(Flag groupBitFlag) const;
        bool isNotStoppedNormal(Flag groupBitFlag) const; // unused
        bool isNotStoppedPowerful(Flag groupBitFlag) const; // unused

        void updateForNormal();
        void updateForPauseMenu();

        // NOTE: Is merged into DefaultSwitchThreadCallback
        ::ostop::Manager& obj();
    private:
        ::ostop::Manager mObj;
    };


}}}

#endif
