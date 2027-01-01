#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LookAtTargetData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LookAtTiltData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOKATIK_CTOR_OFFSET UNITYSDK_OFFSET(0xE8EAB90)
#define RPG_CLIENT_LOOKATIK_GETPERFORMANCERUNTIMECACHE_OFFSET UNITYSDK_OFFSET(0xE8E0E90)
#define RPG_CLIENT_LOOKATIK_GETREFERENCETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xE8E10B0)
#define RPG_CLIENT_LOOKATIK_COLLECTTHREADDATA_OFFSET UNITYSDK_OFFSET(0xE8E15C0)
#define RPG_CLIENT_LOOKATIK_FLUSHTHREADDATA_OFFSET UNITYSDK_OFFSET(0xE8E1F10)
#define RPG_CLIENT_LOOKATIK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8E21A0)
#define RPG_CLIENT_LOOKATIK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE8E22B0)
#define RPG_CLIENT_LOOKATIK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8E2490)
#define RPG_CLIENT_LOOKATIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xE8E21F0)
#define RPG_CLIENT_LOOKATIK_SWITCHSOLVER_OFFSET UNITYSDK_OFFSET(0xE8E2B70)
#define RPG_CLIENT_LOOKATIK_ISNEARLYLOOKAT_OFFSET UNITYSDK_OFFSET(0xE8E2F30)
#define RPG_CLIENT_LOOKATIK_GETLOOKATPOSITION_OFFSET UNITYSDK_OFFSET(0xE8E3340)
#define RPG_CLIENT_LOOKATIK_GETHEADFORWARDPOSITION_OFFSET UNITYSDK_OFFSET(0xE8E3620)
#define RPG_CLIENT_LOOKATIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xE8E38C0)
#define RPG_CLIENT_LOOKATIK_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xE8E23D0)
#define RPG_CLIENT_LOOKATIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xE8E2430)
#define RPG_CLIENT_LOOKATIK_HEADSTOPLOOKAT_OFFSET UNITYSDK_OFFSET(0xE8E4CC0)
#define RPG_CLIENT_LOOKATIK_FORCELOOKAT_OFFSET UNITYSDK_OFFSET(0xE8E4E60)
#define RPG_CLIENT_LOOKATIK_HEADLOOKAT_OFFSET UNITYSDK_OFFSET(0xE8E5470)
#define RPG_CLIENT_LOOKATIK_HEADLOOKAT_OFFSET_2 UNITYSDK_OFFSET(0xE8E56A0)
#define RPG_CLIENT_LOOKATIK_HEADADDLOOKATCURVE_OFFSET UNITYSDK_OFFSET(0xE8E58F0)
#define RPG_CLIENT_LOOKATIK_HEADREMOVELOOKATCURVE_OFFSET UNITYSDK_OFFSET(0xE8E5970)
#define RPG_CLIENT_LOOKATIK_HEADLOOKATTILT_OFFSET UNITYSDK_OFFSET(0xE8E5A20)
#define RPG_CLIENT_LOOKATIK_HEADLOOKATTILTBYCURVE_OFFSET UNITYSDK_OFFSET(0xE8E5BC0)
#define RPG_CLIENT_LOOKATIK_OVERRIDELOOKATSPEED_OFFSET UNITYSDK_OFFSET(0xE8E5D30)
#define RPG_CLIENT_LOOKATIK_OVERRIDELOOKATFADEOUTTIME_OFFSET UNITYSDK_OFFSET(0xE8E5D90)
#define RPG_CLIENT_LOOKATIK_OVERRIDELOOKATFADEINTIME_OFFSET UNITYSDK_OFFSET(0xE8E5DF0)
#define RPG_CLIENT_LOOKATIK_SETUPCURVEBLENDER_OFFSET UNITYSDK_OFFSET(0xE8E5E50)
#define RPG_CLIENT_LOOKATIK_SETDISABLEWITHCAUSE_OFFSET UNITYSDK_OFFSET(0xE8E5EC0)
#define RPG_CLIENT_LOOKATIK_GET_ISFORCECHANGETARGETTHISFRAME_OFFSET UNITYSDK_OFFSET(0xE8E6020)
#define RPG_CLIENT_LOOKATIK_USEQUICKLYSLERPSPEED_OFFSET UNITYSDK_OFFSET(0xE8E6070)
#define RPG_CLIENT_LOOKATIK_APPLYCONSTRAINTONUPDATE_OFFSET UNITYSDK_OFFSET(0xE8E60C0)
#define RPG_CLIENT_LOOKATIK_ONLOOKATTARGETMOVEBYPLATFORM_OFFSET UNITYSDK_OFFSET(0xE8E6110)
#define RPG_CLIENT_LOOKATIK_COLLECTSOLVERCONFIGS_OFFSET UNITYSDK_OFFSET(0xE8E1220)
#define RPG_CLIENT_LOOKATIK_ADDSOLVERREFERENCETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xE8E1390)
#define RPG_CLIENT_LOOKATIK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE8E26B0)
#define RPG_CLIENT_LOOKATIK_IKPREUPDATE_OFFSET UNITYSDK_OFFSET(0xE8E3A30)
#define RPG_CLIENT_LOOKATIK_IKUPDATE_OFFSET UNITYSDK_OFFSET(0xE8E3E00)
#define RPG_CLIENT_LOOKATIK_INTERNALSETLOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xE8E5610)
#define RPG_CLIENT_LOOKATIK_FILTERLOOKATTRACINGTARGET_OFFSET UNITYSDK_OFFSET(0xE8E6A60)
#define RPG_CLIENT_LOOKATIK_GET_HEAD_OFFSET UNITYSDK_OFFSET(0xE8EA730)
#define RPG_CLIENT_LOOKATIK_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xE8EA790)
#define RPG_CLIENT_LOOKATIK_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE8EA820)
#define RPG_CLIENT_LOOKATIK_GET_ISFULLWEIGHT_OFFSET UNITYSDK_OFFSET(0xE8EA8C0)
#define RPG_CLIENT_LOOKATIK_GET_LOOKATDISABLECAUSE_OFFSET UNITYSDK_OFFSET(0xE8EA910)
#define RPG_CLIENT_LOOKATIK_GET_LOOKATIKROTATION_OFFSET UNITYSDK_OFFSET(0xE8EA960)
#define RPG_CLIENT_LOOKATIK_GET_CURRENTSOLVER_OFFSET UNITYSDK_OFFSET(0xE8E1B90)
#define RPG_CLIENT_LOOKATIK_GET_CURRENTSOLVERNAME_OFFSET UNITYSDK_OFFSET(0xE8EAA40)
#define RPG_CLIENT_LOOKATIK_GET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xE8EAA90)
#define RPG_CLIENT_LOOKATIK_SET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0xE8EAAA0)
#define RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEENABLED_OFFSET UNITYSDK_OFFSET(0xE8EAAB0)
#define RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEBLEND_OFFSET UNITYSDK_OFFSET(0xE8EAAD0)
#define RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEWEIGHT_OFFSET UNITYSDK_OFFSET(0xE8EAAF0)
#define RPG_CLIENT_LOOKATIK_GET_SPRINGMANAGER_OFFSET UNITYSDK_OFFSET(0xE8EAB50)
#define RPG_CLIENT_LOOKATIK_SET_SPRINGMANAGER_OFFSET UNITYSDK_OFFSET(0xE8EAB60)
#define RPG_CLIENT_LOOKATIK_GET_CURRENTMINSPRINGHAIRANGLE_OFFSET UNITYSDK_OFFSET(0xE8E1D70)
#define RPG_CLIENT_LOOKATIK_GET_ISINTURNINPLACEANIM_OFFSET UNITYSDK_OFFSET(0xE8EAB70)
#define RPG_CLIENT_LOOKATIK_SET_ISINTURNINPLACEANIM_OFFSET UNITYSDK_OFFSET(0xE8EAB80)
#define RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATSPEED_OFFSET UNITYSDK_OFFSET(0xE8E1CC0)
#define RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATFADEINTIME_OFFSET UNITYSDK_OFFSET(0xE8E1C00)
#define RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATFADEOUTTIME_OFFSET UNITYSDK_OFFSET(0xE8E1C60)

