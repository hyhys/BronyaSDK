#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NormalTeamFormationServantState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NormalTeamFormationServantState : ::System::Int32 {
    Default = 0,
    DefaultFollow = 1,
    UniformFollow = 2,
};
static_assert(sizeof(NormalTeamFormationServantState) == 0x4, "NormalTeamFormationServantState enum size mismatch");
} // namespace RPG::GameCore
