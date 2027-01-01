#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleCharacterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleCharacterType : ::System::Int32 {
    Normal = 0,
    Background = 1,
};
static_assert(sizeof(RtBattleCharacterType) == 0x4, "RtBattleCharacterType enum size mismatch");
} // namespace RPG::GameCore
