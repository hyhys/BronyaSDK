#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/BoundingSphere.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIMAP3DCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8333D0)
#define RPG_CLIENT_UIMAP3DCONTAINER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8334E0)
#define RPG_CLIENT_UIMAP3DCONTAINER_INIT_OFFSET UNITYSDK_OFFSET(0xF82C5E0)
#define RPG_CLIENT_UIMAP3DCONTAINER_GETMAPROTATION_OFFSET UNITYSDK_OFFSET(0xF82D690)
#define RPG_CLIENT_UIMAP3DCONTAINER_GETMAPBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xF82D7E0)
#define RPG_CLIENT_UIMAP3DCONTAINER_GETMAPBOUNDINGSPHERE_OFFSET UNITYSDK_OFFSET(0xF82EBC0)
#define RPG_CLIENT_UIMAP3DCONTAINER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF82F9B0)
#define RPG_CLIENT_UIMAP3DCONTAINER_RESET_OFFSET UNITYSDK_OFFSET(0xF82FA20)
#define RPG_CLIENT_UIMAP3DCONTAINER_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xF82FC90)
#define RPG_CLIENT_UIMAP3DCONTAINER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8304E0)
#define RPG_CLIENT_UIMAP3DCONTAINER_ROTATEMODEL_OFFSET UNITYSDK_OFFSET(0xF82FFE0)
#define RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEROTATESPEEDDEFAULT_OFFSET UNITYSDK_OFFSET(0xF8306C0)
#define RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEROTATESPEEDDAMPING_OFFSET UNITYSDK_OFFSET(0xF830860)
#define RPG_CLIENT_UIMAP3DCONTAINER_CLEARROTATELOCK_OFFSET UNITYSDK_OFFSET(0xF830810)
#define RPG_CLIENT_UIMAP3DCONTAINER_SYNCMAPTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF82D250)
#define RPG_CLIENT_UIMAP3DCONTAINER_SETLAYERRECURSIVELY_OFFSET UNITYSDK_OFFSET(0xF82D140)
#define RPG_CLIENT_UIMAP3DCONTAINER_UPDATEMAPTRANSPARENCY_OFFSET UNITYSDK_OFFSET(0xF831D10)
#define RPG_CLIENT_UIMAP3DCONTAINER_INITPOSETRANSPROVIDER_OFFSET UNITYSDK_OFFSET(0xF82CDC0)
#define RPG_CLIENT_UIMAP3DCONTAINER_INITUNWALKABLE_OFFSET UNITYSDK_OFFSET(0xF82D3E0)
#define RPG_CLIENT_UIMAP3DCONTAINER_ONMAP3DTOUCHENABLED_OFFSET UNITYSDK_OFFSET(0xF8329F0)
#define RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEPITCHOUTRATIO_OFFSET UNITYSDK_OFFSET(0xF8315B0)
#define RPG_CLIENT_UIMAP3DCONTAINER_CLAMPPITCH_OFFSET UNITYSDK_OFFSET(0xF832A50)
#define RPG_CLIENT_UIMAP3DCONTAINER_RECOVERPITCH_OFFSET UNITYSDK_OFFSET(0xF830B90)
#define RPG_CLIENT_UIMAP3DCONTAINER_FETCHROTATEINPUT_OFFSET UNITYSDK_OFFSET(0xF831270)
#define RPG_CLIENT_UIMAP3DCONTAINER_STARTRESETROTATION_OFFSET UNITYSDK_OFFSET(0xF82FAF0)
#define RPG_CLIENT_UIMAP3DCONTAINER_UPDATERESET_OFFSET UNITYSDK_OFFSET(0xF82FD30)
#define RPG_CLIENT_UIMAP3DCONTAINER_CLEARDAMPINGRECOVERSTATES_OFFSET UNITYSDK_OFFSET(0xF82FAA0)
#define RPG_CLIENT_UIMAP3DCONTAINER_GET_VIEWMODELROTATION_OFFSET UNITYSDK_OFFSET(0xF82CB60)
#define RPG_CLIENT_UIMAP3DCONTAINER_GET_MAPMODELTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF82CB00)
#define RPG_CLIENT_UIMAP3DCONTAINER_GET_POSETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xF82EA70)
#define RPG_CLIENT_UIMAP3DCONTAINER_GET_INITMODELUP_OFFSET UNITYSDK_OFFSET(0xF8331F0)
#define RPG_CLIENT_UIMAP3DCONTAINER_GET_CURRENTMODELUP_OFFSET UNITYSDK_OFFSET(0xF830980)

