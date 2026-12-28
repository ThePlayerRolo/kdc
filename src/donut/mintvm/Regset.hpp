#ifndef MINTVM_REGSET_HPP
#define MINTVM_REGSET_HPP

#include <types.h>

namespace mintvm {
class IAllocator;

class Regset {
public:
    Regset(u32, mintvm::IAllocator*);

    /* 0x08 */ virtual ~Regset();

};
}

#endif
