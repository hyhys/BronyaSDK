#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPRenderObjectFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPRenderObjectFlag : ::System::Int32 {
    kRONone = 0,
    kROCastShadow = 1,
    kROIsStable = 2,
    kROCheckDetachable = 4,
    kROFrequencyShadow = 8,
    kROOverideCachePosition = 16,
    kROShadowProbe = 32,
    kROSelfShadow = 64,
    kROWorkSlow = 128,
    kForceDirty = 256,
    kROHide = 512,
};
static_assert(sizeof(CRPRenderObjectFlag) == 0x4, "CRPRenderObjectFlag enum size mismatch");
} // namespace UnityEngine::Rendering
