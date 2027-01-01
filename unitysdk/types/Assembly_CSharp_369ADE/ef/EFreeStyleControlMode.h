#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EFreeStyleControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59630u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EFreeStyleControlMode : ::System::Int32 {
    Default = 0,
    Interaction = 1,
    InteractionGraph = 2,
    Mocap = 3,
};
static_assert(sizeof(EFreeStyleControlMode) == 0x4, "EFreeStyleControlMode enum size mismatch");
} // namespace RPG::GameCore
