#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LaneSpecialType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LaneSpecialType : ::System::Int32 {
    None = 0,
    Entry = 1,
    Exit = 2,
};
static_assert(sizeof(LaneSpecialType) == 0x4, "LaneSpecialType enum size mismatch");
