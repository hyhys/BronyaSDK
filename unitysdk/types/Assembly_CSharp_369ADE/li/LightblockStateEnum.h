#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LightblockStateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightblockStateEnum : ::System::Int32 {
    Auto = 0,
    NotHide = 1,
    Hide = 2,
    AllHide = 3,
};
static_assert(sizeof(LightblockStateEnum) == 0x4, "LightblockStateEnum enum size mismatch");
