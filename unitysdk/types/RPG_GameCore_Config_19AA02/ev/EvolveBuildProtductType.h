#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildProtductType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildProtductType : ::System::Int32 {
    Unknown = 0,
    AddMazeBuff = 1,
    UnlockAbility = 2,
    AddAccessorySlot = 3,
    InitWeaponLevel = 4,
};
static_assert(sizeof(EvolveBuildProtductType) == 0x4, "EvolveBuildProtductType enum size mismatch");
} // namespace RPG::GameCore
