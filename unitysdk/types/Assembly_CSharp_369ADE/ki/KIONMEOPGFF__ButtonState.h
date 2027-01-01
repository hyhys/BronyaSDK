#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIONMEOPGFF__ButtonState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIONMEOPGFF__ButtonState : ::System::Int32 {
    None = 0,
    InCharge = 1,
    Usable = 2,
    Ready = 3,
    Forbidden = 4,
};
static_assert(sizeof(KIONMEOPGFF__ButtonState) == 0x4, "KIONMEOPGFF__ButtonState enum size mismatch");
