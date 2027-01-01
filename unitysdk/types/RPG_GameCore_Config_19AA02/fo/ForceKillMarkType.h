#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForceKillMarkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19028u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceKillMarkType : ::System::Int32 {
    Default = 0,
    StageInvasion = 1,
    MechanicThreshold = 2,
};
static_assert(sizeof(ForceKillMarkType) == 0x4, "ForceKillMarkType enum size mismatch");
} // namespace RPG::GameCore
