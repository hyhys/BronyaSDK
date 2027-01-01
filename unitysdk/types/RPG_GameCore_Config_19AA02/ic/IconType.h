#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15016u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IconType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    Hero = 2,
    Avatar = 3,
    BattlePassReward = 4,
    AvatarSkin = 5,
};
static_assert(sizeof(IconType) == 0x4, "IconType enum size mismatch");
} // namespace RPG::GameCore
