#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DCameraStateBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DMap3DCameraState__InnerState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF5810)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xFCF7FB0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0xFCF8000)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_INIT_OFFSET UNITYSDK_OFFSET(0xFCF8220)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFCF83C0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESET_OFFSET UNITYSDK_OFFSET(0xFCF98A0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESETBYMAPBOUNDSV2_OFFSET UNITYSDK_OFFSET(0xFCF99F0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETZOOMALPHA_OFFSET UNITYSDK_OFFSET(0xFCFACC0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTCENTERINGWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFCFADB0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTCENTERINGWORLDPOSLIST_OFFSET UNITYSDK_OFFSET(0xFCFB400)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLEARDAMPINGRECOVERSTATES_OFFSET UNITYSDK_OFFSET(0xFCFB350)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATECAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0xFCF80C0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SYNCTRANSFORMTOVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFCF88A0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_MOVEPIVOTBYZOOM_OFFSET UNITYSDK_OFFSET(0xFCF8E30)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_MOVEPIVOTBYTRANSLATE_OFFSET UNITYSDK_OFFSET(0xFCF8660)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTRANSLATIONDEFAULT_OFFSET UNITYSDK_OFFSET(0xFCFC580)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTRANSLATIONDAMPING_OFFSET UNITYSDK_OFFSET(0xFCFC7C0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RECOVERCAMERATOBOUNDS_OFFSET UNITYSDK_OFFSET(0xFCF92E0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SCREENPOINTTORAY_OFFSET UNITYSDK_OFFSET(0xFCFBF60)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_NORMSCREENPOINTTORAY_OFFSET UNITYSDK_OFFSET(0xFCFD330)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_NORMSCREENPOINTTORAY_OFFSET_2 UNITYSDK_OFFSET(0xFCFD1C0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SCREENTOWORLDTRANSLATION_OFFSET UNITYSDK_OFFSET(0xFCFCB20)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEZOOM_OFFSET UNITYSDK_OFFSET(0xFCF8AC0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLEARZOOM_OFFSET UNITYSDK_OFFSET(0xFCFBF00)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_ONZOOMSLIDERALPHACHANGE_OFFSET UNITYSDK_OFFSET(0xFCFDD50)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTETARGETPOSTOBOXINGWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFCFA0C0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEPIVOTPOSTOBOXINGRECT_OFFSET UNITYSDK_OFFSET(0xFCFD070)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEPIVOTPOSTOBOXINGRECT_OFFSET_2 UNITYSDK_OFFSET(0xFCFB0A0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEOUTSCREENRATIO_OFFSET UNITYSDK_OFFSET(0xFCFC070)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETOUTERBOUNDS_OFFSET UNITYSDK_OFFSET(0xFCFDFE0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETINNERBOUNDS_OFFSET UNITYSDK_OFFSET(0xFCFCFD0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLAMPPIVOTINSIDEOUTERRECT_OFFSET UNITYSDK_OFFSET(0xFCFE080)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTESCREENRECT_OFFSET UNITYSDK_OFFSET(0xFCFDEC0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTESCREENRECT_OFFSET_2 UNITYSDK_OFFSET(0xFCFBA10)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATECENTERING_OFFSET UNITYSDK_OFFSET(0xFCF9640)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_ONMAP3DTOUCHENABLED_OFFSET UNITYSDK_OFFSET(0xFCFE500)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATEMAP2DBOUND_OFFSET UNITYSDK_OFFSET(0xFCF9F50)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTOCAMERAMATRIXGL_OFFSET UNITYSDK_OFFSET(0xFCFD720)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEZOOMOUTRATIO_OFFSET UNITYSDK_OFFSET(0xFCFD8E0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RECOVERZOOM_OFFSET UNITYSDK_OFFSET(0xFCFDA50)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTRESETTOINITIALPOSITION_OFFSET UNITYSDK_OFFSET(0xFCFAAE0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_CAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0xFCFA070)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_DEFAULTZOOM_OFFSET UNITYSDK_OFFSET(0xFCF80A0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMMAX_OFFSET UNITYSDK_OFFSET(0xFCFAD90)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMMIN_OFFSET UNITYSDK_OFFSET(0xFCFAD70)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMSPEED_OFFSET UNITYSDK_OFFSET(0xFCFD8C0)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMOUTERMAX_OFFSET UNITYSDK_OFFSET(0xFCFE560)
#define RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMOUTERMIN_OFFSET UNITYSDK_OFFSET(0xFCFE5D0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DMap3DCameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59906u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraInputController = 0x38u;
    static constexpr ::std::size_t kField_m_Config = 0x40u;
    static constexpr ::std::size_t kField_m_MonoSettings = 0x48u;
    static constexpr ::std::size_t kField_m_CenteringCurve = 0x50u;
    static constexpr ::std::size_t kField_m_MapTransform = 0x58u;
    static constexpr ::std::size_t kField_m_WorldTranslationVelocity = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentZoom = 0x6Cu;
    static constexpr ::std::size_t kField_m_LastZoomVelocity = 0x70u;
    static constexpr ::std::size_t kField_m_CenteringTargetPosition = 0x74u;
    static constexpr ::std::size_t kField_m_BeginCenteringPosition = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentReturnBoundsVelocity = 0x8Cu;
    static constexpr ::std::size_t kField_m_InnerState = 0x98u;
    static constexpr ::std::size_t kField_m_Map2DBounds = 0x9Cu;
    static constexpr ::std::size_t kField_m_ZoomRecoverVelocity = 0xACu;
    static constexpr ::std::size_t kField_m_TransformedLastFrame = 0xB0u;
    static constexpr ::std::size_t kField_m_CenteringDuration = 0xB4u;
    static constexpr ::std::size_t kField_m_CurrentCenteringTime = 0xB8u;
    static constexpr ::std::size_t kField_m_InitialCameraPosition = 0xBCu;
    static constexpr ::std::size_t kField_m_ZoomAcc = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF5810u;
    static constexpr ::std::uintptr_t kRva_InitConfig = 0xFCF7FB0u;
    static constexpr ::std::uintptr_t kRva_ResetCamera = 0xFCF8000u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFCF8220u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFCF83C0u;
    static constexpr int kSlot_LateUpdate = 9;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFCF98A0u;
    static constexpr int kSlot_Reset = 10;
    static constexpr ::std::uintptr_t kRva_ResetByMapBoundsV2 = 0xFCF99F0u;
    static constexpr ::std::uintptr_t kRva_GetZoomAlpha = 0xFCFACC0u;
    static constexpr ::std::uintptr_t kRva_StartCenteringWorldPos = 0xFCFADB0u;
    static constexpr ::std::uintptr_t kRva_StartCenteringWorldPosList = 0xFCFB400u;
    static constexpr ::std::uintptr_t kRva_m_ClearDampingRecoverStates = 0xFCFB350u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCameraTransform = 0xFCF80C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncTransformToVirtualCamera = 0xFCF88A0u;
    static constexpr ::std::uintptr_t kRva_m_MovePivotByZoom = 0xFCF8E30u;
    static constexpr ::std::uintptr_t kRva_m_MovePivotByTranslate = 0xFCF8660u;
    static constexpr ::std::uintptr_t kRva_m_ComputeWorldTranslationDefault = 0xFCFC580u;
    static constexpr ::std::uintptr_t kRva_m_ComputeWorldTranslationDamping = 0xFCFC7C0u;
    static constexpr ::std::uintptr_t kRva_m_RecoverCameraToBounds = 0xFCF92E0u;
    static constexpr ::std::uintptr_t kRva_m_ScreenPointToRay = 0xFCFBF60u;
    static constexpr ::std::uintptr_t kRva_m_NormScreenPointToRay = 0xFCFD330u;
    static constexpr ::std::uintptr_t kRva_m_NormScreenPointToRay_2 = 0xFCFD1C0u;
    static constexpr ::std::uintptr_t kRva_m_ScreenToWorldTranslation = 0xFCFCB20u;
    static constexpr ::std::uintptr_t kRva_m_ComputeZoom = 0xFCF8AC0u;
    static constexpr ::std::uintptr_t kRva_m_ClearZoom = 0xFCFBF00u;
    static constexpr ::std::uintptr_t kRva_m_OnZoomSliderAlphaChange = 0xFCFDD50u;
    static constexpr ::std::uintptr_t kRva_m_ComputeTargetPosToBoxingWorldPos = 0xFCFA0C0u;
    static constexpr ::std::uintptr_t kRva_m_ComputePivotPosToBoxingRect = 0xFCFD070u;
    static constexpr ::std::uintptr_t kRva_m_ComputePivotPosToBoxingRect_2 = 0xFCFB0A0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeOutScreenRatio = 0xFCFC070u;
    static constexpr ::std::uintptr_t kRva_m_GetOuterBounds = 0xFCFDFE0u;
    static constexpr ::std::uintptr_t kRva_m_GetInnerBounds = 0xFCFCFD0u;
    static constexpr ::std::uintptr_t kRva_m_ClampPivotInsideOuterRect = 0xFCFE080u;
    static constexpr ::std::uintptr_t kRva_m_ComputeScreenRect = 0xFCFDEC0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeScreenRect_2 = 0xFCFBA10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCentering = 0xFCF9640u;
    static constexpr ::std::uintptr_t kRva_m_OnMap3DTouchEnabled = 0xFCFE500u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMap2DBound = 0xFCF9F50u;
    static constexpr ::std::uintptr_t kRva_m_ComputeWorldToCameraMatrixGL = 0xFCFD720u;
    static constexpr ::std::uintptr_t kRva_m_ComputeZoomOutRatio = 0xFCFD8E0u;
    static constexpr ::std::uintptr_t kRva_m_RecoverZoom = 0xFCFDA50u;
    static constexpr ::std::uintptr_t kRva_m_StartResetToInitialPosition = 0xFCFAAE0u;
    static constexpr ::std::uintptr_t kRva_get_u_CameraTransform = 0xFCFA070u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultZoom = 0xFCF80A0u;
    static constexpr ::std::uintptr_t kRva_get_u_ZoomMax = 0xFCFAD90u;
    static constexpr ::std::uintptr_t kRva_get_u_ZoomMin = 0xFCFAD70u;
    static constexpr ::std::uintptr_t kRva_get_u_ZoomSpeed = 0xFCFD8C0u;
    static constexpr ::std::uintptr_t kRva_get_u_ZoomOuterMax = 0xFCFE560u;
    static constexpr ::std::uintptr_t kRva_get_u_ZoomOuterMin = 0xFCFE5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DMap3DCameraState_TypeDefinitionIndex = 59906u;
