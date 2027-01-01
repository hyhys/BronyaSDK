#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShadowRenderingLayers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4895u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicShadowRenderingLayerMask = 0x0u;
    static constexpr ::std::size_t kField_ObjShadowInCSMRenderingLayerMask = 0x4u;
    static constexpr ::std::size_t kField_AvatarDetachableRenderingLayer = 0x8u;
    static constexpr ::std::size_t kField_DisableSelfShadowRenderingLayer = 0xCu;
    static constexpr ::std::size_t kField_ExclusiveShadowCasterRenderingLayerMask = 0x10u;
    static constexpr ::std::size_t kField_CastStableLayer = 0x14u;
    static constexpr ::std::size_t kField_CastDefaultLayer = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShadowRenderingLayers_TypeDefinitionIndex = 4895u;
#pragma pack(push, 1)
struct ShadowRenderingLayers {
    ::System::UInt32 DynamicShadowRenderingLayerMask; // 0x0
    ::System::UInt32 ObjShadowInCSMRenderingLayerMask; // 0x4
    ::System::UInt32 AvatarDetachableRenderingLayer; // 0x8
    ::System::UInt32 DisableSelfShadowRenderingLayer; // 0xC
    ::System::UInt32 ExclusiveShadowCasterRenderingLayerMask; // 0x10
    ::System::UInt32 CastStableLayer; // 0x14
    ::System::UInt32 CastDefaultLayer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShadowRenderingLayers) == 0x1C, "ShadowRenderingLayers size mismatch");
static_assert(offsetof(ShadowRenderingLayers, DynamicShadowRenderingLayerMask) == 0x0, "ShadowRenderingLayers.DynamicShadowRenderingLayerMask offset mismatch");
static_assert(offsetof(ShadowRenderingLayers, ObjShadowInCSMRenderingLayerMask) == 0x4, "ShadowRenderingLayers.ObjShadowInCSMRenderingLayerMask offset mismatch");
static_assert(offsetof(ShadowRenderingLayers, AvatarDetachableRenderingLayer) == 0x8, "ShadowRenderingLayers.AvatarDetachableRenderingLayer offset mismatch");
static_assert(offsetof(ShadowRenderingLayers, DisableSelfShadowRenderingLayer) == 0xC, "ShadowRenderingLayers.DisableSelfShadowRenderingLayer offset mismatch");
static_assert(offsetof(ShadowRenderingLayers, ExclusiveShadowCasterRenderingLayerMask) == 0x10, "ShadowRenderingLayers.ExclusiveShadowCasterRenderingLayerMask offset mismatch");
static_assert(offsetof(ShadowRenderingLayers, CastStableLayer) == 0x14, "ShadowRenderingLayers.CastStableLayer offset mismatch");
static_assert(offsetof(ShadowRenderingLayers, CastDefaultLayer) == 0x18, "ShadowRenderingLayers.CastDefaultLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
