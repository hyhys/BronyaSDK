#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct VGBuildSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4100u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_debugMode = 0x0u;
    static constexpr ::std::size_t kField_encode = 0x1u;
    static constexpr ::std::size_t kField_precision = 0x4u;
    static constexpr ::std::size_t kField_saveRes = 0x8u;
    static constexpr ::std::size_t kField_clusterSize = 0xCu;
    static constexpr ::std::size_t kField_seekIteratorCount = 0x10u;
    static constexpr ::std::size_t kField_guid = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VGBuildSettings_TypeDefinitionIndex = 4100u;
#pragma pack(push, 1)
struct VGBuildSettings {
    ::System::Boolean debugMode; // 0x0
    ::System::Boolean encode; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single precision; // 0x4
    ::System::Boolean saveRes; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 clusterSize; // 0xC
    ::System::UInt32 seekIteratorCount; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* guid; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VGBuildSettings) == 0x20, "VGBuildSettings size mismatch");
static_assert(offsetof(VGBuildSettings, debugMode) == 0x0, "VGBuildSettings.debugMode offset mismatch");
static_assert(offsetof(VGBuildSettings, encode) == 0x1, "VGBuildSettings.encode offset mismatch");
static_assert(offsetof(VGBuildSettings, precision) == 0x4, "VGBuildSettings.precision offset mismatch");
static_assert(offsetof(VGBuildSettings, saveRes) == 0x8, "VGBuildSettings.saveRes offset mismatch");
static_assert(offsetof(VGBuildSettings, clusterSize) == 0xC, "VGBuildSettings.clusterSize offset mismatch");
static_assert(offsetof(VGBuildSettings, seekIteratorCount) == 0x10, "VGBuildSettings.seekIteratorCount offset mismatch");
static_assert(offsetof(VGBuildSettings, guid) == 0x18, "VGBuildSettings.guid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
