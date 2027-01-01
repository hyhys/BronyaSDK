#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OrbitAreaState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OrbitAreaState : ::System::Int32 {
    Normal = 0,
    CrossLeftDeathArea = 1,
    CrossRightDeathArea = 2,
};
static_assert(sizeof(OrbitAreaState) == 0x4, "OrbitAreaState enum size mismatch");
} // namespace RPG::GameCore
