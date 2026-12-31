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
        /* 0x04 */ STRUCT_FILL(0x1C);
    };
}

#endif
