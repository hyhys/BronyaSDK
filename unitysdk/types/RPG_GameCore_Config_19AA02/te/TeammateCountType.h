#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeammateCountType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeammateCountType : ::System::Int32 {
    Empty = 0,
    Count1 = 1,
    Count2 = 2,
    Count3 = 3,
    Count4 = 4,
    Count5 = 5,
    Full = 6,
};
static_assert(sizeof(TeammateCountType) == 0x4, "TeammateCountType enum size mismatch");
} // namespace RPG::GameCore
