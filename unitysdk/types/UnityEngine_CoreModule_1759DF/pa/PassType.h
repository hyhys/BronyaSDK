#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PassType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PassType : ::System::Int32 {
    Normal = 0,
    Vertex = 1,
    VertexLM = 2,
    VertexLMRGBM = 3,
    ForwardBase = 4,
    ForwardAdd = 5,
    LightPrePassBase = 6,
    LightPrePassFinal = 7,
    ShadowCaster = 8,
    Deferred = 10,
    Meta = 11,
    MotionVectors = 12,
    ScriptableRenderPipeline = 13,
    ScriptableRenderPipelineDefaultUnlit = 14,
    MotionVectorsOutline = 15,
};
static_assert(sizeof(PassType) == 0x4, "PassType enum size mismatch");
} // namespace UnityEngine::Rendering
