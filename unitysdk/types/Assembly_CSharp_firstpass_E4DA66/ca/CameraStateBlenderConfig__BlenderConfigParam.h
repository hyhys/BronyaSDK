#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateBlenderConfig__BlendType.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateBlenderConfig__PoleType.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ea/EasingFunction__Ease.h"

#define RPGCAMERA_CAMERASTATEBLENDERCONFIG_BLENDERCONFIGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xBA25E10)

namespace RPGCamera {
namespace offsets {
struct CameraStateBlenderConfig__BlenderConfigParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47794u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blendType = 0x10u;
    static constexpr ::std::size_t kField_easeType = 0x14u;
    static constexpr ::std::size_t kField_poleType = 0x18u;
    static constexpr ::std::size_t kField_duration = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA25E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateBlenderConfig__BlenderConfigParam_TypeDefinitionIndex = 47794u;
#pragma pack(push, 1)
class CameraStateBlenderConfig__BlenderConfigParam : public ::Il2CppObject {
public:
    ::RPGCamera::CameraStateBlenderConfig__BlendType blendType; // 0x10
    ::EasingFunction__Ease easeType; // 0x14
    ::RPGCamera::CameraStateBlenderConfig__PoleType poleType; // 0x18
    ::System::Single duration; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA25E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDERCONFIG_BLENDERCONFIGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDERCONFIG_BLENDERCONFIGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateBlenderConfig__BlenderConfigParam) == 0x20, "CameraStateBlenderConfig__BlenderConfigParam size mismatch");
static_assert(offsetof(CameraStateBlenderConfig__BlenderConfigParam, blendType) == 0x10, "CameraStateBlenderConfig__BlenderConfigParam.blendType offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig__BlenderConfigParam, easeType) == 0x14, "CameraStateBlenderConfig__BlenderConfigParam.easeType offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig__BlenderConfigParam, poleType) == 0x18, "CameraStateBlenderConfig__BlenderConfigParam.poleType offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig__BlenderConfigParam, duration) == 0x1C, "CameraStateBlenderConfig__BlenderConfigParam.duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
