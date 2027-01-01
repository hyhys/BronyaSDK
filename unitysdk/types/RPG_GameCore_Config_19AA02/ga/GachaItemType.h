#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GachaItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13787u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GachaItemType : ::System::Int32 {
    Unknown = 0,
    AvatarStar5 = 11,
    WeaponStar5 = 12,
    AvatarStar4 = 21,
    WeaponStar4 = 22,
    WeaponStar3 = 32,
};
static_assert(sizeof(GachaItemType) == 0x4, "GachaItemType enum size mismatch");
} // namespace RPG::GameCore
