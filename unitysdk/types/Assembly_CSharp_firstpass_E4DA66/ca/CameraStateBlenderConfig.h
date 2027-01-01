#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateBlenderConfig__BlendType.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateBlenderConfig__PoleType.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ea/EasingFunction__Ease.h"

#define RPGCAMERA_CAMERASTATEBLENDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBA25BE0)
#define RPGCAMERA_CAMERASTATEBLENDERCONFIG_CREATEBLENDERCFG_OFFSET UNITYSDK_OFFSET(0xBA25B70)
#define RPGCAMERA_CAMERASTATEBLENDERCONFIG_ADDCAMERASTATEBLENDERCONFIG_OFFSET UNITYSDK_OFFSET(0xBA25BF0)
#define RPGCAMERA_CAMERASTATEBLENDERCONFIG_GETCAMERASTATEBLENDERCONFIG_OFFSET UNITYSDK_OFFSET(0xBA255F0)
#define RPGCAMERA_CAMERASTATEBLENDERCONFIG_CREATEBLENDERCFGBYPARAM_OFFSET UNITYSDK_OFFSET(0xBA25DA0)

namespace RPGCamera {
namespace offsets {
struct CameraStateBlenderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47793u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_easeType = 0x10u;
    static constexpr ::std::size_t kField_blendType = 0x14u;
    static constexpr ::std::size_t kField_poleType = 0x18u;
    static constexpr ::std::size_t kField_toId = 0x1Cu;
    static constexpr ::std::size_t kField_fromId = 0x20u;
    static constexpr ::std::size_t kField_duration = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA25BE0u;
    static constexpr ::std::uintptr_t kRva_CreateBlenderCfg = 0xBA25B70u;
    static constexpr ::std::uintptr_t kRva_AddCameraStateBlenderConfig = 0xBA25BF0u;
    static constexpr ::std::uintptr_t kRva_GetCameraStateBlenderConfig = 0xBA255F0u;
    static constexpr ::std::uintptr_t kRva_CreateBlenderCfgByParam = 0xBA25DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateBlenderConfig_TypeDefinitionIndex = 47793u;
#pragma pack(push, 1)
class CameraStateBlenderConfig : public ::Il2CppObject {
public:
    using BlenderConfigParam = ::RPGCamera::CameraStateBlenderConfig__BlenderConfigParam;
    using BlendType = ::RPGCamera::CameraStateBlenderConfig__BlendType;
    using PoleType = ::RPGCamera::CameraStateBlenderConfig__PoleType;
    ::EasingFunction__Ease easeType; // 0x10
    ::RPGCamera::CameraStateBlenderConfig__BlendType blendType; // 0x14
    ::RPGCamera::CameraStateBlenderConfig__PoleType poleType; // 0x18
    ::System::Int32 toId; // 0x1C
    ::System::Int32 fromId; // 0x20
    ::System::Single duration; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA25BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBlenderCfg = ::RPGCamera::CameraStateBlenderConfig* (*)(::System::Int32, ::System::Int32, ::RPGCamera::CameraStateBlenderConfig__BlendType, ::EasingFunction__Ease, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateBlenderCfg { static constexpr ::std::uintptr_t rva = 0xBA25B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlenderCfg"; using Fn = Fn_CreateBlenderCfg; };
    static ::RPGCamera::CameraStateBlenderConfig* CreateBlenderCfg(::System::Int32 a1, ::System::Int32 a2, ::RPGCamera::CameraStateBlenderConfig__BlendType a3, ::EasingFunction__Ease a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDERCONFIG_CREATEBLENDERCFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateBlenderConfig* (*)(::System::Int32, ::System::Int32, ::RPGCamera::CameraStateBlenderConfig__BlendType, ::EasingFunction__Ease, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDERCONFIG_CREATEBLENDERCFG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddCameraStateBlenderConfig = ::System::Void (*)(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>*, ::RPGCamera::CameraStateBlenderConfig*, const ::MethodInfo*);
    struct Hook_AddCameraStateBlenderConfig { static constexpr ::std::uintptr_t rva = 0xBA25BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCameraStateBlenderConfig"; using Fn = Fn_AddCameraStateBlenderConfig; };
    static ::System::Void AddCameraStateBlenderConfig(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>* a1, ::RPGCamera::CameraStateBlenderConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDERCONFIG_ADDCAMERASTATEBLENDERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>*, ::RPGCamera::CameraStateBlenderConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDERCONFIG_ADDCAMERASTATEBLENDERCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCameraStateBlenderConfig = ::RPGCamera::CameraStateBlenderConfig* (*)(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCameraStateBlenderConfig { static constexpr ::std::uintptr_t rva = 0xBA255F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraStateBlenderConfig"; using Fn = Fn_GetCameraStateBlenderConfig; };
    static ::RPGCamera::CameraStateBlenderConfig* GetCameraStateBlenderConfig(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDERCONFIG_GETCAMERASTATEBLENDERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateBlenderConfig* (*)(::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::RPGCamera::CameraStateBlenderConfig*>*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDERCONFIG_GETCAMERASTATEBLENDERCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateBlenderCfgByParam = ::RPGCamera::CameraStateBlenderConfig* (*)(::RPGCamera::CameraStateBlenderConfig__BlenderConfigParam*, const ::MethodInfo*);
    struct Hook_CreateBlenderCfgByParam { static constexpr ::std::uintptr_t rva = 0xBA25DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlenderCfgByParam"; using Fn = Fn_CreateBlenderCfgByParam; };
    static ::RPGCamera::CameraStateBlenderConfig* CreateBlenderCfgByParam(::RPGCamera::CameraStateBlenderConfig__BlenderConfigParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEBLENDERCONFIG_CREATEBLENDERCFGBYPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateBlenderConfig* (*)(::RPGCamera::CameraStateBlenderConfig__BlenderConfigParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEBLENDERCONFIG_CREATEBLENDERCFGBYPARAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateBlenderConfig) == 0x28, "CameraStateBlenderConfig size mismatch");
static_assert(offsetof(CameraStateBlenderConfig, easeType) == 0x10, "CameraStateBlenderConfig.easeType offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig, blendType) == 0x14, "CameraStateBlenderConfig.blendType offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig, poleType) == 0x18, "CameraStateBlenderConfig.poleType offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig, toId) == 0x1C, "CameraStateBlenderConfig.toId offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig, fromId) == 0x20, "CameraStateBlenderConfig.fromId offset mismatch");
static_assert(offsetof(CameraStateBlenderConfig, duration) == 0x24, "CameraStateBlenderConfig.duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
