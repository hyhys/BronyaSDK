#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LegacyGPUParticleSystem__SkinMeshDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LegacyGPUParticleSystem__SkinMeshDataType : ::System::Int32 {
    Position = 0,
    PositionNormal = 1,
    PositionNormalTangent = 2,
};
static_assert(sizeof(LegacyGPUParticleSystem__SkinMeshDataType) == 0x4, "LegacyGPUParticleSystem__SkinMeshDataType enum size mismatch");