namespace RPG::Client {
namespace offsets {
struct LookAtIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71617u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeInTime = 0x18u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x1Cu;
    static constexpr ::std::size_t kField_Speed = 0x20u;
    static constexpr ::std::size_t kField_StopSpeed = 0x24u;
    static constexpr ::std::size_t kField_UpDownFilterIntensity = 0x28u;
    static constexpr ::std::size_t kField_LeftRightFilterIntensity = 0x2Cu;
    static constexpr ::std::size_t kField_LookAtSolver = 0x30u;
    static constexpr ::std::size_t kField_SolverConfigs = 0x38u;
    static constexpr ::std::size_t kField_LookAtConstraint = 0x40u;
    static constexpr ::std::size_t kField_m_LookAtTarget_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_StopLookAtIkUpdate = 0x50u;
    static constexpr ::std::size_t kField_OnIKLateUpdated = 0x58u;
    static constexpr ::std::size_t kField_ExternalTraceTargetPositionModified = 0x60u;
    static constexpr ::std::size_t kField_m_SpringManager_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_MinSpringHairAngle = 0x70u;
    static constexpr ::std::size_t kField_OverrideMinSpringHairAngle = 0x74u;
    static constexpr ::std::size_t kField_m_IsInTurnInPlaceAnim_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentSolver = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentSolverUniqueName = 0x88u;
    static constexpr ::std::size_t kField_m_LookAtData = 0x90u;
    static constexpr ::std::size_t kField_m_LookAtAdditiveCurve = 0x118u;
    static constexpr ::std::size_t kField_m_TiltData = 0x120u;
    static constexpr ::std::size_t kField_m_PrevTracePos = 0x168u;
    static constexpr ::std::size_t kField_m_OverrideLookAtSpeed = 0x174u;
    static constexpr ::std::size_t kField_m_OverrideLookAtFadeInTime = 0x178u;
    static constexpr ::std::size_t kField_m_OverrideLookAtFadeOutTime = 0x17Cu;
    static constexpr ::std::size_t kField_m_LastModelPos = 0x180u;
    static constexpr ::std::size_t kField_m_LastModelRot = 0x18Cu;
    static constexpr ::std::size_t kField_m_IsModelMoved = 0x19Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8EAB90u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceRuntimeCache = 0xE8E0E90u;
    static constexpr int kSlot_GetPerformanceRuntimeCache = 4;
    static constexpr ::std::uintptr_t kRva_GetReferenceTransforms = 0xE8E10B0u;
    static constexpr ::std::uintptr_t kRva_CollectThreadData = 0xE8E15C0u;
    static constexpr ::std::uintptr_t kRva_FlushThreadData = 0xE8E1F10u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8E21A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE8E22B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8E2490u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xE8E21F0u;
    static constexpr int kSlot_SafeInit = 5;
    static constexpr ::std::uintptr_t kRva_SwitchSolver = 0xE8E2B70u;
    static constexpr ::std::uintptr_t kRva_IsNearlyLookAt = 0xE8E2F30u;
    static constexpr ::std::uintptr_t kRva_GetLookAtPosition = 0xE8E3340u;
    static constexpr ::std::uintptr_t kRva_GetHeadForwardPosition = 0xE8E3620u;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xE8E38C0u;
    static constexpr int kSlot_get_IsProcessable = 6;
    static constexpr ::std::uintptr_t kRva_PreProcess = 0xE8E23D0u;
    static constexpr ::std::uintptr_t kRva_Process = 0xE8E2430u;
    static constexpr int kSlot_Process = 7;
    static constexpr ::std::uintptr_t kRva_HeadStopLookAt = 0xE8E4CC0u;
    static constexpr ::std::uintptr_t kRva_ForceLookAt = 0xE8E4E60u;
    static constexpr ::std::uintptr_t kRva_HeadLookAt = 0xE8E5470u;
    static constexpr ::std::uintptr_t kRva_HeadLookAt_2 = 0xE8E56A0u;
    static constexpr ::std::uintptr_t kRva_HeadAddLookAtCurve = 0xE8E58F0u;
    static constexpr ::std::uintptr_t kRva_HeadRemoveLookAtCurve = 0xE8E5970u;
    static constexpr ::std::uintptr_t kRva_HeadLookAtTilt = 0xE8E5A20u;
    static constexpr ::std::uintptr_t kRva_HeadLookAtTiltByCurve = 0xE8E5BC0u;
    static constexpr ::std::uintptr_t kRva_OverrideLookAtSpeed = 0xE8E5D30u;
    static constexpr ::std::uintptr_t kRva_OverrideLookAtFadeOutTime = 0xE8E5D90u;
    static constexpr ::std::uintptr_t kRva_OverrideLookAtFadeInTime = 0xE8E5DF0u;
    static constexpr ::std::uintptr_t kRva_SetupCurveBlender = 0xE8E5E50u;
    static constexpr ::std::uintptr_t kRva_SetDisableWithCause = 0xE8E5EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsForceChangeTargetThisFrame = 0xE8E6020u;
    static constexpr ::std::uintptr_t kRva_UseQuicklySlerpSpeed = 0xE8E6070u;
    static constexpr ::std::uintptr_t kRva_ApplyConstraintOnUpdate = 0xE8E60C0u;
    static constexpr ::std::uintptr_t kRva_OnLookAtTargetMoveByPlatform = 0xE8E6110u;
    static constexpr ::std::uintptr_t kRva_m_CollectSolverConfigs = 0xE8E1220u;
    static constexpr ::std::uintptr_t kRva_m_AddSolverReferenceTransforms = 0xE8E1390u;
    static constexpr ::std::uintptr_t kRva_m_Initialize = 0xE8E26B0u;
    static constexpr ::std::uintptr_t kRva_m_IKPreUpdate = 0xE8E3A30u;
    static constexpr ::std::uintptr_t kRva_m_IKUpdate = 0xE8E3E00u;
    static constexpr ::std::uintptr_t kRva_m_InternalSetLookAtTarget = 0xE8E5610u;
    static constexpr ::std::uintptr_t kRva_m_FilterLookAtTracingTarget = 0xE8E6A60u;
    static constexpr ::std::uintptr_t kRva_get_Head = 0xE8EA730u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xE8EA790u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE8EA820u;
    static constexpr ::std::uintptr_t kRva_get_IsFullWeight = 0xE8EA8C0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtDisableCause = 0xE8EA910u;
    static constexpr ::std::uintptr_t kRva_get_LookAtIKRotation = 0xE8EA960u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSolver = 0xE8E1B90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSolverName = 0xE8EAA40u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTarget = 0xE8EAA90u;
    static constexpr ::std::uintptr_t kRva_set_LookAtTarget = 0xE8EAAA0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtAdditiveCurveEnabled = 0xE8EAAB0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtAdditiveCurveBlend = 0xE8EAAD0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtAdditiveCurveWeight = 0xE8EAAF0u;
    static constexpr ::std::uintptr_t kRva_get_SpringManager = 0xE8EAB50u;
    static constexpr ::std::uintptr_t kRva_set_SpringManager = 0xE8EAB60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMinSpringHairAngle = 0xE8E1D70u;
    static constexpr ::std::uintptr_t kRva_get_IsInTurnInPlaceAnim = 0xE8EAB70u;
    static constexpr ::std::uintptr_t kRva_set_IsInTurnInPlaceAnim = 0xE8EAB80u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentLookAtSpeed = 0xE8E1CC0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentLookAtFadeInTime = 0xE8E1C00u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentLookAtFadeOutTime = 0xE8E1C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtIK_TypeDefinitionIndex = 71617u;
#pragma pack(push, 1)
class LookAtIK : public ::UnityEngine::MonoBehaviour {
public:
    using LookAtCacheData = ::RPG::Client::LookAtIK__LookAtCacheData;
    ::System::Single FadeInTime; // 0x18
    ::System::Single FadeOutTime; // 0x1C
    ::System::Single Speed; // 0x20
    ::System::Single StopSpeed; // 0x24
    ::System::Single UpDownFilterIntensity; // 0x28
    ::System::Single LeftRightFilterIntensity; // 0x2C
    ::RPG::Client::LookAtSolver* LookAtSolver; // 0x30
    ::Il2CppList<::RPG::Client::LookAtSolverConfigBase*>* SolverConfigs; // 0x38
    ::RPG::Client::LookAtTargetConstraint* LookAtConstraint; // 0x40
    ::UnityEngine::Transform* m_LookAtTarget_k_u_BackingField; // 0x48
    ::System::Boolean StopLookAtIkUpdate; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::System::Action* OnIKLateUpdated; // 0x58
    ::Il2CppObject* ExternalTraceTargetPositionModified; // 0x60
    ::UnityChan::SpringManager* m_SpringManager_k_u_BackingField; // 0x68
    ::System::Single MinSpringHairAngle; // 0x70
    ::System::Single OverrideMinSpringHairAngle; // 0x74
    ::System::Boolean m_IsInTurnInPlaceAnim_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::RPG::Client::LookAtSolver* m_CurrentSolver; // 0x80
    ::System::String* m_CurrentSolverUniqueName; // 0x88
    ::RPG::Client::LookAtTargetData m_LookAtData; // 0x90
    ::RPG::Client::LookAtAdditiveCurve* m_LookAtAdditiveCurve; // 0x118
    ::RPG::Client::LookAtTiltData m_TiltData; // 0x120
    ::UnityEngine::Vector3 m_PrevTracePos; // 0x168
    ::System::Single m_OverrideLookAtSpeed; // 0x174
    ::System::Single m_OverrideLookAtFadeInTime; // 0x178
    ::System::Single m_OverrideLookAtFadeOutTime; // 0x17C
    ::UnityEngine::Vector3 m_LastModelPos; // 0x180
    ::UnityEngine::Quaternion m_LastModelRot; // 0x18C
    ::System::Boolean m_IsModelMoved; // 0x19C
    ::std::uint8_t _tail_pad_0x19D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8EAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceRuntimeCache = ::System::Boolean (*)(void*, ::System::String**, ::KHPADOCDNBD**, const ::MethodInfo*);
    struct Hook_GetPerformanceRuntimeCache { static constexpr ::std::uintptr_t rva = 0xE8E0E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetPerformanceRuntimeCache"; using Fn = Fn_GetPerformanceRuntimeCache; };
    ::System::Boolean GetPerformanceRuntimeCache(::System::String** a1, ::KHPADOCDNBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GETPERFORMANCERUNTIMECACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::KHPADOCDNBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GETPERFORMANCERUNTIMECACHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetPerformanceRuntimeCache(::System::String** a1, ::KHPADOCDNBD** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetReferenceTransforms = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetReferenceTransforms { static constexpr ::std::uintptr_t rva = 0xE8E10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceTransforms"; using Fn = Fn_GetReferenceTransforms; };
    ::System::Void GetReferenceTransforms(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GETREFERENCETRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GETREFERENCETRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GNHDAPGOBAE*, const ::MethodInfo*);
    struct Hook_CollectThreadData { static constexpr ::std::uintptr_t rva = 0xE8E15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectThreadData"; using Fn = Fn_CollectThreadData; };
    ::System::Void CollectThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::GNHDAPGOBAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_COLLECTTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GNHDAPGOBAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_COLLECTTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlushThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GNHDAPGOBAE*, const ::MethodInfo*);
    struct Hook_FlushThreadData { static constexpr ::std::uintptr_t rva = 0xE8E1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushThreadData"; using Fn = Fn_FlushThreadData; };
    ::System::Void FlushThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::GNHDAPGOBAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_FLUSHTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GNHDAPGOBAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_FLUSHTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8E21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE8E22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8E2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xE8E21F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SwitchSolver = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchSolver { static constexpr ::std::uintptr_t rva = 0xE8E2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchSolver"; using Fn = Fn_SwitchSolver; };
    ::System::Boolean SwitchSolver(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SWITCHSOLVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SWITCHSOLVER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNearlyLookAt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNearlyLookAt { static constexpr ::std::uintptr_t rva = 0xE8E2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNearlyLookAt"; using Fn = Fn_IsNearlyLookAt; };
    ::System::Boolean IsNearlyLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_ISNEARLYLOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_ISNEARLYLOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLookAtPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLookAtPosition { static constexpr ::std::uintptr_t rva = 0xE8E3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLookAtPosition"; using Fn = Fn_GetLookAtPosition; };
    ::UnityEngine::Vector3 GetLookAtPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GETLOOKATPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GETLOOKATPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHeadForwardPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadForwardPosition { static constexpr ::std::uintptr_t rva = 0xE8E3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadForwardPosition"; using Fn = Fn_GetHeadForwardPosition; };
    ::UnityEngine::Vector3 GetHeadForwardPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GETHEADFORWARDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GETHEADFORWARDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xE8E38C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PreProcess = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PreProcess { static constexpr ::std::uintptr_t rva = 0xE8E23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreProcess"; using Fn = Fn_PreProcess; };
    ::System::Void PreProcess(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_PREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_PREPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xE8E2430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HeadStopLookAt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HeadStopLookAt { static constexpr ::std::uintptr_t rva = 0xE8E4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadStopLookAt"; using Fn = Fn_HeadStopLookAt; };
    ::System::Void HeadStopLookAt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADSTOPLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADSTOPLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceLookAt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceLookAt { static constexpr ::std::uintptr_t rva = 0xE8E4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLookAt"; using Fn = Fn_ForceLookAt; };
    ::System::Void ForceLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_FORCELOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_FORCELOOKAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HeadLookAt = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::RPG::GameCore::CharacterHeadConstraint*, const ::MethodInfo*);
    struct Hook_HeadLookAt { static constexpr ::std::uintptr_t rva = 0xE8E5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadLookAt"; using Fn = Fn_HeadLookAt; };
    ::System::Void HeadLookAt(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::RPG::GameCore::CharacterHeadConstraint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::RPG::GameCore::CharacterHeadConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADLOOKAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HeadLookAt_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::CharacterHeadConstraint*, const ::MethodInfo*);
    struct Hook_HeadLookAt_2 { static constexpr ::std::uintptr_t rva = 0xE8E56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadLookAt"; using Fn = Fn_HeadLookAt_2; };
    ::System::Void HeadLookAt_2(::UnityEngine::Transform* a1, ::System::Boolean a2, ::System::Boolean a3, ::RPG::GameCore::CharacterHeadConstraint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADLOOKAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::CharacterHeadConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADLOOKAT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HeadAddLookAtCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::RPG::Client::LookAtAdditiveCurveConstraint*, const ::MethodInfo*);
    struct Hook_HeadAddLookAtCurve { static constexpr ::std::uintptr_t rva = 0xE8E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadAddLookAtCurve"; using Fn = Fn_HeadAddLookAtCurve; };
    ::System::Void HeadAddLookAtCurve(::UnityEngine::AnimationCurve* a1, ::RPG::Client::LookAtAdditiveCurveConstraint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADADDLOOKATCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::RPG::Client::LookAtAdditiveCurveConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADADDLOOKATCURVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HeadRemoveLookAtCurve = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HeadRemoveLookAtCurve { static constexpr ::std::uintptr_t rva = 0xE8E5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadRemoveLookAtCurve"; using Fn = Fn_HeadRemoveLookAtCurve; };
    ::System::Void HeadRemoveLookAtCurve(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADREMOVELOOKATCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADREMOVELOOKATCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HeadLookAtTilt = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HeadLookAtTilt { static constexpr ::std::uintptr_t rva = 0xE8E5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadLookAtTilt"; using Fn = Fn_HeadLookAtTilt; };
    ::System::Void HeadLookAtTilt(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADLOOKATTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADLOOKATTILT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HeadLookAtTiltByCurve = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_HeadLookAtTiltByCurve { static constexpr ::std::uintptr_t rva = 0xE8E5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HeadLookAtTiltByCurve"; using Fn = Fn_HeadLookAtTiltByCurve; };
    ::System::Void HeadLookAtTiltByCurve(::System::Single a1, ::UnityEngine::AnimationCurve* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_HEADLOOKATTILTBYCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_HEADLOOKATTILTBYCURVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OverrideLookAtSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideLookAtSpeed { static constexpr ::std::uintptr_t rva = 0xE8E5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLookAtSpeed"; using Fn = Fn_OverrideLookAtSpeed; };
    ::System::Void OverrideLookAtSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_OVERRIDELOOKATSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_OVERRIDELOOKATSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideLookAtFadeOutTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideLookAtFadeOutTime { static constexpr ::std::uintptr_t rva = 0xE8E5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLookAtFadeOutTime"; using Fn = Fn_OverrideLookAtFadeOutTime; };
    ::System::Void OverrideLookAtFadeOutTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_OVERRIDELOOKATFADEOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_OVERRIDELOOKATFADEOUTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideLookAtFadeInTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideLookAtFadeInTime { static constexpr ::std::uintptr_t rva = 0xE8E5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLookAtFadeInTime"; using Fn = Fn_OverrideLookAtFadeInTime; };
    ::System::Void OverrideLookAtFadeInTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_OVERRIDELOOKATFADEINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_OVERRIDELOOKATFADEINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupCurveBlender = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupCurveBlender { static constexpr ::std::uintptr_t rva = 0xE8E5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCurveBlender"; using Fn = Fn_SetupCurveBlender; };
    ::System::Void SetupCurveBlender(::System::Single a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SETUPCURVEBLENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SETUPCURVEBLENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDisableWithCause = ::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableWithCause { static constexpr ::std::uintptr_t rva = 0xE8E5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableWithCause"; using Fn = Fn_SetDisableWithCause; };
    ::System::Void SetDisableWithCause(::RPG::Client::LookAtDisableCause a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SETDISABLEWITHCAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SETDISABLEWITHCAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsForceChangeTargetThisFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForceChangeTargetThisFrame { static constexpr ::std::uintptr_t rva = 0xE8E6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceChangeTargetThisFrame"; using Fn = Fn_get_IsForceChangeTargetThisFrame; };
    ::System::Boolean get_IsForceChangeTargetThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_ISFORCECHANGETARGETTHISFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_ISFORCECHANGETARGETTHISFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UseQuicklySlerpSpeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseQuicklySlerpSpeed { static constexpr ::std::uintptr_t rva = 0xE8E6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseQuicklySlerpSpeed"; using Fn = Fn_UseQuicklySlerpSpeed; };
    ::System::Void UseQuicklySlerpSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_USEQUICKLYSLERPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_USEQUICKLYSLERPSPEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyConstraintOnUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyConstraintOnUpdate { static constexpr ::std::uintptr_t rva = 0xE8E60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyConstraintOnUpdate"; using Fn = Fn_ApplyConstraintOnUpdate; };
    ::System::Void ApplyConstraintOnUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_APPLYCONSTRAINTONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_APPLYCONSTRAINTONUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLookAtTargetMoveByPlatform = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnLookAtTargetMoveByPlatform { static constexpr ::std::uintptr_t rva = 0xE8E6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLookAtTargetMoveByPlatform"; using Fn = Fn_OnLookAtTargetMoveByPlatform; };
    ::System::Void OnLookAtTargetMoveByPlatform(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_ONLOOKATTARGETMOVEBYPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_ONLOOKATTARGETMOVEBYPLATFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectSolverConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectSolverConfigs { static constexpr ::std::uintptr_t rva = 0xE8E1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectSolverConfigs"; using Fn = Fn_m_CollectSolverConfigs; };
    ::System::Void m_CollectSolverConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_COLLECTSOLVERCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_COLLECTSOLVERCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSolverReferenceTransforms = ::System::Void (*)(::Il2CppList<::UnityEngine::Transform*>*, ::RPG::Client::LookAtSolver*, const ::MethodInfo*);
    struct Hook_m_AddSolverReferenceTransforms { static constexpr ::std::uintptr_t rva = 0xE8E1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSolverReferenceTransforms"; using Fn = Fn_m_AddSolverReferenceTransforms; };
    static ::System::Void m_AddSolverReferenceTransforms(::Il2CppList<::UnityEngine::Transform*>* a1, ::RPG::Client::LookAtSolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_ADDSOLVERREFERENCETRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Transform*>*, ::RPG::Client::LookAtSolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_ADDSOLVERREFERENCETRANSFORMS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Initialize { static constexpr ::std::uintptr_t rva = 0xE8E26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Initialize"; using Fn = Fn_m_Initialize; };
    ::System::Void m_Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IKPreUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_IKPreUpdate { static constexpr ::std::uintptr_t rva = 0xE8E3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IKPreUpdate"; using Fn = Fn_m_IKPreUpdate; };
    ::System::Void m_IKPreUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_IKPREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_IKPREUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IKUpdate = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_IKUpdate { static constexpr ::std::uintptr_t rva = 0xE8E3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IKUpdate"; using Fn = Fn_m_IKUpdate; };
    ::System::Boolean m_IKUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_IKUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_IKUPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InternalSetLookAtTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_InternalSetLookAtTarget { static constexpr ::std::uintptr_t rva = 0xE8E5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalSetLookAtTarget"; using Fn = Fn_m_InternalSetLookAtTarget; };
    ::System::Void m_InternalSetLookAtTarget(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_INTERNALSETLOOKATTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_INTERNALSETLOOKATTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FilterLookAtTracingTarget = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_FilterLookAtTracingTarget { static constexpr ::std::uintptr_t rva = 0xE8E6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterLookAtTracingTarget"; using Fn = Fn_m_FilterLookAtTracingTarget; };
    ::UnityEngine::Vector3 m_FilterLookAtTracingTarget(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_FILTERLOOKATTRACINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_FILTERLOOKATTRACINGTARGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Head = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Head { static constexpr ::std::uintptr_t rva = 0xE8EA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Head"; using Fn = Fn_get_Head; };
    ::UnityEngine::Transform* get_Head(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_HEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_HEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xE8EA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE8EA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFullWeight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullWeight { static constexpr ::std::uintptr_t rva = 0xE8EA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullWeight"; using Fn = Fn_get_IsFullWeight; };
    ::System::Boolean get_IsFullWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_ISFULLWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_ISFULLWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtDisableCause = ::RPG::Client::LookAtDisableCause (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtDisableCause { static constexpr ::std::uintptr_t rva = 0xE8EA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtDisableCause"; using Fn = Fn_get_LookAtDisableCause; };
    ::RPG::Client::LookAtDisableCause get_LookAtDisableCause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_LOOKATDISABLECAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtDisableCause (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_LOOKATDISABLECAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtIKRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtIKRotation { static constexpr ::std::uintptr_t rva = 0xE8EA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtIKRotation"; using Fn = Fn_get_LookAtIKRotation; };
    ::UnityEngine::Vector3 get_LookAtIKRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_LOOKATIKROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_LOOKATIKROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSolver = ::RPG::Client::LookAtSolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSolver { static constexpr ::std::uintptr_t rva = 0xE8E1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSolver"; using Fn = Fn_get_CurrentSolver; };
    ::RPG::Client::LookAtSolver* get_CurrentSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_CURRENTSOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtSolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_CURRENTSOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSolverName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSolverName { static constexpr ::std::uintptr_t rva = 0xE8EAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSolverName"; using Fn = Fn_get_CurrentSolverName; };
    ::System::String* get_CurrentSolverName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_CURRENTSOLVERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_CURRENTSOLVERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtTarget = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTarget { static constexpr ::std::uintptr_t rva = 0xE8EAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTarget"; using Fn = Fn_get_LookAtTarget; };
    ::UnityEngine::Transform* get_LookAtTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_LOOKATTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_LOOKATTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LookAtTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAtTarget { static constexpr ::std::uintptr_t rva = 0xE8EAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LookAtTarget"; using Fn = Fn_set_LookAtTarget; };
    ::System::Void set_LookAtTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SET_LOOKATTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SET_LOOKATTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LookAtAdditiveCurveEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtAdditiveCurveEnabled { static constexpr ::std::uintptr_t rva = 0xE8EAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtAdditiveCurveEnabled"; using Fn = Fn_get_LookAtAdditiveCurveEnabled; };
    ::System::Boolean get_LookAtAdditiveCurveEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtAdditiveCurveBlend = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtAdditiveCurveBlend { static constexpr ::std::uintptr_t rva = 0xE8EAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtAdditiveCurveBlend"; using Fn = Fn_get_LookAtAdditiveCurveBlend; };
    ::System::Single get_LookAtAdditiveCurveBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtAdditiveCurveWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtAdditiveCurveWeight { static constexpr ::std::uintptr_t rva = 0xE8EAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtAdditiveCurveWeight"; using Fn = Fn_get_LookAtAdditiveCurveWeight; };
    ::System::Single get_LookAtAdditiveCurveWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_LOOKATADDITIVECURVEWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpringManager = ::UnityChan::SpringManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpringManager { static constexpr ::std::uintptr_t rva = 0xE8EAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpringManager"; using Fn = Fn_get_SpringManager; };
    ::UnityChan::SpringManager* get_SpringManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_SPRINGMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityChan::SpringManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_SPRINGMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpringManager = ::System::Void (*)(void*, ::UnityChan::SpringManager*, const ::MethodInfo*);
    struct Hook_set_SpringManager { static constexpr ::std::uintptr_t rva = 0xE8EAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpringManager"; using Fn = Fn_set_SpringManager; };
    ::System::Void set_SpringManager(::UnityChan::SpringManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SET_SPRINGMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityChan::SpringManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SET_SPRINGMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentMinSpringHairAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMinSpringHairAngle { static constexpr ::std::uintptr_t rva = 0xE8E1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMinSpringHairAngle"; using Fn = Fn_get_CurrentMinSpringHairAngle; };
    ::System::Single get_CurrentMinSpringHairAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_CURRENTMINSPRINGHAIRANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_CURRENTMINSPRINGHAIRANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTurnInPlaceAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTurnInPlaceAnim { static constexpr ::std::uintptr_t rva = 0xE8EAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTurnInPlaceAnim"; using Fn = Fn_get_IsInTurnInPlaceAnim; };
    ::System::Boolean get_IsInTurnInPlaceAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_ISINTURNINPLACEANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_ISINTURNINPLACEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInTurnInPlaceAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInTurnInPlaceAnim { static constexpr ::std::uintptr_t rva = 0xE8EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInTurnInPlaceAnim"; using Fn = Fn_set_IsInTurnInPlaceAnim; };
    ::System::Void set_IsInTurnInPlaceAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_SET_ISINTURNINPLACEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_SET_ISINTURNINPLACEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurrentLookAtSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentLookAtSpeed { static constexpr ::std::uintptr_t rva = 0xE8E1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentLookAtSpeed"; using Fn = Fn_get_u_CurrentLookAtSpeed; };
    ::System::Single get_u_CurrentLookAtSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentLookAtFadeInTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentLookAtFadeInTime { static constexpr ::std::uintptr_t rva = 0xE8E1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentLookAtFadeInTime"; using Fn = Fn_get_u_CurrentLookAtFadeInTime; };
    ::System::Single get_u_CurrentLookAtFadeInTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATFADEINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATFADEINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurrentLookAtFadeOutTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentLookAtFadeOutTime { static constexpr ::std::uintptr_t rva = 0xE8E1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentLookAtFadeOutTime"; using Fn = Fn_get_u_CurrentLookAtFadeOutTime; };
    ::System::Single get_u_CurrentLookAtFadeOutTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATFADEOUTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_GET_CURRENTLOOKATFADEOUTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtIK) == 0x1A0, "LookAtIK size mismatch");
static_assert(offsetof(LookAtIK, FadeInTime) == 0x18, "LookAtIK.FadeInTime offset mismatch");
static_assert(offsetof(LookAtIK, FadeOutTime) == 0x1C, "LookAtIK.FadeOutTime offset mismatch");
static_assert(offsetof(LookAtIK, Speed) == 0x20, "LookAtIK.Speed offset mismatch");
static_assert(offsetof(LookAtIK, StopSpeed) == 0x24, "LookAtIK.StopSpeed offset mismatch");
static_assert(offsetof(LookAtIK, UpDownFilterIntensity) == 0x28, "LookAtIK.UpDownFilterIntensity offset mismatch");
static_assert(offsetof(LookAtIK, LeftRightFilterIntensity) == 0x2C, "LookAtIK.LeftRightFilterIntensity offset mismatch");
static_assert(offsetof(LookAtIK, LookAtSolver) == 0x30, "LookAtIK.LookAtSolver offset mismatch");
static_assert(offsetof(LookAtIK, SolverConfigs) == 0x38, "LookAtIK.SolverConfigs offset mismatch");
static_assert(offsetof(LookAtIK, LookAtConstraint) == 0x40, "LookAtIK.LookAtConstraint offset mismatch");
static_assert(offsetof(LookAtIK, m_LookAtTarget_k_u_BackingField) == 0x48, "LookAtIK.m_LookAtTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtIK, StopLookAtIkUpdate) == 0x50, "LookAtIK.StopLookAtIkUpdate offset mismatch");
static_assert(offsetof(LookAtIK, OnIKLateUpdated) == 0x58, "LookAtIK.OnIKLateUpdated offset mismatch");
static_assert(offsetof(LookAtIK, ExternalTraceTargetPositionModified) == 0x60, "LookAtIK.ExternalTraceTargetPositionModified offset mismatch");
static_assert(offsetof(LookAtIK, m_SpringManager_k_u_BackingField) == 0x68, "LookAtIK.m_SpringManager_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtIK, MinSpringHairAngle) == 0x70, "LookAtIK.MinSpringHairAngle offset mismatch");
static_assert(offsetof(LookAtIK, OverrideMinSpringHairAngle) == 0x74, "LookAtIK.OverrideMinSpringHairAngle offset mismatch");
static_assert(offsetof(LookAtIK, m_IsInTurnInPlaceAnim_k_u_BackingField) == 0x78, "LookAtIK.m_IsInTurnInPlaceAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtIK, m_CurrentSolver) == 0x80, "LookAtIK.m_CurrentSolver offset mismatch");
static_assert(offsetof(LookAtIK, m_CurrentSolverUniqueName) == 0x88, "LookAtIK.m_CurrentSolverUniqueName offset mismatch");
static_assert(offsetof(LookAtIK, m_LookAtData) == 0x90, "LookAtIK.m_LookAtData offset mismatch");
static_assert(offsetof(LookAtIK, m_LookAtAdditiveCurve) == 0x118, "LookAtIK.m_LookAtAdditiveCurve offset mismatch");
static_assert(offsetof(LookAtIK, m_TiltData) == 0x120, "LookAtIK.m_TiltData offset mismatch");
static_assert(offsetof(LookAtIK, m_PrevTracePos) == 0x168, "LookAtIK.m_PrevTracePos offset mismatch");
static_assert(offsetof(LookAtIK, m_OverrideLookAtSpeed) == 0x174, "LookAtIK.m_OverrideLookAtSpeed offset mismatch");
static_assert(offsetof(LookAtIK, m_OverrideLookAtFadeInTime) == 0x178, "LookAtIK.m_OverrideLookAtFadeInTime offset mismatch");
static_assert(offsetof(LookAtIK, m_OverrideLookAtFadeOutTime) == 0x17C, "LookAtIK.m_OverrideLookAtFadeOutTime offset mismatch");
static_assert(offsetof(LookAtIK, m_LastModelPos) == 0x180, "LookAtIK.m_LastModelPos offset mismatch");
static_assert(offsetof(LookAtIK, m_LastModelRot) == 0x18C, "LookAtIK.m_LastModelRot offset mismatch");
static_assert(offsetof(LookAtIK, m_IsModelMoved) == 0x19C, "LookAtIK.m_IsModelMoved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
