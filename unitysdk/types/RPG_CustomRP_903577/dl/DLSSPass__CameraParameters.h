#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CUSTOMRP_DLSSPASS_CAMERAPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED1410)
#define RPG_CUSTOMRP_DLSSPASS_CAMERAPARAMETERS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3ED1440)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__CameraParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_camera = 0x0u;
    static constexpr ::std::size_t kField_enabled = 0x8u;
    static constexpr ::std::size_t kField_quality = 0xCu;
    static constexpr ::std::size_t kField_sharpness = 0x10u;
    static constexpr ::std::size_t kField_taaJitter = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED1410u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3ED1440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__CameraParameters_TypeDefinitionIndex = 39142u;
#pragma pack(push, 1)
struct DLSSPass__CameraParameters {
    ::UnityEngine::Camera* camera; // 0x0
    ::System::Boolean enabled; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 quality; // 0xC
    ::System::Single sharpness; // 0x10
    ::UnityEngine::Vector2 taaJitter; // 0x14
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERAPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERAPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3ED1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::DLSSData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERAPARAMETERS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERAPARAMETERS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__CameraParameters) == 0x20, "DLSSPass__CameraParameters size mismatch");
static_assert(offsetof(DLSSPass__CameraParameters, camera) == 0x0, "DLSSPass__CameraParameters.camera offset mismatch");
static_assert(offsetof(DLSSPass__CameraParameters, enabled) == 0x8, "DLSSPass__CameraParameters.enabled offset mismatch");
static_assert(offsetof(DLSSPass__CameraParameters, quality) == 0xC, "DLSSPass__CameraParameters.quality offset mismatch");
static_assert(offsetof(DLSSPass__CameraParameters, sharpness) == 0x10, "DLSSPass__CameraParameters.sharpness offset mismatch");
static_assert(offsetof(DLSSPass__CameraParameters, taaJitter) == 0x14, "DLSSPass__CameraParameters.taaJitter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
