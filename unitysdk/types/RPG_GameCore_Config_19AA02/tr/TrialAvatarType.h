#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrialAvatarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12987u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrialAvatarType : ::System::Int32 {
    TYPE_NONE = 0,
    TYPE_TRIAL = 1,
    TYPE_MISSION = 2,
};
static_assert(sizeof(TrialAvatarType) == 0x4, "TrialAvatarType enum size mismatch");
} // namespace RPG::GameCore
