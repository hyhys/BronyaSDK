#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NJACFPMJMHH__PathNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NJACFPMJMHH__PathNodeState : ::System::Int32 {
    None = 0,
    Open = 1,
    Close = 2,
};
static_assert(sizeof(NJACFPMJMHH__PathNodeState) == 0x4, "NJACFPMJMHH__PathNodeState enum size mismatch");
