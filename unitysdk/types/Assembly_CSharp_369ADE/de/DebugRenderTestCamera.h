#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DEBUGRENDERTESTCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA1ED0)

namespace RPG::Client {
namespace offsets {
struct DebugRenderTestCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71490u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CamConfig = 0x18u;
    static constexpr ::std::size_t kField_CameraVolumeProfile = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugRenderTestCamera_TypeDefinitionIndex = 71490u;
#pragma pack(push, 1)
class DebugRenderTestCamera : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::RenderTestCameraConfig* CamConfig; // 0x18
    ::UnityEngine::Rendering::VolumeProfile* CameraVolumeProfile; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGRENDERTESTCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGRENDERTESTCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugRenderTestCamera) == 0x28, "DebugRenderTestCamera size mismatch");
static_assert(offsetof(DebugRenderTestCamera, CamConfig) == 0x18, "DebugRenderTestCamera.CamConfig offset mismatch");
static_assert(offsetof(DebugRenderTestCamera, CameraVolumeProfile) == 0x20, "DebugRenderTestCamera.CameraVolumeProfile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