namespace RPG::Client {
namespace offsets {
struct UIMap3DContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72213u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapIconContainer = 0x18u;
    static constexpr ::std::size_t kField_ViewModelRotationY = 0x20u;
    static constexpr ::std::size_t kField_ViewModelRotationX = 0x24u;
    static constexpr ::std::size_t kField_RotationSpeedX = 0x28u;
    static constexpr ::std::size_t kField_RotationSpeedY = 0x2Cu;
    static constexpr ::std::size_t kField_RotationSpeedXDamping = 0x30u;
    static constexpr ::std::size_t kField_MobileRotationRatioX = 0x34u;
    static constexpr ::std::size_t kField_MobileRotationRatioY = 0x38u;
    static constexpr ::std::size_t kField_ControllerRotationRatioX = 0x3Cu;
    static constexpr ::std::size_t kField_ControllerRotationRatioY = 0x40u;
    static constexpr ::std::size_t kField_EnableRotateAxisLock = 0x44u;
    static constexpr ::std::size_t kField_RotateAxisLockDuration = 0x48u;
    static constexpr ::std::size_t kField_MaxPitch = 0x4Cu;
    static constexpr ::std::size_t kField_MinPitch = 0x50u;
    static constexpr ::std::size_t kField_PitchRecoverTime = 0x54u;
    static constexpr ::std::size_t kField_PitchOuterRatio = 0x58u;
    static constexpr ::std::size_t kField_PitchOuterRatioController = 0x5Cu;
    static constexpr ::std::size_t kField_ActivePoseMaxAlpha = 0x60u;
    static constexpr ::std::size_t kField_InactivePoseMaxAlpha = 0x64u;
    static constexpr ::std::size_t kField_PoseMinAlpha = 0x68u;
    static constexpr ::std::size_t kField_UnwalkableAreaAlpha = 0x6Cu;
    static constexpr ::std::size_t kField_WalkableAreaGreyScale = 0x70u;
    static constexpr ::std::size_t kField_WalkableEdgeGreyScale = 0x74u;
    static constexpr ::std::size_t kField_UnwalkableAreaGreyScale = 0x78u;
    static constexpr ::std::size_t kField_BufferAngle = 0x7Cu;
    static constexpr ::std::size_t kField_IconMinAlpha = 0x80u;
    static constexpr ::std::size_t kField_ModelIconMinAlpha = 0x84u;
    static constexpr ::std::size_t kField_PlayerIconMinAlpha = 0x88u;
    static constexpr ::std::size_t kField_ModelResetDuration = 0x8Cu;
    static constexpr ::std::size_t kField_ModelResetCurve = 0x90u;
    static constexpr ::std::size_t kField_PoseAlphas = 0x98u;
    static constexpr ::std::size_t kField_m_PoseTransformProvider = 0xA0u;
    static constexpr ::std::size_t kField_m_Initialized = 0xA8u;
    static constexpr ::std::size_t kField_m_InputController = 0xB0u;
    static constexpr ::std::size_t kField_m_Config = 0xB8u;
    static constexpr ::std::size_t kField_m_LockYRotate = 0xC0u;
    static constexpr ::std::size_t kField_m_LockXRotate = 0xC1u;
    static constexpr ::std::size_t kField_m_LockRotateAxisBeginTime = 0xC4u;
    static constexpr ::std::size_t kField_m_RotationVelocityX = 0xC8u;
    static constexpr ::std::size_t kField_m_PitchRecoverVelocity = 0xCCu;
    static constexpr ::std::size_t kField_m_ShouldNotifyMap3DColliderUpdate = 0xD0u;
    static constexpr ::std::size_t kField_m_IsReseting = 0xD1u;
    static constexpr ::std::size_t kField_m_InitRotation = 0xD4u;
    static constexpr ::std::size_t kField_m_ResetStartRotation = 0xE8u;
    static constexpr ::std::size_t kField_m_CurrentCenteringTime = 0xF8u;
    static constexpr ::std::uint32_t kStatic_s_Color = 0xE980u;
    static constexpr ::std::uint32_t kStatic_s_Opacity = 0xE984u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8333D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8334E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF82C5E0u;
    static constexpr ::std::uintptr_t kRva_GetMapRotation = 0xF82D690u;
    static constexpr ::std::uintptr_t kRva_GetMapBoundingBox = 0xF82D7E0u;
    static constexpr ::std::uintptr_t kRva_GetMapBoundingSphere = 0xF82EBC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF82F9B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF82FA20u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xF82FC90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF8304E0u;
    static constexpr ::std::uintptr_t kRva_m_RotateModel = 0xF82FFE0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeRotateSpeedDefault = 0xF8306C0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeRotateSpeedDamping = 0xF830860u;
    static constexpr ::std::uintptr_t kRva_m_ClearRotateLock = 0xF830810u;
    static constexpr ::std::uintptr_t kRva_m_SyncMapTransform = 0xF82D250u;
    static constexpr ::std::uintptr_t kRva_m_SetLayerRecursively = 0xF82D140u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapTransparency = 0xF831D10u;
    static constexpr ::std::uintptr_t kRva_m_InitPoseTransProvider = 0xF82CDC0u;
    static constexpr ::std::uintptr_t kRva_m_InitUnwalkable = 0xF82D3E0u;
    static constexpr ::std::uintptr_t kRva_m_OnMap3DTouchEnabled = 0xF8329F0u;
    static constexpr ::std::uintptr_t kRva_m_ComputePitchOutRatio = 0xF8315B0u;
    static constexpr ::std::uintptr_t kRva_m_ClampPitch = 0xF832A50u;
    static constexpr ::std::uintptr_t kRva_m_RecoverPitch = 0xF830B90u;
    static constexpr ::std::uintptr_t kRva_m_FetchRotateInput = 0xF831270u;
    static constexpr ::std::uintptr_t kRva_m_StartResetRotation = 0xF82FAF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateReset = 0xF82FD30u;
    static constexpr ::std::uintptr_t kRva_m_ClearDampingRecoverStates = 0xF82FAA0u;
    static constexpr ::std::uintptr_t kRva_get_ViewModelRotation = 0xF82CB60u;
    static constexpr ::std::uintptr_t kRva_get_u_MapModelTransform = 0xF82CB00u;
    static constexpr ::std::uintptr_t kRva_get_u_PoseTransforms = 0xF82EA70u;
    static constexpr ::std::uintptr_t kRva_get_u_InitModelUp = 0xF8331F0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentModelUp = 0xF830980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMap3DContainer_TypeDefinitionIndex = 72213u;
#pragma pack(push, 1)
class UIMap3DContainer : public ::UnityEngine::MonoBehaviour {
public:
    using IPoseTransformProvider = ::RPG::Client::UIMap3DContainer__IPoseTransformProvider;
    using RotatablePoseTransformProvider = ::RPG::Client::UIMap3DContainer__RotatablePoseTransformProvider;
    using EraFlipperPoseTransformProvider = ::RPG::Client::UIMap3DContainer__EraFlipperPoseTransformProvider;
    ::UnityEngine::Transform* MapIconContainer; // 0x18
    ::System::Single ViewModelRotationY; // 0x20
    ::System::Single ViewModelRotationX; // 0x24
    ::System::Single RotationSpeedX; // 0x28
    ::System::Single RotationSpeedY; // 0x2C
    ::System::Single RotationSpeedXDamping; // 0x30
    ::System::Single MobileRotationRatioX; // 0x34
    ::System::Single MobileRotationRatioY; // 0x38
    ::System::Single ControllerRotationRatioX; // 0x3C
    ::System::Single ControllerRotationRatioY; // 0x40
    ::System::Boolean EnableRotateAxisLock; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single RotateAxisLockDuration; // 0x48
    ::System::Single MaxPitch; // 0x4C
    ::System::Single MinPitch; // 0x50
    ::System::Single PitchRecoverTime; // 0x54
    ::System::Single PitchOuterRatio; // 0x58
    ::System::Single PitchOuterRatioController; // 0x5C
    ::System::Single ActivePoseMaxAlpha; // 0x60
    ::System::Single InactivePoseMaxAlpha; // 0x64
    ::System::Single PoseMinAlpha; // 0x68
    ::System::Single UnwalkableAreaAlpha; // 0x6C
    ::System::Single WalkableAreaGreyScale; // 0x70
    ::System::Single WalkableEdgeGreyScale; // 0x74
    ::System::Single UnwalkableAreaGreyScale; // 0x78
    ::System::Single BufferAngle; // 0x7C
    ::System::Single IconMinAlpha; // 0x80
    ::System::Single ModelIconMinAlpha; // 0x84
    ::System::Single PlayerIconMinAlpha; // 0x88
    ::System::Single ModelResetDuration; // 0x8C
    ::UnityEngine::AnimationCurve* ModelResetCurve; // 0x90
    ::Il2CppArray<::System::Single>* PoseAlphas; // 0x98
    ::RPG::Client::UIMap3DContainer__IPoseTransformProvider* m_PoseTransformProvider; // 0xA0
    ::System::Boolean m_Initialized; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::BPNMJLEMOMK* m_InputController; // 0xB0
    ::RPG::Client::UIMap3DContainerConfig* m_Config; // 0xB8
    ::System::Boolean m_LockYRotate; // 0xC0
    ::System::Boolean m_LockXRotate; // 0xC1
    ::std::uint8_t _pad_0xC2[0x2];
    ::System::Single m_LockRotateAxisBeginTime; // 0xC4
    ::System::Single m_RotationVelocityX; // 0xC8
    ::System::Single m_PitchRecoverVelocity; // 0xCC
    ::System::Boolean m_ShouldNotifyMap3DColliderUpdate; // 0xD0
    ::System::Boolean m_IsReseting; // 0xD1
    ::std::uint8_t _pad_0xD2[0x2];
    ::std::uint8_t m_InitRotation[0x14]; // 0xD4 (opaque: System.Nullable<UnityEngine.Quaternion>)
    ::UnityEngine::Quaternion m_ResetStartRotation; // 0xE8
    ::System::Single m_CurrentCenteringTime; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMap3DContainer_TypeDefinitionIndex, 0xE980u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_Opacity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMap3DContainer_TypeDefinitionIndex, 0xE984u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8333D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8334E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::UIMap3DContainerConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF82C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::UIMap3DContainerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIMap3DContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapRotation { static constexpr ::std::uintptr_t rva = 0xF82D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotation"; using Fn = Fn_GetMapRotation; };
    ::UnityEngine::Quaternion GetMapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GETMAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GETMAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapBoundingBox = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapBoundingBox { static constexpr ::std::uintptr_t rva = 0xF82D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapBoundingBox"; using Fn = Fn_GetMapBoundingBox; };
    ::UnityEngine::Bounds GetMapBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GETMAPBOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GETMAPBOUNDINGBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapBoundingSphere = ::UnityEngine::BoundingSphere (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapBoundingSphere { static constexpr ::std::uintptr_t rva = 0xF82EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapBoundingSphere"; using Fn = Fn_GetMapBoundingSphere; };
    ::UnityEngine::BoundingSphere GetMapBoundingSphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GETMAPBOUNDINGSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BoundingSphere (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GETMAPBOUNDINGSPHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF82F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF82FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xF82FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF8304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RotateModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RotateModel { static constexpr ::std::uintptr_t rva = 0xF82FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RotateModel"; using Fn = Fn_m_RotateModel; };
    ::System::Void m_RotateModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ROTATEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ROTATEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeRotateSpeedDefault = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeRotateSpeedDefault { static constexpr ::std::uintptr_t rva = 0xF8306C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeRotateSpeedDefault"; using Fn = Fn_m_ComputeRotateSpeedDefault; };
    ::Il2CppObject* m_ComputeRotateSpeedDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEROTATESPEEDDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEROTATESPEEDDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeRotateSpeedDamping = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeRotateSpeedDamping { static constexpr ::std::uintptr_t rva = 0xF830860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeRotateSpeedDamping"; using Fn = Fn_m_ComputeRotateSpeedDamping; };
    ::Il2CppObject* m_ComputeRotateSpeedDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEROTATESPEEDDAMPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEROTATESPEEDDAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearRotateLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearRotateLock { static constexpr ::std::uintptr_t rva = 0xF830810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearRotateLock"; using Fn = Fn_m_ClearRotateLock; };
    ::System::Void m_ClearRotateLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_CLEARROTATELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_CLEARROTATELOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMapTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncMapTransform { static constexpr ::std::uintptr_t rva = 0xF82D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMapTransform"; using Fn = Fn_m_SyncMapTransform; };
    ::System::Void m_SyncMapTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_SYNCMAPTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_SYNCMAPTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLayerRecursively = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetLayerRecursively { static constexpr ::std::uintptr_t rva = 0xF82D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLayerRecursively"; using Fn = Fn_m_SetLayerRecursively; };
    static ::System::Void m_SetLayerRecursively(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_SETLAYERRECURSIVELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_SETLAYERRECURSIVELY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateMapTransparency = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMapTransparency { static constexpr ::std::uintptr_t rva = 0xF831D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapTransparency"; using Fn = Fn_m_UpdateMapTransparency; };
    ::System::Void m_UpdateMapTransparency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_UPDATEMAPTRANSPARENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_UPDATEMAPTRANSPARENCY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPoseTransProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPoseTransProvider { static constexpr ::std::uintptr_t rva = 0xF82CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPoseTransProvider"; using Fn = Fn_m_InitPoseTransProvider; };
    ::System::Void m_InitPoseTransProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_INITPOSETRANSPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_INITPOSETRANSPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitUnwalkable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnwalkable { static constexpr ::std::uintptr_t rva = 0xF82D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnwalkable"; using Fn = Fn_m_InitUnwalkable; };
    ::System::Void m_InitUnwalkable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_INITUNWALKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_INITUNWALKABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMap3DTouchEnabled = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMap3DTouchEnabled { static constexpr ::std::uintptr_t rva = 0xF8329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMap3DTouchEnabled"; using Fn = Fn_m_OnMap3DTouchEnabled; };
    ::System::Void m_OnMap3DTouchEnabled(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_ONMAP3DTOUCHENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_ONMAP3DTOUCHENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ComputePitchOutRatio = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_ComputePitchOutRatio { static constexpr ::std::uintptr_t rva = 0xF8315B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputePitchOutRatio"; using Fn = Fn_m_ComputePitchOutRatio; };
    ::System::Boolean m_ComputePitchOutRatio(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEPITCHOUTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_COMPUTEPITCHOUTRATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClampPitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClampPitch { static constexpr ::std::uintptr_t rva = 0xF832A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClampPitch"; using Fn = Fn_m_ClampPitch; };
    ::System::Void m_ClampPitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_CLAMPPITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_CLAMPPITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverPitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecoverPitch { static constexpr ::std::uintptr_t rva = 0xF830B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecoverPitch"; using Fn = Fn_m_RecoverPitch; };
    ::System::Boolean m_RecoverPitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_RECOVERPITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_RECOVERPITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchRotateInput = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchRotateInput { static constexpr ::std::uintptr_t rva = 0xF831270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchRotateInput"; using Fn = Fn_m_FetchRotateInput; };
    ::Il2CppObject* m_FetchRotateInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_FETCHROTATEINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_FETCHROTATEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartResetRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartResetRotation { static constexpr ::std::uintptr_t rva = 0xF82FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartResetRotation"; using Fn = Fn_m_StartResetRotation; };
    ::System::Void m_StartResetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_STARTRESETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_STARTRESETROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateReset { static constexpr ::std::uintptr_t rva = 0xF82FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateReset"; using Fn = Fn_m_UpdateReset; };
    ::System::Void m_UpdateReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_UPDATERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_UPDATERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearDampingRecoverStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDampingRecoverStates { static constexpr ::std::uintptr_t rva = 0xF82FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDampingRecoverStates"; using Fn = Fn_m_ClearDampingRecoverStates; };
    ::System::Void m_ClearDampingRecoverStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_CLEARDAMPINGRECOVERSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_CLEARDAMPINGRECOVERSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewModelRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModelRotation { static constexpr ::std::uintptr_t rva = 0xF82CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModelRotation"; using Fn = Fn_get_ViewModelRotation; };
    ::UnityEngine::Vector3 get_ViewModelRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GET_VIEWMODELROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GET_VIEWMODELROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MapModelTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MapModelTransform { static constexpr ::std::uintptr_t rva = 0xF82CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MapModelTransform"; using Fn = Fn_get_u_MapModelTransform; };
    ::UnityEngine::Transform* get_u_MapModelTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GET_MAPMODELTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GET_MAPMODELTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PoseTransforms = ::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PoseTransforms { static constexpr ::std::uintptr_t rva = 0xF82EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PoseTransforms"; using Fn = Fn_get_u_PoseTransforms; };
    ::Il2CppArray<::UnityEngine::Transform*>* get_u_PoseTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GET_POSETRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GET_POSETRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_InitModelUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_InitModelUp { static constexpr ::std::uintptr_t rva = 0xF8331F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InitModelUp"; using Fn = Fn_get_u_InitModelUp; };
    ::UnityEngine::Vector3 get_u_InitModelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GET_INITMODELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GET_INITMODELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentModelUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentModelUp { static constexpr ::std::uintptr_t rva = 0xF830980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentModelUp"; using Fn = Fn_get_u_CurrentModelUp; };
    ::UnityEngine::Vector3 get_u_CurrentModelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAP3DCONTAINER_GET_CURRENTMODELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAP3DCONTAINER_GET_CURRENTMODELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMap3DContainer) == 0x100, "UIMap3DContainer size mismatch");
static_assert(offsetof(UIMap3DContainer, MapIconContainer) == 0x18, "UIMap3DContainer.MapIconContainer offset mismatch");
static_assert(offsetof(UIMap3DContainer, ViewModelRotationY) == 0x20, "UIMap3DContainer.ViewModelRotationY offset mismatch");
static_assert(offsetof(UIMap3DContainer, ViewModelRotationX) == 0x24, "UIMap3DContainer.ViewModelRotationX offset mismatch");
static_assert(offsetof(UIMap3DContainer, RotationSpeedX) == 0x28, "UIMap3DContainer.RotationSpeedX offset mismatch");
static_assert(offsetof(UIMap3DContainer, RotationSpeedY) == 0x2C, "UIMap3DContainer.RotationSpeedY offset mismatch");
static_assert(offsetof(UIMap3DContainer, RotationSpeedXDamping) == 0x30, "UIMap3DContainer.RotationSpeedXDamping offset mismatch");
static_assert(offsetof(UIMap3DContainer, MobileRotationRatioX) == 0x34, "UIMap3DContainer.MobileRotationRatioX offset mismatch");
static_assert(offsetof(UIMap3DContainer, MobileRotationRatioY) == 0x38, "UIMap3DContainer.MobileRotationRatioY offset mismatch");
static_assert(offsetof(UIMap3DContainer, ControllerRotationRatioX) == 0x3C, "UIMap3DContainer.ControllerRotationRatioX offset mismatch");
static_assert(offsetof(UIMap3DContainer, ControllerRotationRatioY) == 0x40, "UIMap3DContainer.ControllerRotationRatioY offset mismatch");
static_assert(offsetof(UIMap3DContainer, EnableRotateAxisLock) == 0x44, "UIMap3DContainer.EnableRotateAxisLock offset mismatch");
static_assert(offsetof(UIMap3DContainer, RotateAxisLockDuration) == 0x48, "UIMap3DContainer.RotateAxisLockDuration offset mismatch");
static_assert(offsetof(UIMap3DContainer, MaxPitch) == 0x4C, "UIMap3DContainer.MaxPitch offset mismatch");
static_assert(offsetof(UIMap3DContainer, MinPitch) == 0x50, "UIMap3DContainer.MinPitch offset mismatch");
static_assert(offsetof(UIMap3DContainer, PitchRecoverTime) == 0x54, "UIMap3DContainer.PitchRecoverTime offset mismatch");
static_assert(offsetof(UIMap3DContainer, PitchOuterRatio) == 0x58, "UIMap3DContainer.PitchOuterRatio offset mismatch");
static_assert(offsetof(UIMap3DContainer, PitchOuterRatioController) == 0x5C, "UIMap3DContainer.PitchOuterRatioController offset mismatch");
static_assert(offsetof(UIMap3DContainer, ActivePoseMaxAlpha) == 0x60, "UIMap3DContainer.ActivePoseMaxAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, InactivePoseMaxAlpha) == 0x64, "UIMap3DContainer.InactivePoseMaxAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, PoseMinAlpha) == 0x68, "UIMap3DContainer.PoseMinAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, UnwalkableAreaAlpha) == 0x6C, "UIMap3DContainer.UnwalkableAreaAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, WalkableAreaGreyScale) == 0x70, "UIMap3DContainer.WalkableAreaGreyScale offset mismatch");
static_assert(offsetof(UIMap3DContainer, WalkableEdgeGreyScale) == 0x74, "UIMap3DContainer.WalkableEdgeGreyScale offset mismatch");
static_assert(offsetof(UIMap3DContainer, UnwalkableAreaGreyScale) == 0x78, "UIMap3DContainer.UnwalkableAreaGreyScale offset mismatch");
static_assert(offsetof(UIMap3DContainer, BufferAngle) == 0x7C, "UIMap3DContainer.BufferAngle offset mismatch");
static_assert(offsetof(UIMap3DContainer, IconMinAlpha) == 0x80, "UIMap3DContainer.IconMinAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, ModelIconMinAlpha) == 0x84, "UIMap3DContainer.ModelIconMinAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, PlayerIconMinAlpha) == 0x88, "UIMap3DContainer.PlayerIconMinAlpha offset mismatch");
static_assert(offsetof(UIMap3DContainer, ModelResetDuration) == 0x8C, "UIMap3DContainer.ModelResetDuration offset mismatch");
static_assert(offsetof(UIMap3DContainer, ModelResetCurve) == 0x90, "UIMap3DContainer.ModelResetCurve offset mismatch");
static_assert(offsetof(UIMap3DContainer, PoseAlphas) == 0x98, "UIMap3DContainer.PoseAlphas offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_PoseTransformProvider) == 0xA0, "UIMap3DContainer.m_PoseTransformProvider offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_Initialized) == 0xA8, "UIMap3DContainer.m_Initialized offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_InputController) == 0xB0, "UIMap3DContainer.m_InputController offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_Config) == 0xB8, "UIMap3DContainer.m_Config offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_LockYRotate) == 0xC0, "UIMap3DContainer.m_LockYRotate offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_LockXRotate) == 0xC1, "UIMap3DContainer.m_LockXRotate offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_LockRotateAxisBeginTime) == 0xC4, "UIMap3DContainer.m_LockRotateAxisBeginTime offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_RotationVelocityX) == 0xC8, "UIMap3DContainer.m_RotationVelocityX offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_PitchRecoverVelocity) == 0xCC, "UIMap3DContainer.m_PitchRecoverVelocity offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_ShouldNotifyMap3DColliderUpdate) == 0xD0, "UIMap3DContainer.m_ShouldNotifyMap3DColliderUpdate offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_IsReseting) == 0xD1, "UIMap3DContainer.m_IsReseting offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_InitRotation) == 0xD4, "UIMap3DContainer.m_InitRotation offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_ResetStartRotation) == 0xE8, "UIMap3DContainer.m_ResetStartRotation offset mismatch");
static_assert(offsetof(UIMap3DContainer, m_CurrentCenteringTime) == 0xF8, "UIMap3DContainer.m_CurrentCenteringTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
