#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HBJGBGJENBJ__ButtonState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HBJGBGJENBJ__ButtonState : ::System::Int32 {
    None = 0,
    InCharge = 1,
    Usable = 2,
    Ready = 3,
    Forbidden = 4,
};
static_assert(sizeof(HBJGBGJENBJ__ButtonState) == 0x4, "HBJGBGJENBJ__ButtonState enum size mismatch");
