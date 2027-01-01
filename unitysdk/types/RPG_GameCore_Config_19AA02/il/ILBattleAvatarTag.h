#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ILBattleAvatarTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ILBattleAvatarTag : ::System::Int32 {
    Unknown = 0,
    Assault = 1,
    Debuff = 2,
    Hunt = 3,
    Almighty = 4,
};
static_assert(sizeof(ILBattleAvatarTag) == 0x4, "ILBattleAvatarTag enum size mismatch");
} // namespace RPG::GameCore
