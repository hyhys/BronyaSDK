#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HCBHHJOEIAD__Step_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54945u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HCBHHJOEIAD__Step : ::System::Int32 {
    None = 0,
    WaitFullMask = 1,
    WaitFadeOut = 2,
};
static_assert(sizeof(HCBHHJOEIAD__Step) == 0x4, "HCBHHJOEIAD__Step enum size mismatch");
