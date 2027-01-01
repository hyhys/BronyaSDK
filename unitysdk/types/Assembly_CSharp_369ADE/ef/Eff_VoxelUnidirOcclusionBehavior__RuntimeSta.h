#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Eff_VoxelUnidirOcclusionBehavior__RuntimeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Eff_VoxelUnidirOcclusionBehavior__RuntimeState : ::System::Int32 {
    Suppressed = 0,
    Active = 1,
    Building = 2,
};
static_assert(sizeof(Eff_VoxelUnidirOcclusionBehavior__RuntimeState) == 0x4, "Eff_VoxelUnidirOcclusionBehavior__RuntimeState enum size mismatch");
} // namespace RPG::Client
