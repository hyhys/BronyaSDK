#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ILBattleCharacterLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10870u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ILBattleCharacterLocation : ::System::Int32 {
    Front = 0,
    Background = 1,
    Support = 2,
    Captain = 3,
};
static_assert(sizeof(ILBattleCharacterLocation) == 0x4, "ILBattleCharacterLocation enum size mismatch");
} // namespace RPG::GameCore
