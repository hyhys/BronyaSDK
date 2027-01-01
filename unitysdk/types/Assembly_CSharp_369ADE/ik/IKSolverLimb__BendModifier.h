#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolverLimb__BendModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IKSolverLimb__BendModifier : ::System::Int32 {
    Animation = 0,
    Target = 1,
    Parent = 2,
    Arm = 3,
    Goal = 4,
};
static_assert(sizeof(IKSolverLimb__BendModifier) == 0x4, "IKSolverLimb__BendModifier enum size mismatch");
} // namespace RPG::Client::FullBody
