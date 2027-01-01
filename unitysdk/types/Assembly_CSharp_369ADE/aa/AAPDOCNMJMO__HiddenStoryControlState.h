#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AAPDOCNMJMO__HiddenStoryControlState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55195u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AAPDOCNMJMO__HiddenStoryControlState : ::System::Int32 {
    Ready = 0,
    Press = 1,
    Release = 2,
    Invalid = 3,
};
static_assert(sizeof(AAPDOCNMJMO__HiddenStoryControlState) == 0x4, "AAPDOCNMJMO__HiddenStoryControlState enum size mismatch");
