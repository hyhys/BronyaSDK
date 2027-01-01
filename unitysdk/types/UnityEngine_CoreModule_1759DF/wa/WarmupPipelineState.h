#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bl/BlendState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/RasterState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/wa/WarmupQualityCategory.h"

namespace UnityEngine {
namespace offsets {
struct WarmupPipelineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4383u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qualityCategory = 0x0u;
    static constexpr ::std::size_t kField_qualityLevel = 0x4u;
    static constexpr ::std::size_t kField_shaderName = 0x8u;
    static constexpr ::std::size_t kField_subshaderIndex = 0x10u;
    static constexpr ::std::size_t kField_passIndex = 0x14u;
    static constexpr ::std::size_t kField_keywordStr = 0x18u;
    static constexpr ::std::size_t kField_colorRTFormats = 0x20u;
    static constexpr ::std::size_t kField_depthRTFormat = 0x28u;
    static constexpr ::std::size_t kField_inputAttachmentIndex = 0x2Cu;
    static constexpr ::std::size_t kField_colorLoadAction = 0x30u;
    static constexpr ::std::size_t kField_colorStoreAction = 0x38u;
    static constexpr ::std::size_t kField_depthLoadAction = 0x40u;
    static constexpr ::std::size_t kField_depthStoreAction = 0x41u;
    static constexpr ::std::size_t kField_stencilLoadAction = 0x42u;
    static constexpr ::std::size_t kField_stencilStoreAction = 0x43u;
    static constexpr ::std::size_t kField_subpassIndex = 0x44u;
    static constexpr ::std::size_t kField_subPasses = 0x48u;
    static constexpr ::std::size_t kField_rpDepthStencilAttachment = 0x50u;
    static constexpr ::std::size_t kField_blendState = 0x54u;
    static constexpr ::std::size_t kField_rasterState = 0x98u;
    static constexpr ::std::size_t kField_depthState = 0xA8u;
    static constexpr ::std::size_t kField_stencilState = 0xAAu;
    static constexpr ::std::size_t kField_globalDepthBias = 0xB8u;
    static constexpr ::std::size_t kField_globalSlopeBias = 0xBCu;
    static constexpr ::std::size_t kField_depthBoundNear = 0xC0u;
    static constexpr ::std::size_t kField_depthBoundFar = 0xC4u;
    static constexpr ::std::size_t kField_vertexChannels = 0xC8u;
    static constexpr ::std::size_t kField_vertexStreamStrides = 0xD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WarmupPipelineState_TypeDefinitionIndex = 4383u;
#pragma pack(push, 1)
struct WarmupPipelineState {
    ::UnityEngine::WarmupQualityCategory qualityCategory; // 0x0
    ::System::Int32 qualityLevel; // 0x4
    ::System::String* shaderName; // 0x8
    ::System::Int32 subshaderIndex; // 0x10
    ::System::Int32 passIndex; // 0x14
    ::System::String* keywordStr; // 0x18
    ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>* colorRTFormats; // 0x20
    ::UnityEngine::Experimental::Rendering::GraphicsFormat depthRTFormat; // 0x28
    ::System::Int32 inputAttachmentIndex; // 0x2C
    ::Il2CppArray<::System::Byte>* colorLoadAction; // 0x30
    ::Il2CppArray<::System::Byte>* colorStoreAction; // 0x38
    ::System::Byte depthLoadAction; // 0x40
    ::System::Byte depthStoreAction; // 0x41
    ::System::Byte stencilLoadAction; // 0x42
    ::System::Byte stencilStoreAction; // 0x43
    ::System::Int32 subpassIndex; // 0x44
    ::Il2CppArray<::UnityEngine::WarmupSubpass>* subPasses; // 0x48
    ::System::Int32 rpDepthStencilAttachment; // 0x50
    ::UnityEngine::Rendering::BlendState blendState; // 0x54
    ::UnityEngine::Rendering::RasterState rasterState; // 0x98
    ::UnityEngine::Rendering::DepthState depthState; // 0xA8
    ::UnityEngine::Rendering::StencilState stencilState; // 0xAA
    ::std::uint8_t _pad_0xB6[0x2];
    ::System::Int32 globalDepthBias; // 0xB8
    ::System::Int32 globalSlopeBias; // 0xBC
    ::System::Int32 depthBoundNear; // 0xC0
    ::System::Int32 depthBoundFar; // 0xC4
    ::Il2CppArray<::System::UInt32>* vertexChannels; // 0xC8
    ::Il2CppArray<::System::UInt16>* vertexStreamStrides; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WarmupPipelineState) == 0xD8, "WarmupPipelineState size mismatch");
static_assert(offsetof(WarmupPipelineState, qualityCategory) == 0x0, "WarmupPipelineState.qualityCategory offset mismatch");
static_assert(offsetof(WarmupPipelineState, qualityLevel) == 0x4, "WarmupPipelineState.qualityLevel offset mismatch");
static_assert(offsetof(WarmupPipelineState, shaderName) == 0x8, "WarmupPipelineState.shaderName offset mismatch");
static_assert(offsetof(WarmupPipelineState, subshaderIndex) == 0x10, "WarmupPipelineState.subshaderIndex offset mismatch");
static_assert(offsetof(WarmupPipelineState, passIndex) == 0x14, "WarmupPipelineState.passIndex offset mismatch");
static_assert(offsetof(WarmupPipelineState, keywordStr) == 0x18, "WarmupPipelineState.keywordStr offset mismatch");
static_assert(offsetof(WarmupPipelineState, colorRTFormats) == 0x20, "WarmupPipelineState.colorRTFormats offset mismatch");
static_assert(offsetof(WarmupPipelineState, depthRTFormat) == 0x28, "WarmupPipelineState.depthRTFormat offset mismatch");
static_assert(offsetof(WarmupPipelineState, inputAttachmentIndex) == 0x2C, "WarmupPipelineState.inputAttachmentIndex offset mismatch");
static_assert(offsetof(WarmupPipelineState, colorLoadAction) == 0x30, "WarmupPipelineState.colorLoadAction offset mismatch");
static_assert(offsetof(WarmupPipelineState, colorStoreAction) == 0x38, "WarmupPipelineState.colorStoreAction offset mismatch");
static_assert(offsetof(WarmupPipelineState, depthLoadAction) == 0x40, "WarmupPipelineState.depthLoadAction offset mismatch");
static_assert(offsetof(WarmupPipelineState, depthStoreAction) == 0x41, "WarmupPipelineState.depthStoreAction offset mismatch");
static_assert(offsetof(WarmupPipelineState, stencilLoadAction) == 0x42, "WarmupPipelineState.stencilLoadAction offset mismatch");
static_assert(offsetof(WarmupPipelineState, stencilStoreAction) == 0x43, "WarmupPipelineState.stencilStoreAction offset mismatch");
static_assert(offsetof(WarmupPipelineState, subpassIndex) == 0x44, "WarmupPipelineState.subpassIndex offset mismatch");
static_assert(offsetof(WarmupPipelineState, subPasses) == 0x48, "WarmupPipelineState.subPasses offset mismatch");
static_assert(offsetof(WarmupPipelineState, rpDepthStencilAttachment) == 0x50, "WarmupPipelineState.rpDepthStencilAttachment offset mismatch");
static_assert(offsetof(WarmupPipelineState, blendState) == 0x54, "WarmupPipelineState.blendState offset mismatch");
static_assert(offsetof(WarmupPipelineState, rasterState) == 0x98, "WarmupPipelineState.rasterState offset mismatch");
static_assert(offsetof(WarmupPipelineState, depthState) == 0xA8, "WarmupPipelineState.depthState offset mismatch");
static_assert(offsetof(WarmupPipelineState, stencilState) == 0xAA, "WarmupPipelineState.stencilState offset mismatch");
static_assert(offsetof(WarmupPipelineState, globalDepthBias) == 0xB8, "WarmupPipelineState.globalDepthBias offset mismatch");
static_assert(offsetof(WarmupPipelineState, globalSlopeBias) == 0xBC, "WarmupPipelineState.globalSlopeBias offset mismatch");
static_assert(offsetof(WarmupPipelineState, depthBoundNear) == 0xC0, "WarmupPipelineState.depthBoundNear offset mismatch");
static_assert(offsetof(WarmupPipelineState, depthBoundFar) == 0xC4, "WarmupPipelineState.depthBoundFar offset mismatch");
static_assert(offsetof(WarmupPipelineState, vertexChannels) == 0xC8, "WarmupPipelineState.vertexChannels offset mismatch");
static_assert(offsetof(WarmupPipelineState, vertexStreamStrides) == 0xD0, "WarmupPipelineState.vertexStreamStrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
