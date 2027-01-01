#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/vi/VirtualCameraMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1AA10)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC1AAB0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_UPDATEACTIVEVC_OFFSET UNITYSDK_OFFSET(0x1EC1A2E0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_RESETVC_OFFSET UNITYSDK_OFFSET(0x1EC1A520)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_HASVCCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC1A580)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC1A590)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC1A640)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_GET_DISABLEHIZOC_OFFSET UNITYSDK_OFFSET(0x1EC1A730)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_GET_DISABLEVOLUMETRICFOG_OFFSET UNITYSDK_OFFSET(0x1EC1A8A0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPVirtualCameraVolumn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39281u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_virtualCameras = 0x18u;
    static constexpr ::std::size_t kField_virtualCameraCmds = 0x20u;
    static constexpr ::std::size_t kField_vcCameraCount = 0x28u;
    static constexpr ::std::size_t kField_splitPoints = 0x2Cu;
    static constexpr ::std::size_t kField_reIndex = 0x40u;
    static constexpr ::std::size_t kField_vcMode = 0x48u;
    static constexpr ::std::size_t kField_backgroundUseVCMask = 0x4Cu;
    static constexpr ::std::size_t kField_realVCCameraCount = 0x50u;
    static constexpr ::std::size_t kField_postUpdateVCCamera = 0x58u;
    static constexpr ::std::uint32_t kStatic_s_CurrentVCVolumn = 0x6A670u;
    static constexpr ::std::uint32_t kStatic_lastVCCameraEnable = 0x15290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1AA10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC1AAB0u;
    static constexpr ::std::uintptr_t kRva_UpdateActiveVC = 0x1EC1A2E0u;
    static constexpr ::std::uintptr_t kRva_ResetVC = 0x1EC1A520u;
    static constexpr ::std::uintptr_t kRva_HasVCCamera = 0x1EC1A580u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC1A590u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC1A640u;
    static constexpr ::std::uintptr_t kRva_get_DisableHizOC = 0x1EC1A730u;
    static constexpr ::std::uintptr_t kRva_get_DisableVolumetricFog = 0x1EC1A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVirtualCameraVolumn_TypeDefinitionIndex = 39281u;
#pragma pack(push, 1)
class CRPVirtualCameraVolumn : public ::UnityEngine::MonoBehaviour {
public:
    using PostUpdateVCCamera = ::RPG::CustomRP::CRPVirtualCameraVolumn__PostUpdateVCCamera;
    ::Il2CppArray<::UnityEngine::Rendering::CRPVirtualCamera*>* virtualCameras; // 0x18
    ::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>* virtualCameraCmds; // 0x20
    ::System::Int32 vcCameraCount; // 0x28
    ::UnityEngine::Vector4 splitPoints; // 0x2C
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::Int32>* reIndex; // 0x40
    ::RPG::CustomRP::VirtualCameraMode vcMode; // 0x48
    ::System::Boolean backgroundUseVCMask; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Int32 realVCCameraCount; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::CustomRP::CRPVirtualCameraVolumn__PostUpdateVCCamera* postUpdateVCCamera; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::CRPVirtualCameraVolumn*>** StaticGet_s_CurrentVCVolumn() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::CRPVirtualCameraVolumn*>**>(::Il2CppClass::GetStaticFieldFromIndex(CRPVirtualCameraVolumn_TypeDefinitionIndex, 0x6A670u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_lastVCCameraEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CRPVirtualCameraVolumn_TypeDefinitionIndex, 0x15290u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC1AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateActiveVC = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateActiveVC { static constexpr ::std::uintptr_t rva = 0x1EC1A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateActiveVC"; using Fn = Fn_UpdateActiveVC; };
    ::System::Void UpdateActiveVC(::UnityEngine::Rendering::CRPCameraInfo* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_UPDATEACTIVEVC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_UPDATEACTIVEVC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetVC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetVC { static constexpr ::std::uintptr_t rva = 0x1EC1A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetVC"; using Fn = Fn_ResetVC; };
    static ::System::Void ResetVC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_RESETVC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_RESETVC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasVCCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasVCCamera { static constexpr ::std::uintptr_t rva = 0x1EC1A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasVCCamera"; using Fn = Fn_HasVCCamera; };
    ::System::Boolean HasVCCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_HASVCCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_HASVCCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC1A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC1A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableHizOC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_DisableHizOC { static constexpr ::std::uintptr_t rva = 0x1EC1A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableHizOC"; using Fn = Fn_get_DisableHizOC; };
    static ::System::Boolean get_DisableHizOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_GET_DISABLEHIZOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_GET_DISABLEHIZOC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DisableVolumetricFog = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_DisableVolumetricFog { static constexpr ::std::uintptr_t rva = 0x1EC1A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableVolumetricFog"; using Fn = Fn_get_DisableVolumetricFog; };
    static ::System::Boolean get_DisableVolumetricFog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_GET_DISABLEVOLUMETRICFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERAVOLUMN_GET_DISABLEVOLUMETRICFOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVirtualCameraVolumn) == 0x60, "CRPVirtualCameraVolumn size mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, virtualCameras) == 0x18, "CRPVirtualCameraVolumn.virtualCameras offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, virtualCameraCmds) == 0x20, "CRPVirtualCameraVolumn.virtualCameraCmds offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, vcCameraCount) == 0x28, "CRPVirtualCameraVolumn.vcCameraCount offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, splitPoints) == 0x2C, "CRPVirtualCameraVolumn.splitPoints offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, reIndex) == 0x40, "CRPVirtualCameraVolumn.reIndex offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, vcMode) == 0x48, "CRPVirtualCameraVolumn.vcMode offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, backgroundUseVCMask) == 0x4C, "CRPVirtualCameraVolumn.backgroundUseVCMask offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, realVCCameraCount) == 0x50, "CRPVirtualCameraVolumn.realVCCameraCount offset mismatch");
static_assert(offsetof(CRPVirtualCameraVolumn, postUpdateVCCamera) == 0x58, "CRPVirtualCameraVolumn.postUpdateVCCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
