#ifndef DONUT_MINT_RUNNER_HPP
#define DONUT_MINT_RUNNER_HPP

#include <types.h>

namespace mint {
    class Engine;

    class Runner {
    public:
        Runner(const Engine& rEngine);

        void setEntryPoint(const char* pEntryPointName);
        void execute();
    public:
        /* 0x00 */ PAD(0x4C);
    };
}

#endif
