#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TacticsCardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsCardType : ::System::Int32 {
    Normal = 0,
    Attack = 1,
    Defend = 2,
};
static_assert(sizeof(TacticsCardType) == 0x4, "TacticsCardType enum size mismatch");
} // namespace RPG::GameCore
