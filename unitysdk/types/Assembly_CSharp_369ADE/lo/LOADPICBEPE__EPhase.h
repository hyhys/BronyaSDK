#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LOADPICBEPE__EPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LOADPICBEPE__EPhase : ::System::Int32 {
    Wait = 0,
    Ready = 1,
    Start = 2,
    End = 3,
    Finish = 4,
};
static_assert(sizeof(LOADPICBEPE__EPhase) == 0x4, "LOADPICBEPE__EPhase enum size mismatch");
