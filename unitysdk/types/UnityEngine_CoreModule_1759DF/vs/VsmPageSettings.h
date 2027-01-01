#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VsmPageSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoUpdate = 0x0u;
    static constexpr ::std::size_t kField_enableRellocTexture = 0x1u;
    static constexpr ::std::size_t kField_enableImmediateUpdate = 0x2u;
    static constexpr ::std::size_t kField_coreSize = 0x4u;
    static constexpr ::std::size_t kField_meterPerPage = 0x8u;
    static constexpr ::std::size_t kField_lod0TextureSize = 0xCu;
    static constexpr ::std::size_t kField_maxHeightDiff = 0x10u;
    static constexpr ::std::size_t kField_peekUpdateFrameCount = 0x14u;
    static constexpr ::std::size_t kField_maxCullPagePerFrame = 0x18u;
    static constexpr ::std::size_t kField_maxUpdatePageAtPeekFrame = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VsmPageSettings_TypeDefinitionIndex = 4896u;
#pragma pack(push, 1)
struct VsmPageSettings {
    ::System::Boolean autoUpdate; // 0x0
    ::System::Boolean enableRellocTexture; // 0x1
    ::System::Boolean enableImmediateUpdate; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::UInt32 coreSize; // 0x4
    ::System::UInt32 meterPerPage; // 0x8
    ::System::UInt32 lod0TextureSize; // 0xC
    ::System::Single maxHeightDiff; // 0x10
    ::System::UInt32 peekUpdateFrameCount; // 0x14
    ::System::UInt32 maxCullPagePerFrame; // 0x18
    ::System::UInt32 maxUpdatePageAtPeekFrame; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VsmPageSettings) == 0x20, "VsmPageSettings size mismatch");
static_assert(offsetof(VsmPageSettings, autoUpdate) == 0x0, "VsmPageSettings.autoUpdate offset mismatch");
static_assert(offsetof(VsmPageSettings, enableRellocTexture) == 0x1, "VsmPageSettings.enableRellocTexture offset mismatch");
static_assert(offsetof(VsmPageSettings, enableImmediateUpdate) == 0x2, "VsmPageSettings.enableImmediateUpdate offset mismatch");
static_assert(offsetof(VsmPageSettings, coreSize) == 0x4, "VsmPageSettings.coreSize offset mismatch");
static_assert(offsetof(VsmPageSettings, meterPerPage) == 0x8, "VsmPageSettings.meterPerPage offset mismatch");
static_assert(offsetof(VsmPageSettings, lod0TextureSize) == 0xC, "VsmPageSettings.lod0TextureSize offset mismatch");
static_assert(offsetof(VsmPageSettings, maxHeightDiff) == 0x10, "VsmPageSettings.maxHeightDiff offset mismatch");
static_assert(offsetof(VsmPageSettings, peekUpdateFrameCount) == 0x14, "VsmPageSettings.peekUpdateFrameCount offset mismatch");
static_assert(offsetof(VsmPageSettings, maxCullPagePerFrame) == 0x18, "VsmPageSettings.maxCullPagePerFrame offset mismatch");
static_assert(offsetof(VsmPageSettings, maxUpdatePageAtPeekFrame) == 0x1C, "VsmPageSettings.maxUpdatePageAtPeekFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
