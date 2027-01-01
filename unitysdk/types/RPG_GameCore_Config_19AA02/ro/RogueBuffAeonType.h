#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueBuffAeonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15248u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueBuffAeonType : ::System::Int32 {
    Normal = 0,
    BattleEventBuff = 1,
    BattleEventBuffEnhance = 2,
    BattleEventBuffCross = 3,
};
static_assert(sizeof(RogueBuffAeonType) == 0x4, "RogueBuffAeonType enum size mismatch");
} // namespace RPG::GameCore
