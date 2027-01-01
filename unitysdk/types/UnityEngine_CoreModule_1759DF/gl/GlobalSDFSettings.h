#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct GlobalSDFSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4863u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_VisualizeMethod = 0x4u;
    static constexpr ::std::size_t kField_DisableIncrementalUpdate = 0x8u;
    static constexpr ::std::size_t kField_Debug = 0x9u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalSDFSettings_TypeDefinitionIndex = 4863u;
#pragma pack(push, 1)
struct GlobalSDFSettings {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 VisualizeMethod; // 0x4
    ::System::Boolean DisableIncrementalUpdate; // 0x8
    ::System::Boolean Debug; // 0x9
    ::std::uint8_t _tail_pad_0xA[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalSDFSettings) == 0xC, "GlobalSDFSettings size mismatch");
static_assert(offsetof(GlobalSDFSettings, Enable) == 0x0, "GlobalSDFSettings.Enable offset mismatch");
static_assert(offsetof(GlobalSDFSettings, VisualizeMethod) == 0x4, "GlobalSDFSettings.VisualizeMethod offset mismatch");
static_assert(offsetof(GlobalSDFSettings, DisableIncrementalUpdate) == 0x8, "GlobalSDFSettings.DisableIncrementalUpdate offset mismatch");
static_assert(offsetof(GlobalSDFSettings, Debug) == 0x9, "GlobalSDFSettings.Debug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
