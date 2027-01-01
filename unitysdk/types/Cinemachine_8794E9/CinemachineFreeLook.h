#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState__Recentering.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineOrbitalTransposer__Heading.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTransposer__BindingMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__BlendHint.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__TransitionPara.h"
#include "unitysdk/types/Cinemachine_8794E9/LensSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEFREELOOK_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCA090)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DC3940)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETRIG_OFFSET UNITYSDK_OFFSET(0x17DC3B40)
#define CINEMACHINE_CINEMACHINEFREELOOK_FORCEPUSHSETTINGSTORIGS_OFFSET UNITYSDK_OFFSET(0x17DC3EF0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGNAMES_OFFSET UNITYSDK_OFFSET(0x17DC4630)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DC4690)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATEINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0x17DC4710)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17DC4780)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x17DC48B0)
#define CINEMACHINE_CINEMACHINEFREELOOK_RESET_OFFSET UNITYSDK_OFFSET(0x17DC48C0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_PREVIOUSSTATEISVALID_OFFSET UNITYSDK_OFFSET(0x17DC51D0)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_PREVIOUSSTATEISVALID_OFFSET UNITYSDK_OFFSET(0x17DC51E0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17DC5260)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DC5290)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DC52A0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DC52B0)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DC52C0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DC52D0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DC5410)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DC5720)
#define CINEMACHINE_CINEMACHINEFREELOOK_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DC6010)
#define CINEMACHINE_CINEMACHINEFREELOOK_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DC74A0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DC7AF0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISCLOSESTVALUE_OFFSET UNITYSDK_OFFSET(0x17DC6310)
#define CINEMACHINE_CINEMACHINEFREELOOK_INVALIDATERIGCACHE_OFFSET UNITYSDK_OFFSET(0x17DC3B30)
#define CINEMACHINE_CINEMACHINEFREELOOK_DESTROYRIGS_OFFSET UNITYSDK_OFFSET(0x17DC48D0)
#define CINEMACHINE_CINEMACHINEFREELOOK_CREATERIGS_OFFSET UNITYSDK_OFFSET(0x17DC8A00)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATERIGCACHE_OFFSET UNITYSDK_OFFSET(0x17DC3B90)
#define CINEMACHINE_CINEMACHINEFREELOOK_LOCATEEXISTINGRIGS_OFFSET UNITYSDK_OFFSET(0x17DC8FE0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_CACHEDXAXISHEADING_OFFSET UNITYSDK_OFFSET(0x17DC99E0)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_CACHEDXAXISHEADING_OFFSET UNITYSDK_OFFSET(0x17DC99F0)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATEXAXISHEADING_OFFSET UNITYSDK_OFFSET(0x17DC44B0)
#define CINEMACHINE_CINEMACHINEFREELOOK_PUSHSETTINGSTORIGS_OFFSET UNITYSDK_OFFSET(0x17DC3F60)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISVALUE_OFFSET UNITYSDK_OFFSET(0x17DC53E0)
#define CINEMACHINE_CINEMACHINEFREELOOK_CALCULATENEWSTATE_OFFSET UNITYSDK_OFFSET(0x17DC7980)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETLOCALPOSITIONFORCAMERAFROMINPUT_OFFSET UNITYSDK_OFFSET(0x17DC8800)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATECACHEDSPLINE_OFFSET UNITYSDK_OFFSET(0x17DC9C70)

