#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LegacyGPUParticleSystem__VertexInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LegacyGPUParticleSystem__VertexInputType : ::System::Int32 {
    PositionVec3_POSITION_xyz = 0,
    ColorVec4_COLOR_xyzw = 1,
    NormalVec3_NORMAL_xyz = 2,
    TangentVec4_TANGENT_xyzw = 3,
    UV1Vec2_TEXCOORD_xy = 4,
    UV2Vec2_TEXCOORD_xy = 5,
    UV3Vec2_TEXCOORD_xy = 6,
    UV4Vec2_TEXCOORD_xy = 7,
    UV12Vec4_TEXCOORD_xyzw = 8,
    UV34Vec4_TEXCOORD_xyzw = 9,
    Custom1Vec4_TEXCOORD_xyzw = 10,
    Custom2Vec4_TEXCOORD_xyzw = 11,
};
static_assert(sizeof(LegacyGPUParticleSystem__VertexInputType) == 0x4, "LegacyGPUParticleSystem__VertexInputType enum size mismatch");
