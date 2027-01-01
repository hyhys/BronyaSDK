#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25753u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPropertyType : ::System::Int32 {
    AvatarStar = 0,
    AvatarRarity = 1,
    GlobalHP = 2,
    PresetTag = 3,
    LocationIndex = 4,
    OriginCharacterID = 5,
    MonsterStar = 6,
    AvatarEquip = 7,
    AvatarInactiveTrait = 8,
    AvatarSpotLightId = 9,
    RoleID = 10,
};
static_assert(sizeof(GridFightPropertyType) == 0x4, "GridFightPropertyType enum size mismatch");
} // namespace RPG::GameCore