namespace Cinemachine {
namespace offsets {
struct CinemachineFreeLook_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41326u;
    static constexpr ::std::size_t kSize = 0x340u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAt = 0x68u;
    static constexpr ::std::size_t kField_m_Follow = 0x70u;
    static constexpr ::std::size_t kField_m_CommonLens = 0x78u;
    static constexpr ::std::size_t kField_m_Lens = 0x7Cu;
    static constexpr ::std::size_t kField_m_Transitions = 0xA8u;
    static constexpr ::std::size_t kField_m_LegacyBlendHint = 0xB8u;
    static constexpr ::std::size_t kField_m_YAxis = 0xC0u;
    static constexpr ::std::size_t kField_m_YAxisRecentering = 0x138u;
    static constexpr ::std::size_t kField_m_XAxis = 0x158u;
    static constexpr ::std::size_t kField_m_Heading = 0x1D0u;
    static constexpr ::std::size_t kField_m_RecenterToTargetHeading = 0x1DCu;
    static constexpr ::std::size_t kField_m_BindingMode = 0x1F8u;
    static constexpr ::std::size_t kField_m_SplineCurvature = 0x1FCu;
    static constexpr ::std::size_t kField_m_Orbits = 0x200u;
    static constexpr ::std::size_t kField_m_LegacyHeadingBias = 0x208u;
    static constexpr ::std::size_t kField_mUseLegacyRigDefinitions = 0x20Cu;
    static constexpr ::std::size_t kField_mIsDestroyed = 0x20Du;
    static constexpr ::std::size_t kField_m_State = 0x210u;
    static constexpr ::std::size_t kField_m_Rigs = 0x2F0u;
    static constexpr ::std::size_t kField_mOrbitals = 0x2F8u;
    static constexpr ::std::size_t kField_mBlendA = 0x300u;
    static constexpr ::std::size_t kField_mBlendB = 0x308u;
    static constexpr ::std::size_t kField_m_CachedXAxisHeading_k_u_BackingField = 0x310u;
    static constexpr ::std::size_t kField_m_CachedOrbits = 0x318u;
    static constexpr ::std::size_t kField_m_CachedTension = 0x320u;
    static constexpr ::std::size_t kField_m_CachedKnots = 0x328u;
    static constexpr ::std::size_t kField_m_CachedCtrl1 = 0x330u;
    static constexpr ::std::size_t kField_m_CachedCtrl2 = 0x338u;
    static constexpr ::std::uint32_t kStatic_CreateRigOverride = 0x22290u;
    static constexpr ::std::uint32_t kStatic_DestroyRigOverride = 0x22298u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCA090u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DC3940u;
    static constexpr int kSlot_OnValidate = 38;
    static constexpr ::std::uintptr_t kRva_GetRig = 0x17DC3B40u;
    static constexpr ::std::uintptr_t kRva_ForcePushSettingsToRigs = 0x17DC3EF0u;
    static constexpr ::std::uintptr_t kRva_get_RigNames = 0x17DC4630u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DC4690u;
    static constexpr int kSlot_OnEnable = 39;
    static constexpr ::std::uintptr_t kRva_UpdateInputAxisProvider = 0x17DC4710u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17DC4780u;
    static constexpr int kSlot_OnDestroy = 35;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x17DC48B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DC48C0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousStateIsValid = 0x17DC51D0u;
    static constexpr int kSlot_get_PreviousStateIsValid = 31;
    static constexpr ::std::uintptr_t kRva_set_PreviousStateIsValid = 0x17DC51E0u;
    static constexpr int kSlot_set_PreviousStateIsValid = 32;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17DC5260u;
    static constexpr int kSlot_get_State = 25;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0x17DC5290u;
    static constexpr int kSlot_get_LookAt = 27;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0x17DC52A0u;
    static constexpr int kSlot_set_LookAt = 28;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0x17DC52B0u;
    static constexpr int kSlot_get_Follow = 29;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0x17DC52C0u;
    static constexpr int kSlot_set_Follow = 30;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0x17DC52D0u;
    static constexpr int kSlot_IsLiveChild = 26;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DC5410u;
    static constexpr int kSlot_OnTargetObjectWarped = 42;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DC5720u;
    static constexpr int kSlot_OnWorldWarped = 43;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DC6010u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0x17DC74A0u;
    static constexpr int kSlot_InternalUpdateCameraState = 33;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DC7AF0u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
    static constexpr ::std::uintptr_t kRva_GetYAxisClosestValue = 0x17DC6310u;
    static constexpr ::std::uintptr_t kRva_InvalidateRigCache = 0x17DC3B30u;
    static constexpr ::std::uintptr_t kRva_DestroyRigs = 0x17DC48D0u;
    static constexpr ::std::uintptr_t kRva_CreateRigs = 0x17DC8A00u;
    static constexpr ::std::uintptr_t kRva_UpdateRigCache = 0x17DC3B90u;
    static constexpr ::std::uintptr_t kRva_LocateExistingRigs = 0x17DC8FE0u;
    static constexpr ::std::uintptr_t kRva_get_CachedXAxisHeading = 0x17DC99E0u;
    static constexpr ::std::uintptr_t kRva_set_CachedXAxisHeading = 0x17DC99F0u;
    static constexpr ::std::uintptr_t kRva_UpdateXAxisHeading = 0x17DC44B0u;
    static constexpr ::std::uintptr_t kRva_PushSettingsToRigs = 0x17DC3F60u;
    static constexpr ::std::uintptr_t kRva_GetYAxisValue = 0x17DC53E0u;
    static constexpr ::std::uintptr_t kRva_CalculateNewState = 0x17DC7980u;
    static constexpr ::std::uintptr_t kRva_GetLocalPositionForCameraFromInput = 0x17DC8800u;
    static constexpr ::std::uintptr_t kRva_UpdateCachedSpline = 0x17DC9C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineFreeLook_TypeDefinitionIndex = 41326u;
#pragma pack(push, 1)
class CinemachineFreeLook : public ::Cinemachine::CinemachineVirtualCameraBase {
public:
    using Orbit = ::Cinemachine::CinemachineFreeLook__Orbit;
    using CreateRigDelegate = ::Cinemachine::CinemachineFreeLook__CreateRigDelegate;
    using DestroyRigDelegate = ::Cinemachine::CinemachineFreeLook__DestroyRigDelegate;
    ::UnityEngine::Transform* m_LookAt; // 0x68
    ::UnityEngine::Transform* m_Follow; // 0x70
    ::System::Boolean m_CommonLens; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::Cinemachine::LensSettings m_Lens; // 0x7C
    ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams m_Transitions; // 0xA8
    ::Cinemachine::CinemachineVirtualCameraBase__BlendHint m_LegacyBlendHint; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Cinemachine::AxisState m_YAxis; // 0xC0
    ::Cinemachine::AxisState__Recentering m_YAxisRecentering; // 0x138
    ::std::uint8_t _pad_0x154[0x4];
    ::Cinemachine::AxisState m_XAxis; // 0x158
    ::Cinemachine::CinemachineOrbitalTransposer__Heading m_Heading; // 0x1D0
    ::Cinemachine::AxisState__Recentering m_RecenterToTargetHeading; // 0x1DC
    ::Cinemachine::CinemachineTransposer__BindingMode m_BindingMode; // 0x1F8
    ::System::Single m_SplineCurvature; // 0x1FC
    ::Il2CppArray<::Cinemachine::CinemachineFreeLook__Orbit>* m_Orbits; // 0x200
    ::System::Single m_LegacyHeadingBias; // 0x208
    ::System::Boolean mUseLegacyRigDefinitions; // 0x20C
    ::System::Boolean mIsDestroyed; // 0x20D
    ::std::uint8_t _pad_0x20E[0x2];
    ::Cinemachine::CameraState m_State; // 0x210
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* m_Rigs; // 0x2F0
    ::Il2CppArray<::Cinemachine::CinemachineOrbitalTransposer*>* mOrbitals; // 0x2F8
    ::Cinemachine::CinemachineBlend* mBlendA; // 0x300
    ::Cinemachine::CinemachineBlend* mBlendB; // 0x308
    ::System::Single m_CachedXAxisHeading_k_u_BackingField; // 0x310
    ::std::uint8_t _pad_0x314[0x4];
    ::Il2CppArray<::Cinemachine::CinemachineFreeLook__Orbit>* m_CachedOrbits; // 0x318
    ::System::Single m_CachedTension; // 0x320
    ::std::uint8_t _pad_0x324[0x4];
    ::Il2CppArray<::UnityEngine::Vector4>* m_CachedKnots; // 0x328
    ::Il2CppArray<::UnityEngine::Vector4>* m_CachedCtrl1; // 0x330
    ::Il2CppArray<::UnityEngine::Vector4>* m_CachedCtrl2; // 0x338
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::CinemachineFreeLook__CreateRigDelegate** StaticGet_CreateRigOverride() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineFreeLook__CreateRigDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineFreeLook_TypeDefinitionIndex, 0x22290u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineFreeLook__DestroyRigDelegate** StaticGet_DestroyRigOverride() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineFreeLook__DestroyRigDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineFreeLook_TypeDefinitionIndex, 0x22298u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DC3940u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetRig = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRig { static constexpr ::std::uintptr_t rva = 0x17DC3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRig"; using Fn = Fn_GetRig; };
    ::Cinemachine::CinemachineVirtualCamera* GetRig(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GETRIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GETRIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForcePushSettingsToRigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForcePushSettingsToRigs { static constexpr ::std::uintptr_t rva = 0x17DC3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForcePushSettingsToRigs"; using Fn = Fn_ForcePushSettingsToRigs; };
    ::System::Void ForcePushSettingsToRigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_FORCEPUSHSETTINGSTORIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_FORCEPUSHSETTINGSTORIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RigNames = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_RigNames { static constexpr ::std::uintptr_t rva = 0x17DC4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RigNames"; using Fn = Fn_get_RigNames; };
    static ::Il2CppArray<::System::String*>* get_RigNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGNAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DC4690u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_UpdateInputAxisProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputAxisProvider { static constexpr ::std::uintptr_t rva = 0x17DC4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputAxisProvider"; using Fn = Fn_UpdateInputAxisProvider; };
    ::System::Void UpdateInputAxisProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_UPDATEINPUTAXISPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_UPDATEINPUTAXISPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17DC4780u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x17DC48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DC48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousStateIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousStateIsValid { static constexpr ::std::uintptr_t rva = 0x17DC51D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_PreviousStateIsValid"; using Fn = Fn_get_PreviousStateIsValid; };
    ::System::Boolean get_PreviousStateIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GET_PREVIOUSSTATEISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GET_PREVIOUSSTATEISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_PreviousStateIsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_PreviousStateIsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreviousStateIsValid { static constexpr ::std::uintptr_t rva = 0x17DC51E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_PreviousStateIsValid"; using Fn = Fn_set_PreviousStateIsValid; };
    ::System::Void set_PreviousStateIsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_SET_PREVIOUSSTATEISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_SET_PREVIOUSSTATEISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreviousStateIsValid(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17DC5260u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0x17DC5290u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0x17DC52A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0x17DC52B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0x17DC52C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0x17DC52D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DC5410u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DC5720u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DC6010u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DC74A0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DC7AF0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_GetYAxisClosestValue = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetYAxisClosestValue { static constexpr ::std::uintptr_t rva = 0x17DC6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetYAxisClosestValue"; using Fn = Fn_GetYAxisClosestValue; };
    ::System::Single GetYAxisClosestValue(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISCLOSESTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISCLOSESTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvalidateRigCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateRigCache { static constexpr ::std::uintptr_t rva = 0x17DC3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateRigCache"; using Fn = Fn_InvalidateRigCache; };
    ::System::Void InvalidateRigCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_INVALIDATERIGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_INVALIDATERIGCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyRigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyRigs { static constexpr ::std::uintptr_t rva = 0x17DC48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyRigs"; using Fn = Fn_DestroyRigs; };
    ::System::Void DestroyRigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_DESTROYRIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_DESTROYRIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRigs = ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* (*)(void*, ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>*, const ::MethodInfo*);
    struct Hook_CreateRigs { static constexpr ::std::uintptr_t rva = 0x17DC8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRigs"; using Fn = Fn_CreateRigs; };
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* CreateRigs(::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_CREATERIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* (*)(void*, ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_CREATERIGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRigCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRigCache { static constexpr ::std::uintptr_t rva = 0x17DC3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRigCache"; using Fn = Fn_UpdateRigCache; };
    ::System::Void UpdateRigCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_UPDATERIGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_UPDATERIGCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LocateExistingRigs = ::System::Int32 (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LocateExistingRigs { static constexpr ::std::uintptr_t rva = 0x17DC8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateExistingRigs"; using Fn = Fn_LocateExistingRigs; };
    ::System::Int32 LocateExistingRigs(::Il2CppArray<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_LOCATEEXISTINGRIGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_LOCATEEXISTINGRIGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CachedXAxisHeading = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedXAxisHeading { static constexpr ::std::uintptr_t rva = 0x17DC99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedXAxisHeading"; using Fn = Fn_get_CachedXAxisHeading; };
    ::System::Single get_CachedXAxisHeading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GET_CACHEDXAXISHEADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GET_CACHEDXAXISHEADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CachedXAxisHeading = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CachedXAxisHeading { static constexpr ::std::uintptr_t rva = 0x17DC99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CachedXAxisHeading"; using Fn = Fn_set_CachedXAxisHeading; };
    ::System::Void set_CachedXAxisHeading(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_SET_CACHEDXAXISHEADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_SET_CACHEDXAXISHEADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateXAxisHeading = ::System::Single (*)(void*, ::Cinemachine::CinemachineOrbitalTransposer*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateXAxisHeading { static constexpr ::std::uintptr_t rva = 0x17DC44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateXAxisHeading"; using Fn = Fn_UpdateXAxisHeading; };
    ::System::Single UpdateXAxisHeading(::Cinemachine::CinemachineOrbitalTransposer* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_UPDATEXAXISHEADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CinemachineOrbitalTransposer*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_UPDATEXAXISHEADING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PushSettingsToRigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushSettingsToRigs { static constexpr ::std::uintptr_t rva = 0x17DC3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushSettingsToRigs"; using Fn = Fn_PushSettingsToRigs; };
    ::System::Void PushSettingsToRigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_PUSHSETTINGSTORIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_PUSHSETTINGSTORIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetYAxisValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetYAxisValue { static constexpr ::std::uintptr_t rva = 0x17DC53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetYAxisValue"; using Fn = Fn_GetYAxisValue; };
    ::System::Single GetYAxisValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateNewState = ::Cinemachine::CameraState (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CalculateNewState { static constexpr ::std::uintptr_t rva = 0x17DC7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateNewState"; using Fn = Fn_CalculateNewState; };
    ::Cinemachine::CameraState CalculateNewState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_CALCULATENEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_CALCULATENEWSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLocalPositionForCameraFromInput = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetLocalPositionForCameraFromInput { static constexpr ::std::uintptr_t rva = 0x17DC8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPositionForCameraFromInput"; using Fn = Fn_GetLocalPositionForCameraFromInput; };
    ::UnityEngine::Vector3 GetLocalPositionForCameraFromInput(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_GETLOCALPOSITIONFORCAMERAFROMINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_GETLOCALPOSITIONFORCAMERAFROMINPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCachedSpline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCachedSpline { static constexpr ::std::uintptr_t rva = 0x17DC9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCachedSpline"; using Fn = Fn_UpdateCachedSpline; };
    ::System::Void UpdateCachedSpline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_UPDATECACHEDSPLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_UPDATECACHEDSPLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineFreeLook) == 0x340, "CinemachineFreeLook size mismatch");
static_assert(offsetof(CinemachineFreeLook, m_LookAt) == 0x68, "CinemachineFreeLook.m_LookAt offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_Follow) == 0x70, "CinemachineFreeLook.m_Follow offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CommonLens) == 0x78, "CinemachineFreeLook.m_CommonLens offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_Lens) == 0x7C, "CinemachineFreeLook.m_Lens offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_Transitions) == 0xA8, "CinemachineFreeLook.m_Transitions offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_LegacyBlendHint) == 0xB8, "CinemachineFreeLook.m_LegacyBlendHint offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_YAxis) == 0xC0, "CinemachineFreeLook.m_YAxis offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_YAxisRecentering) == 0x138, "CinemachineFreeLook.m_YAxisRecentering offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_XAxis) == 0x158, "CinemachineFreeLook.m_XAxis offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_Heading) == 0x1D0, "CinemachineFreeLook.m_Heading offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_RecenterToTargetHeading) == 0x1DC, "CinemachineFreeLook.m_RecenterToTargetHeading offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_BindingMode) == 0x1F8, "CinemachineFreeLook.m_BindingMode offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_SplineCurvature) == 0x1FC, "CinemachineFreeLook.m_SplineCurvature offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_Orbits) == 0x200, "CinemachineFreeLook.m_Orbits offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_LegacyHeadingBias) == 0x208, "CinemachineFreeLook.m_LegacyHeadingBias offset mismatch");
static_assert(offsetof(CinemachineFreeLook, mUseLegacyRigDefinitions) == 0x20C, "CinemachineFreeLook.mUseLegacyRigDefinitions offset mismatch");
static_assert(offsetof(CinemachineFreeLook, mIsDestroyed) == 0x20D, "CinemachineFreeLook.mIsDestroyed offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_State) == 0x210, "CinemachineFreeLook.m_State offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_Rigs) == 0x2F0, "CinemachineFreeLook.m_Rigs offset mismatch");
static_assert(offsetof(CinemachineFreeLook, mOrbitals) == 0x2F8, "CinemachineFreeLook.mOrbitals offset mismatch");
static_assert(offsetof(CinemachineFreeLook, mBlendA) == 0x300, "CinemachineFreeLook.mBlendA offset mismatch");
static_assert(offsetof(CinemachineFreeLook, mBlendB) == 0x308, "CinemachineFreeLook.mBlendB offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CachedXAxisHeading_k_u_BackingField) == 0x310, "CinemachineFreeLook.m_CachedXAxisHeading_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CachedOrbits) == 0x318, "CinemachineFreeLook.m_CachedOrbits offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CachedTension) == 0x320, "CinemachineFreeLook.m_CachedTension offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CachedKnots) == 0x328, "CinemachineFreeLook.m_CachedKnots offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CachedCtrl1) == 0x330, "CinemachineFreeLook.m_CachedCtrl1 offset mismatch");
static_assert(offsetof(CinemachineFreeLook, m_CachedCtrl2) == 0x338, "CinemachineFreeLook.m_CachedCtrl2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
