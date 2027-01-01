#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SelfShadowSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4894u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableSelfShadow = 0x0u;
    static constexpr ::std::size_t kField_enableFaceHairShadow = 0x1u;
    static constexpr ::std::size_t kField_selfShadowCount = 0x4u;
    static constexpr ::std::size_t kField_selfShadowResolution = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelfShadowSettings_TypeDefinitionIndex = 4894u;
#pragma pack(push, 1)
struct SelfShadowSettings {
    ::System::Boolean enableSelfShadow; // 0x0
    ::System::Boolean enableFaceHairShadow; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 selfShadowCount; // 0x4
    ::System::Int32 selfShadowResolution; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelfShadowSettings) == 0xC, "SelfShadowSettings size mismatch");
static_assert(offsetof(SelfShadowSettings, enableSelfShadow) == 0x0, "SelfShadowSettings.enableSelfShadow offset mismatch");
static_assert(offsetof(SelfShadowSettings, enableFaceHairShadow) == 0x1, "SelfShadowSettings.enableFaceHairShadow offset mismatch");
static_assert(offsetof(SelfShadowSettings, selfShadowCount) == 0x4, "SelfShadowSettings.selfShadowCount offset mismatch");
static_assert(offsetof(SelfShadowSettings, selfShadowResolution) == 0x8, "SelfShadowSettings.selfShadowResolution offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