#pragma pack(push, 1)
class UI3DMap3DCameraState : public ::RPG::GameCore::UI3DCameraStateBase {
public:
    using InnerState = ::RPG::GameCore::UI3DMap3DCameraState__InnerState;
    ::KJPENGJCKCO* m_CameraInputController; // 0x38
    ::RPG::GameCore::UI3DMap3DCameraStateConfig* m_Config; // 0x40
    ::RPG::Client::UI3DMap3DCameraSettings* m_MonoSettings; // 0x48
    ::UnityEngine::AnimationCurve* m_CenteringCurve; // 0x50
    ::UnityEngine::Transform* m_MapTransform; // 0x58
    ::UnityEngine::Vector3 m_WorldTranslationVelocity; // 0x60
    ::System::Single m_CurrentZoom; // 0x6C
    ::System::Single m_LastZoomVelocity; // 0x70
    ::UnityEngine::Vector3 m_CenteringTargetPosition; // 0x74
    ::UnityEngine::Vector3 m_BeginCenteringPosition; // 0x80
    ::UnityEngine::Vector3 m_CurrentReturnBoundsVelocity; // 0x8C
    ::RPG::GameCore::UI3DMap3DCameraState__InnerState m_InnerState; // 0x98
    ::UnityEngine::Rect m_Map2DBounds; // 0x9C
    ::System::Single m_ZoomRecoverVelocity; // 0xAC
    ::System::Boolean m_TransformedLastFrame; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single m_CenteringDuration; // 0xB4
    ::System::Single m_CurrentCenteringTime; // 0xB8
    ::std::uint8_t m_InitialCameraPosition[0x10]; // 0xBC (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single m_ZoomAcc; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitConfig = ::System::Void (*)(void*, ::RPG::GameCore::UI3DMap3DCameraStateConfig*, const ::MethodInfo*);
    struct Hook_InitConfig { static constexpr ::std::uintptr_t rva = 0xFCF7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfig"; using Fn = Fn_InitConfig; };
    ::System::Void InitConfig(::RPG::GameCore::UI3DMap3DCameraStateConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_INITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DMap3DCameraStateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_INITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCamera { static constexpr ::std::uintptr_t rva = 0xFCF8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCamera"; using Fn = Fn_ResetCamera; };
    ::System::Void ResetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESETCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFCF8220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::GameCore::UI3DVirtualCameraComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFCF83C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFCF98A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ResetByMapBoundsV2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Bounds, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResetByMapBoundsV2 { static constexpr ::std::uintptr_t rva = 0xFCF99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetByMapBoundsV2"; using Fn = Fn_ResetByMapBoundsV2; };
    ::System::Void ResetByMapBoundsV2(::UnityEngine::Transform* a1, ::UnityEngine::Bounds a2, ::System::Boolean a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESETBYMAPBOUNDSV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Bounds, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RESETBYMAPBOUNDSV2_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetZoomAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetZoomAlpha { static constexpr ::std::uintptr_t rva = 0xFCFACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetZoomAlpha"; using Fn = Fn_GetZoomAlpha; };
    ::System::Single GetZoomAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETZOOMALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETZOOMALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCenteringWorldPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_StartCenteringWorldPos { static constexpr ::std::uintptr_t rva = 0xFCFADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCenteringWorldPos"; using Fn = Fn_StartCenteringWorldPos; };
    ::System::Void StartCenteringWorldPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTCENTERINGWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTCENTERINGWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartCenteringWorldPosList = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_StartCenteringWorldPosList { static constexpr ::std::uintptr_t rva = 0xFCFB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCenteringWorldPosList"; using Fn = Fn_StartCenteringWorldPosList; };
    ::System::Void StartCenteringWorldPosList(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTCENTERINGWORLDPOSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTCENTERINGWORLDPOSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearDampingRecoverStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDampingRecoverStates { static constexpr ::std::uintptr_t rva = 0xFCFB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDampingRecoverStates"; using Fn = Fn_m_ClearDampingRecoverStates; };
    ::System::Void m_ClearDampingRecoverStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLEARDAMPINGRECOVERSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLEARDAMPINGRECOVERSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCameraTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCameraTransform { static constexpr ::std::uintptr_t rva = 0xFCF80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCameraTransform"; using Fn = Fn_m_UpdateCameraTransform; };
    ::System::Void m_UpdateCameraTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATECAMERATRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATECAMERATRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncTransformToVirtualCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncTransformToVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFCF88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTransformToVirtualCamera"; using Fn = Fn_m_SyncTransformToVirtualCamera; };
    ::System::Void m_SyncTransformToVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SYNCTRANSFORMTOVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SYNCTRANSFORMTOVIRTUALCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MovePivotByZoom = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MovePivotByZoom { static constexpr ::std::uintptr_t rva = 0xFCF8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MovePivotByZoom"; using Fn = Fn_m_MovePivotByZoom; };
    ::System::Void m_MovePivotByZoom(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_MOVEPIVOTBYZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_MOVEPIVOTBYZOOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MovePivotByTranslate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MovePivotByTranslate { static constexpr ::std::uintptr_t rva = 0xFCF8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MovePivotByTranslate"; using Fn = Fn_m_MovePivotByTranslate; };
    ::System::Void m_MovePivotByTranslate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_MOVEPIVOTBYTRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_MOVEPIVOTBYTRANSLATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeWorldTranslationDefault = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeWorldTranslationDefault { static constexpr ::std::uintptr_t rva = 0xFCFC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeWorldTranslationDefault"; using Fn = Fn_m_ComputeWorldTranslationDefault; };
    ::UnityEngine::Vector3 m_ComputeWorldTranslationDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTRANSLATIONDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTRANSLATIONDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeWorldTranslationDamping = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeWorldTranslationDamping { static constexpr ::std::uintptr_t rva = 0xFCFC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeWorldTranslationDamping"; using Fn = Fn_m_ComputeWorldTranslationDamping; };
    ::UnityEngine::Vector3 m_ComputeWorldTranslationDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTRANSLATIONDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTRANSLATIONDAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverCameraToBounds = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RecoverCameraToBounds { static constexpr ::std::uintptr_t rva = 0xFCF92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverCameraToBounds"; using Fn = Fn_m_RecoverCameraToBounds; };
    ::System::Void m_RecoverCameraToBounds(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RECOVERCAMERATOBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RECOVERCAMERATOBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ScreenPointToRay = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ScreenPointToRay { static constexpr ::std::uintptr_t rva = 0xFCFBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ScreenPointToRay"; using Fn = Fn_m_ScreenPointToRay; };
    ::UnityEngine::Ray m_ScreenPointToRay(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SCREENPOINTTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SCREENPOINTTORAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NormScreenPointToRay = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_m_NormScreenPointToRay { static constexpr ::std::uintptr_t rva = 0xFCFD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormScreenPointToRay"; using Fn = Fn_m_NormScreenPointToRay; };
    ::UnityEngine::Ray m_NormScreenPointToRay(::UnityEngine::Vector3 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_NORMSCREENPOINTTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_NORMSCREENPOINTTORAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NormScreenPointToRay_2 = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_NormScreenPointToRay_2 { static constexpr ::std::uintptr_t rva = 0xFCFD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormScreenPointToRay"; using Fn = Fn_m_NormScreenPointToRay_2; };
    ::UnityEngine::Ray m_NormScreenPointToRay_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_NORMSCREENPOINTTORAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_NORMSCREENPOINTTORAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ScreenToWorldTranslation = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ScreenToWorldTranslation { static constexpr ::std::uintptr_t rva = 0xFCFCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ScreenToWorldTranslation"; using Fn = Fn_m_ScreenToWorldTranslation; };
    ::UnityEngine::Vector3 m_ScreenToWorldTranslation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SCREENTOWORLDTRANSLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_SCREENTOWORLDTRANSLATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeZoom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeZoom { static constexpr ::std::uintptr_t rva = 0xFCF8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeZoom"; using Fn = Fn_m_ComputeZoom; };
    ::System::Single m_ComputeZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearZoom { static constexpr ::std::uintptr_t rva = 0xFCFBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearZoom"; using Fn = Fn_m_ClearZoom; };
    ::System::Void m_ClearZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLEARZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLEARZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnZoomSliderAlphaChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnZoomSliderAlphaChange { static constexpr ::std::uintptr_t rva = 0xFCFDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnZoomSliderAlphaChange"; using Fn = Fn_m_OnZoomSliderAlphaChange; };
    ::System::Void m_OnZoomSliderAlphaChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_ONZOOMSLIDERALPHACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_ONZOOMSLIDERALPHACHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeTargetPosToBoxingWorldPos = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_ComputeTargetPosToBoxingWorldPos { static constexpr ::std::uintptr_t rva = 0xFCFA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeTargetPosToBoxingWorldPos"; using Fn = Fn_m_ComputeTargetPosToBoxingWorldPos; };
    ::System::Boolean m_ComputeTargetPosToBoxingWorldPos(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTETARGETPOSTOBOXINGWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTETARGETPOSTOBOXINGWORLDPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ComputePivotPosToBoxingRect = ::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_ComputePivotPosToBoxingRect { static constexpr ::std::uintptr_t rva = 0xFCFD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputePivotPosToBoxingRect"; using Fn = Fn_m_ComputePivotPosToBoxingRect; };
    ::System::Boolean m_ComputePivotPosToBoxingRect(::UnityEngine::Rect a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEPIVOTPOSTOBOXINGRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEPIVOTPOSTOBOXINGRECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ComputePivotPosToBoxingRect_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_ComputePivotPosToBoxingRect_2 { static constexpr ::std::uintptr_t rva = 0xFCFB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputePivotPosToBoxingRect"; using Fn = Fn_m_ComputePivotPosToBoxingRect_2; };
    ::System::Boolean m_ComputePivotPosToBoxingRect_2(::UnityEngine::Rect a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEPIVOTPOSTOBOXINGRECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEPIVOTPOSTOBOXINGRECT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ComputeOutScreenRatio = ::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_ComputeOutScreenRatio { static constexpr ::std::uintptr_t rva = 0xFCFC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeOutScreenRatio"; using Fn = Fn_m_ComputeOutScreenRatio; };
    ::System::Boolean m_ComputeOutScreenRatio(::UnityEngine::Rect a1, ::UnityEngine::Vector3 a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEOUTSCREENRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEOUTSCREENRATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetOuterBounds = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_GetOuterBounds { static constexpr ::std::uintptr_t rva = 0xFCFDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOuterBounds"; using Fn = Fn_m_GetOuterBounds; };
    ::UnityEngine::Rect m_GetOuterBounds(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETOUTERBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETOUTERBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInnerBounds = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_GetInnerBounds { static constexpr ::std::uintptr_t rva = 0xFCFCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInnerBounds"; using Fn = Fn_m_GetInnerBounds; };
    ::UnityEngine::Rect m_GetInnerBounds(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETINNERBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GETINNERBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClampPivotInsideOuterRect = ::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_ClampPivotInsideOuterRect { static constexpr ::std::uintptr_t rva = 0xFCFE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClampPivotInsideOuterRect"; using Fn = Fn_m_ClampPivotInsideOuterRect; };
    ::System::Boolean m_ClampPivotInsideOuterRect(::UnityEngine::Rect a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLAMPPIVOTINSIDEOUTERRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_CLAMPPIVOTINSIDEOUTERRECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ComputeScreenRect = ::System::Boolean (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_m_ComputeScreenRect { static constexpr ::std::uintptr_t rva = 0xFCFDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeScreenRect"; using Fn = Fn_m_ComputeScreenRect; };
    ::System::Boolean m_ComputeScreenRect(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTESCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTESCREENRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeScreenRect_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_m_ComputeScreenRect_2 { static constexpr ::std::uintptr_t rva = 0xFCFBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeScreenRect"; using Fn = Fn_m_ComputeScreenRect_2; };
    ::System::Boolean m_ComputeScreenRect_2(::UnityEngine::Rect* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTESCREENRECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTESCREENRECT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateCentering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCentering { static constexpr ::std::uintptr_t rva = 0xFCF9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCentering"; using Fn = Fn_m_UpdateCentering; };
    ::System::Boolean m_UpdateCentering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATECENTERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATECENTERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMap3DTouchEnabled = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMap3DTouchEnabled { static constexpr ::std::uintptr_t rva = 0xFCFE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMap3DTouchEnabled"; using Fn = Fn_m_OnMap3DTouchEnabled; };
    ::System::Void m_OnMap3DTouchEnabled(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_ONMAP3DTOUCHENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_ONMAP3DTOUCHENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMap2DBound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMap2DBound { static constexpr ::std::uintptr_t rva = 0xFCF9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMap2DBound"; using Fn = Fn_m_UpdateMap2DBound; };
    ::System::Boolean m_UpdateMap2DBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATEMAP2DBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_UPDATEMAP2DBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeWorldToCameraMatrixGL = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_m_ComputeWorldToCameraMatrixGL { static constexpr ::std::uintptr_t rva = 0xFCFD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeWorldToCameraMatrixGL"; using Fn = Fn_m_ComputeWorldToCameraMatrixGL; };
    ::UnityEngine::Matrix4x4 m_ComputeWorldToCameraMatrixGL(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTOCAMERAMATRIXGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEWORLDTOCAMERAMATRIXGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputeZoomOutRatio = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ComputeZoomOutRatio { static constexpr ::std::uintptr_t rva = 0xFCFD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeZoomOutRatio"; using Fn = Fn_m_ComputeZoomOutRatio; };
    ::System::Single m_ComputeZoomOutRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEZOOMOUTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_COMPUTEZOOMOUTRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecoverZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverZoom { static constexpr ::std::uintptr_t rva = 0xFCFDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverZoom"; using Fn = Fn_m_RecoverZoom; };
    ::System::Void m_RecoverZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RECOVERZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_RECOVERZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartResetToInitialPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartResetToInitialPosition { static constexpr ::std::uintptr_t rva = 0xFCFAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartResetToInitialPosition"; using Fn = Fn_m_StartResetToInitialPosition; };
    ::System::Void m_StartResetToInitialPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTRESETTOINITIALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_STARTRESETTOINITIALPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CameraTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CameraTransform { static constexpr ::std::uintptr_t rva = 0xFCFA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CameraTransform"; using Fn = Fn_get_u_CameraTransform; };
    ::UnityEngine::Transform* get_u_CameraTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_CAMERATRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_CAMERATRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DefaultZoom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultZoom { static constexpr ::std::uintptr_t rva = 0xFCF80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultZoom"; using Fn = Fn_get_u_DefaultZoom; };
    ::System::Single get_u_DefaultZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_DEFAULTZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_DEFAULTZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ZoomMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ZoomMax { static constexpr ::std::uintptr_t rva = 0xFCFAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ZoomMax"; using Fn = Fn_get_u_ZoomMax; };
    ::System::Single get_u_ZoomMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ZoomMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ZoomMin { static constexpr ::std::uintptr_t rva = 0xFCFAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ZoomMin"; using Fn = Fn_get_u_ZoomMin; };
    ::System::Single get_u_ZoomMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ZoomSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ZoomSpeed { static constexpr ::std::uintptr_t rva = 0xFCFD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ZoomSpeed"; using Fn = Fn_get_u_ZoomSpeed; };
    ::System::Single get_u_ZoomSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ZoomOuterMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ZoomOuterMax { static constexpr ::std::uintptr_t rva = 0xFCFE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ZoomOuterMax"; using Fn = Fn_get_u_ZoomOuterMax; };
    ::System::Single get_u_ZoomOuterMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMOUTERMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMOUTERMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ZoomOuterMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ZoomOuterMin { static constexpr ::std::uintptr_t rva = 0xFCFE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ZoomOuterMin"; using Fn = Fn_get_u_ZoomOuterMin; };
    ::System::Single get_u_ZoomOuterMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMOUTERMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DMAP3DCAMERASTATE_GET_ZOOMOUTERMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DMap3DCameraState) == 0xD0, "UI3DMap3DCameraState size mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CameraInputController) == 0x38, "UI3DMap3DCameraState.m_CameraInputController offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_Config) == 0x40, "UI3DMap3DCameraState.m_Config offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_MonoSettings) == 0x48, "UI3DMap3DCameraState.m_MonoSettings offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CenteringCurve) == 0x50, "UI3DMap3DCameraState.m_CenteringCurve offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_MapTransform) == 0x58, "UI3DMap3DCameraState.m_MapTransform offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_WorldTranslationVelocity) == 0x60, "UI3DMap3DCameraState.m_WorldTranslationVelocity offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CurrentZoom) == 0x6C, "UI3DMap3DCameraState.m_CurrentZoom offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_LastZoomVelocity) == 0x70, "UI3DMap3DCameraState.m_LastZoomVelocity offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CenteringTargetPosition) == 0x74, "UI3DMap3DCameraState.m_CenteringTargetPosition offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_BeginCenteringPosition) == 0x80, "UI3DMap3DCameraState.m_BeginCenteringPosition offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CurrentReturnBoundsVelocity) == 0x8C, "UI3DMap3DCameraState.m_CurrentReturnBoundsVelocity offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_InnerState) == 0x98, "UI3DMap3DCameraState.m_InnerState offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_Map2DBounds) == 0x9C, "UI3DMap3DCameraState.m_Map2DBounds offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_ZoomRecoverVelocity) == 0xAC, "UI3DMap3DCameraState.m_ZoomRecoverVelocity offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_TransformedLastFrame) == 0xB0, "UI3DMap3DCameraState.m_TransformedLastFrame offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CenteringDuration) == 0xB4, "UI3DMap3DCameraState.m_CenteringDuration offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_CurrentCenteringTime) == 0xB8, "UI3DMap3DCameraState.m_CurrentCenteringTime offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_InitialCameraPosition) == 0xBC, "UI3DMap3DCameraState.m_InitialCameraPosition offset mismatch");
static_assert(offsetof(UI3DMap3DCameraState, m_ZoomAcc) == 0xCC, "UI3DMap3DCameraState.m_ZoomAcc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
