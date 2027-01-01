#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DeepCameraSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4831u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransparentClearColor = 0x0u;
    static constexpr ::std::size_t kField_OpaqueDepthTex = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeepCameraSettings_TypeDefinitionIndex = 4831u;
#pragma pack(push, 1)
struct DeepCameraSettings {
    ::UnityEngine::Vector4 TransparentClearColor; // 0x0
    ::System::Int32 OpaqueDepthTex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeepCameraSettings) == 0x14, "DeepCameraSettings size mismatch");
static_assert(offsetof(DeepCameraSettings, TransparentClearColor) == 0x0, "DeepCameraSettings.TransparentClearColor offset mismatch");
static_assert(offsetof(DeepCameraSettings, OpaqueDepthTex) == 0x10, "DeepCameraSettings.OpaqueDepthTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
