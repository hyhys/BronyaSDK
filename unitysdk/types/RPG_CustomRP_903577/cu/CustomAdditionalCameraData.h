#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ca/CameraOverlayType.h"
#include "unitysdk/types/RPG_CustomRP_903577/fl/FlagMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPCameraInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC30710)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC2E5D0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_REFRESHALLCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1EC2E5E0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_REFRESHALLCOLLIDER_OFFSET_2 UNITYSDK_OFFSET(0x1EC2E5F0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC2E600)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC2E650)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_NEEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC2F000)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_OVERLAYTYPE_OFFSET UNITYSDK_OFFSET(0x1EC2F010)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_OVERLAYTYPE_OFFSET UNITYSDK_OFFSET(0x1EC2F020)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_CAMERASTACK_OFFSET UNITYSDK_OFFSET(0x1EC2F030)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_VOLUMELAYERMASK_OFFSET UNITYSDK_OFFSET(0x1EC2F0C0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_VOLUMELAYERMASK_OFFSET UNITYSDK_OFFSET(0x1EC2F0D0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_VOLUMETRIGGER_OFFSET UNITYSDK_OFFSET(0x1EC2F0E0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_VOLUMETRIGGER_OFFSET UNITYSDK_OFFSET(0x1EC2F0F0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_CAMERAREF_OFFSET UNITYSDK_OFFSET(0x1EC2F100)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEHIZOC_OFFSET UNITYSDK_OFFSET(0x1EC2F110)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEHIZOC_OFFSET UNITYSDK_OFFSET(0x1EC2F130)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEDEBUGOC_OFFSET UNITYSDK_OFFSET(0x1EC2F160)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEDEBUGOC_OFFSET UNITYSDK_OFFSET(0x1EC2F180)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEDEFORMATION_OFFSET UNITYSDK_OFFSET(0x1EC2F1B0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEDEFORMATION_OFFSET UNITYSDK_OFFSET(0x1EC2F1D0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_DISABLEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC0EB70)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEBLURFULL_OFFSET UNITYSDK_OFFSET(0x1EC0EB80)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_BASECAMERA_OFFSET UNITYSDK_OFFSET(0x1EC2F200)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC2F210)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_MAINCAMERADATA_OFFSET UNITYSDK_OFFSET(0x1EC2F220)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_START_OFFSET UNITYSDK_OFFSET(0x1EC2F230)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC2F490)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC2F580)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC2F710)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_PREPARE_OFFSET UNITYSDK_OFFSET(0x1EC2F390)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEONSTART_OFFSET UNITYSDK_OFFSET(0x1EC2F430)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATESTATICDATA_OFFSET UNITYSDK_OFFSET(0x1EC2F720)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEDYNAMICDATA_OFFSET UNITYSDK_OFFSET(0x1EC2E6E0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC30580)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_DISABLEHIZOCFORVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC2F9F0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_DISABLEVOLUMETRICFOGFORVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC306E0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEPRECONFIG_OFFSET UNITYSDK_OFFSET(0x1EC2FA20)
#define RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEBASECAMERA_OFFSET UNITYSDK_OFFSET(0x1EC2F860)

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalCameraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39287u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flag = 0x18u;
    static constexpr ::std::size_t kField_debugFlag = 0x1Cu;
    static constexpr ::std::size_t kField_m_CameraType = 0x20u;
    static constexpr ::std::size_t kField_m_Cameras = 0x28u;
    static constexpr ::std::size_t kField_m_VolumeLayerMask = 0x30u;
    static constexpr ::std::size_t kField_m_VolumeTrigger = 0x38u;
    static constexpr ::std::size_t kField_m_Camera = 0x40u;
    static constexpr ::std::size_t kField_m_Trans = 0x48u;
    static constexpr ::std::size_t kField_m_BaseCamera = 0x50u;
    static constexpr ::std::size_t kField_m_CameraData = 0x58u;
    static constexpr ::std::size_t kField_m_DynamicResolution = 0x68u;
    static constexpr ::std::size_t kField_m_VolumnMgr = 0x70u;
    static constexpr ::std::size_t kField__ui3dCullingMask = 0x78u;
    static constexpr ::std::uint32_t kStatic_s_MainCameraData = 0x5FD0u;
    static constexpr ::std::uint32_t kStatic_s_MainCamera = 0x5FD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC30710u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0x1EC2E5D0u;
    static constexpr int kSlot_OnUpdate = 4;
    static constexpr ::std::uintptr_t kRva_RefreshAllCollider = 0x1EC2E5E0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllCollider_2 = 0x1EC2E5F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC2E600u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1EC2E650u;
    static constexpr ::std::uintptr_t kRva_get_NeedUpdate = 0x1EC2F000u;
    static constexpr int kSlot_get_NeedUpdate = 5;
    static constexpr ::std::uintptr_t kRva_get_OverlayType = 0x1EC2F010u;
    static constexpr ::std::uintptr_t kRva_set_OverlayType = 0x1EC2F020u;
    static constexpr ::std::uintptr_t kRva_get_CameraStack = 0x1EC2F030u;
    static constexpr ::std::uintptr_t kRva_get_VolumeLayerMask = 0x1EC2F0C0u;
    static constexpr ::std::uintptr_t kRva_set_VolumeLayerMask = 0x1EC2F0D0u;
    static constexpr ::std::uintptr_t kRva_get_VolumeTrigger = 0x1EC2F0E0u;
    static constexpr ::std::uintptr_t kRva_set_VolumeTrigger = 0x1EC2F0F0u;
    static constexpr ::std::uintptr_t kRva_get_CameraRef = 0x1EC2F100u;
    static constexpr ::std::uintptr_t kRva_get_EnableHiZOC = 0x1EC2F110u;
    static constexpr ::std::uintptr_t kRva_set_EnableHiZOC = 0x1EC2F130u;
    static constexpr ::std::uintptr_t kRva_get_EnableDebugOC = 0x1EC2F160u;
    static constexpr ::std::uintptr_t kRva_set_EnableDebugOC = 0x1EC2F180u;
    static constexpr ::std::uintptr_t kRva_get_EnableDeformation = 0x1EC2F1B0u;
    static constexpr ::std::uintptr_t kRva_set_EnableDeformation = 0x1EC2F1D0u;
    static constexpr ::std::uintptr_t kRva_get_DisableMainCamera = 0x1EC0EB70u;
    static constexpr ::std::uintptr_t kRva_get_EnableBlurFull = 0x1EC0EB80u;
    static constexpr ::std::uintptr_t kRva_get_BaseCamera = 0x1EC2F200u;
    static constexpr ::std::uintptr_t kRva_get_mainCamera = 0x1EC2F210u;
    static constexpr ::std::uintptr_t kRva_get_mainCameraData = 0x1EC2F220u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC2F230u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC2F490u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC2F580u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC2F710u;
    static constexpr ::std::uintptr_t kRva_m_Prepare = 0x1EC2F390u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOnStart = 0x1EC2F430u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStaticData = 0x1EC2F720u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDynamicData = 0x1EC2E6E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVirtualCamera = 0x1EC30580u;
    static constexpr ::std::uintptr_t kRva_m_DisableHizOCForVirtualCamera = 0x1EC2F9F0u;
    static constexpr ::std::uintptr_t kRva_m_DisableVolumetricFogForVirtualCamera = 0x1EC306E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePreConfig = 0x1EC2FA20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBaseCamera = 0x1EC2F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAdditionalCameraData_TypeDefinitionIndex = 39287u;
