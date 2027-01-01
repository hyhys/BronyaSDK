#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GachaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GachaType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Newbie = 2,
    AvatarUp = 11,
    WeaponUp = 12,
    CollaborationAvatarUp = 21,
    CollaborationWeaponUp = 22,
};
static_assert(sizeof(GachaType) == 0x4, "GachaType enum size mismatch");
} // namespace RPG::GameCore
