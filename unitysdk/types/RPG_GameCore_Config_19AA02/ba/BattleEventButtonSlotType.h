#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleEventButtonSlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17127u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleEventButtonSlotType : ::System::Int32 {
    Default = 0,
    AvatarPanel = 1,
};
static_assert(sizeof(BattleEventButtonSlotType) == 0x4, "BattleEventButtonSlotType enum size mismatch");
} // namespace RPG::GameCore