#pragma pack(push, 1)
class CustomAdditionalCameraData : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::CustomRP::FlagMask flag; // 0x18
    ::RPG::CustomRP::FlagMask debugFlag; // 0x1C
    ::RPG::CustomRP::CameraOverlayType m_CameraType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::UnityEngine::Camera*>* m_Cameras; // 0x28
    ::UnityEngine::LayerMask m_VolumeLayerMask; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* m_VolumeTrigger; // 0x38
    ::UnityEngine::Camera* m_Camera; // 0x40
    ::UnityEngine::Transform* m_Trans; // 0x48
    ::UnityEngine::Camera* m_BaseCamera; // 0x50
    ::UnityEngine::Rendering::CRPCameraInfo m_CameraData; // 0x58
    ::RPG::CustomRP::DynamicResolutionHeuristicProxy* m_DynamicResolution; // 0x68
    ::UnityEngine::Rendering::VolumeManager* m_VolumnMgr; // 0x70
    ::System::Int32 _ui3dCullingMask; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::CustomAdditionalCameraData** StaticGet_s_MainCameraData() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CustomAdditionalCameraData**>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalCameraData_TypeDefinitionIndex, 0x5FD0u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_s_MainCamera() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalCameraData_TypeDefinitionIndex, 0x5FD8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC30710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0x1EC2E5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshAllCollider = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshAllCollider { static constexpr ::std::uintptr_t rva = 0x1EC2E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllCollider"; using Fn = Fn_RefreshAllCollider; };
    ::System::Void RefreshAllCollider(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_REFRESHALLCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_REFRESHALLCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllCollider_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllCollider_2 { static constexpr ::std::uintptr_t rva = 0x1EC2E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllCollider"; using Fn = Fn_RefreshAllCollider_2; };
    ::System::Void RefreshAllCollider_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_REFRESHALLCOLLIDER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_REFRESHALLCOLLIDER_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC2E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1EC2E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedUpdate { static constexpr ::std::uintptr_t rva = 0x1EC2F000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NeedUpdate"; using Fn = Fn_get_NeedUpdate; };
    ::System::Boolean get_NeedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_NEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_NEEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_OverlayType = ::RPG::CustomRP::CameraOverlayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlayType { static constexpr ::std::uintptr_t rva = 0x1EC2F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverlayType"; using Fn = Fn_get_OverlayType; };
    ::RPG::CustomRP::CameraOverlayType get_OverlayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_OVERLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CameraOverlayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_OVERLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverlayType = ::System::Void (*)(void*, ::RPG::CustomRP::CameraOverlayType, const ::MethodInfo*);
    struct Hook_set_OverlayType { static constexpr ::std::uintptr_t rva = 0x1EC2F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverlayType"; using Fn = Fn_set_OverlayType; };
    ::System::Void set_OverlayType(::RPG::CustomRP::CameraOverlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_OVERLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CameraOverlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_OVERLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraStack = ::Il2CppList<::UnityEngine::Camera*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraStack { static constexpr ::std::uintptr_t rva = 0x1EC2F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraStack"; using Fn = Fn_get_CameraStack; };
    ::Il2CppList<::UnityEngine::Camera*>* get_CameraStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_CAMERASTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Camera*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_CAMERASTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VolumeLayerMask = ::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeLayerMask { static constexpr ::std::uintptr_t rva = 0x1EC2F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeLayerMask"; using Fn = Fn_get_VolumeLayerMask; };
    ::UnityEngine::LayerMask get_VolumeLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_VOLUMELAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_VOLUMELAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VolumeLayerMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_set_VolumeLayerMask { static constexpr ::std::uintptr_t rva = 0x1EC2F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VolumeLayerMask"; using Fn = Fn_set_VolumeLayerMask; };
    ::System::Void set_VolumeLayerMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_VOLUMELAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_VOLUMELAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VolumeTrigger = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeTrigger { static constexpr ::std::uintptr_t rva = 0x1EC2F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeTrigger"; using Fn = Fn_get_VolumeTrigger; };
    ::UnityEngine::Transform* get_VolumeTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_VOLUMETRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_VOLUMETRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VolumeTrigger = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_VolumeTrigger { static constexpr ::std::uintptr_t rva = 0x1EC2F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VolumeTrigger"; using Fn = Fn_set_VolumeTrigger; };
    ::System::Void set_VolumeTrigger(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_VOLUMETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_VOLUMETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraRef = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRef { static constexpr ::std::uintptr_t rva = 0x1EC2F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRef"; using Fn = Fn_get_CameraRef; };
    ::UnityEngine::Camera* get_CameraRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_CAMERAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_CAMERAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableHiZOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableHiZOC { static constexpr ::std::uintptr_t rva = 0x1EC2F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableHiZOC"; using Fn = Fn_get_EnableHiZOC; };
    ::System::Boolean get_EnableHiZOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEHIZOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEHIZOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableHiZOC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableHiZOC { static constexpr ::std::uintptr_t rva = 0x1EC2F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableHiZOC"; using Fn = Fn_set_EnableHiZOC; };
    ::System::Void set_EnableHiZOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEHIZOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEHIZOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableDebugOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableDebugOC { static constexpr ::std::uintptr_t rva = 0x1EC2F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableDebugOC"; using Fn = Fn_get_EnableDebugOC; };
    ::System::Boolean get_EnableDebugOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEDEBUGOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEDEBUGOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableDebugOC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableDebugOC { static constexpr ::std::uintptr_t rva = 0x1EC2F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableDebugOC"; using Fn = Fn_set_EnableDebugOC; };
    ::System::Void set_EnableDebugOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEDEBUGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEDEBUGOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableDeformation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableDeformation { static constexpr ::std::uintptr_t rva = 0x1EC2F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableDeformation"; using Fn = Fn_get_EnableDeformation; };
    ::System::Boolean get_EnableDeformation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEDEFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEDEFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableDeformation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableDeformation { static constexpr ::std::uintptr_t rva = 0x1EC2F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableDeformation"; using Fn = Fn_set_EnableDeformation; };
    ::System::Void set_EnableDeformation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEDEFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_SET_ENABLEDEFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableMainCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableMainCamera { static constexpr ::std::uintptr_t rva = 0x1EC0EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableMainCamera"; using Fn = Fn_get_DisableMainCamera; };
    ::System::Boolean get_DisableMainCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_DISABLEMAINCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_DISABLEMAINCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBlurFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBlurFull { static constexpr ::std::uintptr_t rva = 0x1EC0EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBlurFull"; using Fn = Fn_get_EnableBlurFull; };
    ::System::Boolean get_EnableBlurFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEBLURFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_ENABLEBLURFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseCamera { static constexpr ::std::uintptr_t rva = 0x1EC2F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseCamera"; using Fn = Fn_get_BaseCamera; };
    ::UnityEngine::Camera* get_BaseCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_BASECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_BASECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainCamera = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_get_mainCamera { static constexpr ::std::uintptr_t rva = 0x1EC2F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainCamera"; using Fn = Fn_get_mainCamera; };
    static ::UnityEngine::Camera* get_mainCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_MAINCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_MAINCAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_mainCameraData = ::RPG::CustomRP::CustomAdditionalCameraData* (*)(const ::MethodInfo*);
    struct Hook_get_mainCameraData { static constexpr ::std::uintptr_t rva = 0x1EC2F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainCameraData"; using Fn = Fn_get_mainCameraData; };
    static ::RPG::CustomRP::CustomAdditionalCameraData* get_mainCameraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_MAINCAMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomAdditionalCameraData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_GET_MAINCAMERADATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC2F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC2F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC2F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC2F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Prepare = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Prepare { static constexpr ::std::uintptr_t rva = 0x1EC2F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Prepare"; using Fn = Fn_m_Prepare; };
    ::System::Void m_Prepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_PREPARE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateOnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateOnStart { static constexpr ::std::uintptr_t rva = 0x1EC2F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOnStart"; using Fn = Fn_m_UpdateOnStart; };
    ::System::Void m_UpdateOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateStaticData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateStaticData { static constexpr ::std::uintptr_t rva = 0x1EC2F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStaticData"; using Fn = Fn_m_UpdateStaticData; };
    ::System::Void m_UpdateStaticData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATESTATICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATESTATICDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDynamicData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDynamicData { static constexpr ::std::uintptr_t rva = 0x1EC2E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDynamicData"; using Fn = Fn_m_UpdateDynamicData; };
    ::System::Void m_UpdateDynamicData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEDYNAMICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEDYNAMICDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateVirtualCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateVirtualCamera { static constexpr ::std::uintptr_t rva = 0x1EC30580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVirtualCamera"; using Fn = Fn_m_UpdateVirtualCamera; };
    ::System::Void m_UpdateVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableHizOCForVirtualCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableHizOCForVirtualCamera { static constexpr ::std::uintptr_t rva = 0x1EC2F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableHizOCForVirtualCamera"; using Fn = Fn_m_DisableHizOCForVirtualCamera; };
    ::System::Boolean m_DisableHizOCForVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_DISABLEHIZOCFORVIRTUALCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_DISABLEHIZOCFORVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableVolumetricFogForVirtualCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableVolumetricFogForVirtualCamera { static constexpr ::std::uintptr_t rva = 0x1EC306E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableVolumetricFogForVirtualCamera"; using Fn = Fn_m_DisableVolumetricFogForVirtualCamera; };
    ::System::Boolean m_DisableVolumetricFogForVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_DISABLEVOLUMETRICFOGFORVIRTUALCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_DISABLEVOLUMETRICFOGFORVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePreConfig = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook_m_UpdatePreConfig { static constexpr ::std::uintptr_t rva = 0x1EC2FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePreConfig"; using Fn = Fn_m_UpdatePreConfig; };
    ::System::Void m_UpdatePreConfig(::RPG::CustomRP::CRPGraphicsSettingsData* a1, ::RPG::CustomRP::CRPRendererData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEPRECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEPRECONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateBaseCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateBaseCamera { static constexpr ::std::uintptr_t rva = 0x1EC2F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBaseCamera"; using Fn = Fn_m_UpdateBaseCamera; };
    ::System::Void m_UpdateBaseCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEBASECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALCAMERADATA_UPDATEBASECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAdditionalCameraData) == 0x80, "CustomAdditionalCameraData size mismatch");
static_assert(offsetof(CustomAdditionalCameraData, flag) == 0x18, "CustomAdditionalCameraData.flag offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, debugFlag) == 0x1C, "CustomAdditionalCameraData.debugFlag offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_CameraType) == 0x20, "CustomAdditionalCameraData.m_CameraType offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_Cameras) == 0x28, "CustomAdditionalCameraData.m_Cameras offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_VolumeLayerMask) == 0x30, "CustomAdditionalCameraData.m_VolumeLayerMask offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_VolumeTrigger) == 0x38, "CustomAdditionalCameraData.m_VolumeTrigger offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_Camera) == 0x40, "CustomAdditionalCameraData.m_Camera offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_Trans) == 0x48, "CustomAdditionalCameraData.m_Trans offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_BaseCamera) == 0x50, "CustomAdditionalCameraData.m_BaseCamera offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_CameraData) == 0x58, "CustomAdditionalCameraData.m_CameraData offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_DynamicResolution) == 0x68, "CustomAdditionalCameraData.m_DynamicResolution offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, m_VolumnMgr) == 0x70, "CustomAdditionalCameraData.m_VolumnMgr offset mismatch");
static_assert(offsetof(CustomAdditionalCameraData, _ui3dCullingMask) == 0x78, "CustomAdditionalCameraData._ui3dCullingMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
