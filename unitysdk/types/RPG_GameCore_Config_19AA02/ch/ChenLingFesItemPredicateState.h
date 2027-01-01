#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemPredicateState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25682u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesItemPredicateState : ::System::Int32 {
    None = 0,
    IsFirst = 1,
    IsLast = 2,
    ContainsStartCell = 3,
    ContainsEndCell = 4,
    ContainsOtherItem = 5,
    ContainsOtherItemThroughout = 6,
};
static_assert(sizeof(ChenLingFesItemPredicateState) == 0x4, "ChenLingFesItemPredicateState enum size mismatch");
} // namespace RPG::GameCore
