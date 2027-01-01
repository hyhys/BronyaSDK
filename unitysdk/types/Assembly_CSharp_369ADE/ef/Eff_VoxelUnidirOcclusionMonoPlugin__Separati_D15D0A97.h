#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Eff_VoxelUnidirOcclusionMonoPlugin__SeparationUniformScaleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Eff_VoxelUnidirOcclusionMonoPlugin__SeparationUniformScaleMode : ::System::Int32 {
    AvgAbs = 0,
    MaxAbs = 1,
};
static_assert(sizeof(Eff_VoxelUnidirOcclusionMonoPlugin__SeparationUniformScaleMode) == 0x4, "Eff_VoxelUnidirOcclusionMonoPlugin__SeparationUniformScaleMode enum size mismatch");
} // namespace RPG::Client
