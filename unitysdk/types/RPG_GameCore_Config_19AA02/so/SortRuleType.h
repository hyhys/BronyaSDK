#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SortRuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19039u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SortRuleType : ::System::Int32 {
    MinFirst = 0,
    MaxFirst = 1,
};
static_assert(sizeof(SortRuleType) == 0x4, "SortRuleType enum size mismatch");
} // namespace RPG::GameCore
