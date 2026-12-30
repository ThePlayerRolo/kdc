#ifndef DONUT_EFFECT_REQUESTOR_HPP
#define DONUT_EFFECT_REQUESTOR_HPP

#include <util/ObjList.hpp>

namespace effect {
    class Manager;
    class Requestor {
    public:
        Requestor(Manager& rManager);

    public:
        /* 0x00 */ Manager& mManager;
    };
}

#endif
