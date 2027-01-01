#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpecialAvatarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialAvatarType : ::System::Int32 {
    TYPE_NONE = 0,
    TYPE_TRIAL = 1,
    TYPE_MISSION = 2,
    TYPE_FAKE = 3,
    TYPE_PLOT = 4,
    TYPE_ACTIVITY_SUMMON = 5,
    TYPE_ACTIVITY_ELATION = 6,
    TYPE_ACTIVITY_FINALITY = 7,
};
static_assert(sizeof(SpecialAvatarType) == 0x4, "SpecialAvatarType enum size mismatch");
} // namespace RPG::GameCore
