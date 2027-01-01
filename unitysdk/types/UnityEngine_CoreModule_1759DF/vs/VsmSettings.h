#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vs/VsmPageSettings.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VsmSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4897u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x0u;
    static constexpr ::std::size_t kField_resetVsm = 0x1u;
    static constexpr ::std::size_t kField_physicTextureSize = 0x4u;
    static constexpr ::std::size_t kField_textureDepthCount = 0x8u;
    static constexpr ::std::size_t kField_overrideLayerMask = 0xCu;
    static constexpr ::std::size_t kField_nearOffsetDistance = 0x10u;
    static constexpr ::std::size_t kField_queryExpandRange = 0x14u;
    static constexpr ::std::size_t kField_maxDrawRendererPerFrame = 0x18u;
    static constexpr ::std::size_t kField_csmCascadeCount = 0x1Cu;
    static constexpr ::std::size_t kField_splitPrecent = 0x20u;
    static constexpr ::std::size_t kField_csmShadowDistance = 0x2Cu;
    static constexpr ::std::size_t kField_pageSettings = 0x30u;
    static constexpr ::std::size_t kField_lodRanges = 0x50u;
    static constexpr ::std::size_t kField_maxAsyncUpdateCell = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VsmSettings_TypeDefinitionIndex = 4897u;
#pragma pack(push, 1)
struct VsmSettings {
    ::System::Boolean enable; // 0x0
    ::System::Boolean resetVsm; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::UInt32 physicTextureSize; // 0x4
    ::System::UInt32 textureDepthCount; // 0x8
    ::System::UInt32 overrideLayerMask; // 0xC
    ::System::Single nearOffsetDistance; // 0x10
    ::System::Single queryExpandRange; // 0x14
    ::System::Int32 maxDrawRendererPerFrame; // 0x18
    ::System::Int32 csmCascadeCount; // 0x1C
    ::UnityEngine::Vector3 splitPrecent; // 0x20
    ::System::Single csmShadowDistance; // 0x2C
    ::UnityEngine::Rendering::VsmPageSettings pageSettings; // 0x30
    ::Il2CppArray<::System::UInt32>* lodRanges; // 0x50
    ::System::Int32 maxAsyncUpdateCell; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VsmSettings) == 0x60, "VsmSettings size mismatch");
static_assert(offsetof(VsmSettings, enable) == 0x0, "VsmSettings.enable offset mismatch");
static_assert(offsetof(VsmSettings, resetVsm) == 0x1, "VsmSettings.resetVsm offset mismatch");
static_assert(offsetof(VsmSettings, physicTextureSize) == 0x4, "VsmSettings.physicTextureSize offset mismatch");
static_assert(offsetof(VsmSettings, textureDepthCount) == 0x8, "VsmSettings.textureDepthCount offset mismatch");
static_assert(offsetof(VsmSettings, overrideLayerMask) == 0xC, "VsmSettings.overrideLayerMask offset mismatch");
static_assert(offsetof(VsmSettings, nearOffsetDistance) == 0x10, "VsmSettings.nearOffsetDistance offset mismatch");
static_assert(offsetof(VsmSettings, queryExpandRange) == 0x14, "VsmSettings.queryExpandRange offset mismatch");
static_assert(offsetof(VsmSettings, maxDrawRendererPerFrame) == 0x18, "VsmSettings.maxDrawRendererPerFrame offset mismatch");
static_assert(offsetof(VsmSettings, csmCascadeCount) == 0x1C, "VsmSettings.csmCascadeCount offset mismatch");
static_assert(offsetof(VsmSettings, splitPrecent) == 0x20, "VsmSettings.splitPrecent offset mismatch");
static_assert(offsetof(VsmSettings, csmShadowDistance) == 0x2C, "VsmSettings.csmShadowDistance offset mismatch");
static_assert(offsetof(VsmSettings, pageSettings) == 0x30, "VsmSettings.pageSettings offset mismatch");
static_assert(offsetof(VsmSettings, lodRanges) == 0x50, "VsmSettings.lodRanges offset mismatch");
static_assert(offsetof(VsmSettings, maxAsyncUpdateCell) == 0x58, "VsmSettings.maxAsyncUpdateCell offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
