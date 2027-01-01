#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LIFDICCJGMJ__InspectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LIFDICCJGMJ__InspectType : ::System::Int32 {
    Key = 0,
    Value = 1,
    Both = 2,
};
static_assert(sizeof(LIFDICCJGMJ__InspectType) == 0x4, "LIFDICCJGMJ__InspectType enum size mismatch");
