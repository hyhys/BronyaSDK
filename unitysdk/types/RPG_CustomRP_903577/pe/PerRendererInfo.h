#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PerRendererInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39169u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_render = 0x0u;
    static constexpr ::std::size_t kField_subMeshCount = 0x8u;
    static constexpr ::std::size_t kField_renderingLayerMasks = 0xCu;
    static constexpr ::std::size_t kField_passIDs = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerRendererInfo_TypeDefinitionIndex = 39169u;
#pragma pack(push, 1)
struct PerRendererInfo {
    ::UnityEngine::Renderer* render; // 0x0
    ::System::Int32 subMeshCount; // 0x8
    ::System::UInt32 renderingLayerMasks; // 0xC
    ::System::Int32 passIDs; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerRendererInfo) == 0x18, "PerRendererInfo size mismatch");
static_assert(offsetof(PerRendererInfo, render) == 0x0, "PerRendererInfo.render offset mismatch");
static_assert(offsetof(PerRendererInfo, subMeshCount) == 0x8, "PerRendererInfo.subMeshCount offset mismatch");
static_assert(offsetof(PerRendererInfo, renderingLayerMasks) == 0xC, "PerRendererInfo.renderingLayerMasks offset mismatch");
static_assert(offsetof(PerRendererInfo, passIDs) == 0x10, "PerRendererInfo.passIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
