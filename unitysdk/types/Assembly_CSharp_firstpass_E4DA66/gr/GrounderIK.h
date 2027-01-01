#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/Grounder.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDERIK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA4A4B0)
#define ROOTMOTION_FINALIK_GROUNDERIK_OPENUSERMANUAL_OFFSET UNITYSDK_OFFSET(0xBA45000)
#define ROOTMOTION_FINALIK_GROUNDERIK_OPENSCRIPTREFERENCE_OFFSET UNITYSDK_OFFSET(0xBA45050)
#define ROOTMOTION_FINALIK_GROUNDERIK_GET_PELVISSOLVEDOFFSET_OFFSET UNITYSDK_OFFSET(0xBA450A0)
#define ROOTMOTION_FINALIK_GROUNDERIK_GET_ISIKUPDATEENABLED_OFFSET UNITYSDK_OFFSET(0xBA45100)
#define ROOTMOTION_FINALIK_GROUNDERIK_REFRESH_OFFSET UNITYSDK_OFFSET(0xBA45120)
#define ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xBA451F0)
#define ROOTMOTION_FINALIK_GROUNDERIK_RESETSOLVERPOSITION_OFFSET UNITYSDK_OFFSET(0xBA45510)
#define ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITIONIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xBA456B0)
#define ROOTMOTION_FINALIK_GROUNDERIK_GETREFERENCETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xBA45890)
#define ROOTMOTION_FINALIK_GROUNDERIK_COLLECTTHREADDATA_OFFSET UNITYSDK_OFFSET(0xBA45EA0)
#define ROOTMOTION_FINALIK_GROUNDERIK_FLUSHTHREADDATA_OFFSET UNITYSDK_OFFSET(0xBA46EC0)
#define ROOTMOTION_FINALIK_GROUNDERIK_COPYRUNTIMEDATATO_OFFSET UNITYSDK_OFFSET(0xBA47420)
#define ROOTMOTION_FINALIK_GROUNDERIK_ISREADYTOINITIATE_OFFSET UNITYSDK_OFFSET(0xBA47800)
#define ROOTMOTION_FINALIK_GROUNDERIK_START_OFFSET UNITYSDK_OFFSET(0xBA47860)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBA47930)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBA47C40)
#define ROOTMOTION_FINALIK_GROUNDERIK_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA47D00)
#define ROOTMOTION_FINALIK_GROUNDERIK_UPDATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA47D30)
#define ROOTMOTION_FINALIK_GROUNDERIK_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA489D0)
#define ROOTMOTION_FINALIK_GROUNDERIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xBA478D0)
#define ROOTMOTION_FINALIK_GROUNDERIK_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xBA49350)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONSOLVERUPDATE_OFFSET UNITYSDK_OFFSET(0xBA49360)
#define ROOTMOTION_FINALIK_GROUNDERIK_SETLEGIK_OFFSET UNITYSDK_OFFSET(0xBA49ED0)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONPOSTSOLVERUPDATE_OFFSET UNITYSDK_OFFSET(0xBA4A040)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBA4A2B0)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONSTARTIK_OFFSET UNITYSDK_OFFSET(0xBA4A430)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONSTOPIK_OFFSET UNITYSDK_OFFSET(0xBA4A470)

namespace RootMotion::FinalIK {
namespace offsets {
struct GrounderIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47852u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_drawDebugGizmos = 0x38u;
    static constexpr ::std::size_t kField_legs = 0x40u;
    static constexpr ::std::size_t kField_pelvis = 0x48u;
    static constexpr ::std::size_t kField_characterRoot = 0x50u;
    static constexpr ::std::size_t kField_rootRotationWeight = 0x58u;
    static constexpr ::std::size_t kField_rootRotationSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_maxRootRotationAngle = 0x60u;
    static constexpr ::std::size_t kField_BlendInTime = 0x64u;
    static constexpr ::std::size_t kField_BlendOutTime = 0x68u;
    static constexpr ::std::size_t kField_AdditiveWeight = 0x6Cu;
    static constexpr ::std::size_t kField_feet = 0x70u;
    static constexpr ::std::size_t kField_footRotations = 0x78u;
    static constexpr ::std::size_t kField_animatedPelvisLocalPosition = 0x80u;
    static constexpr ::std::size_t kField_solvedPelvisLocalPosition = 0x8Cu;
    static constexpr ::std::size_t kField_solvedFeet = 0x98u;
    static constexpr ::std::size_t kField_solved = 0x9Cu;
    static constexpr ::std::size_t kField_lastIKUpdateEnabled = 0x9Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA4A4B0u;
    static constexpr ::std::uintptr_t kRva_OpenUserManual = 0xBA45000u;
    static constexpr int kSlot_OpenUserManual = 7;
    static constexpr ::std::uintptr_t kRva_OpenScriptReference = 0xBA45050u;
    static constexpr int kSlot_OpenScriptReference = 8;
    static constexpr ::std::uintptr_t kRva_get_PelvisSolvedOffset = 0xBA450A0u;
    static constexpr ::std::uintptr_t kRva_get_IsIKUpdateEnabled = 0xBA45100u;
    static constexpr int kSlot_get_IsIKUpdateEnabled = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xBA45120u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0xBA451F0u;
    static constexpr int kSlot_ResetPosition = 5;
    static constexpr ::std::uintptr_t kRva_ResetSolverPosition = 0xBA45510u;
    static constexpr ::std::uintptr_t kRva_ResetPositionImmediately = 0xBA456B0u;
    static constexpr ::std::uintptr_t kRva_GetReferenceTransforms = 0xBA45890u;
    static constexpr ::std::uintptr_t kRva_CollectThreadData = 0xBA45EA0u;
    static constexpr ::std::uintptr_t kRva_FlushThreadData = 0xBA46EC0u;
    static constexpr ::std::uintptr_t kRva_CopyRuntimeDataTo = 0xBA47420u;
    static constexpr ::std::uintptr_t kRva_IsReadyToInitiate = 0xBA47800u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBA47860u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBA47930u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xBA47C40u;
    static constexpr int kSlot_OnDisable = 10;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA47D00u;
    static constexpr ::std::uintptr_t kRva_UpdateInternal = 0xBA47D30u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA489D0u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xBA478D0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xBA49350u;
    static constexpr ::std::uintptr_t kRva_OnSolverUpdate = 0xBA49360u;
    static constexpr ::std::uintptr_t kRva_SetLegIK = 0xBA49ED0u;
    static constexpr ::std::uintptr_t kRva_OnPostSolverUpdate = 0xBA4A040u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xBA4A2B0u;
    static constexpr ::std::uintptr_t kRva_OnStartIK = 0xBA4A430u;
    static constexpr int kSlot_OnStartIK = 11;
    static constexpr ::std::uintptr_t kRva_OnStopIK = 0xBA4A470u;
    static constexpr int kSlot_OnStopIK = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrounderIK_TypeDefinitionIndex = 47852u;
#pragma pack(push, 1)
class GrounderIK : public ::RootMotion::FinalIK::Grounder {
public:
    using m_OnStartIK_d_u_44 = ::RootMotion::FinalIK::GrounderIK__m_OnStartIK_d_u_44;
    using m_OnStopIK_d_u_45 = ::RootMotion::FinalIK::GrounderIK__m_OnStopIK_d_u_45;
    ::System::Boolean drawDebugGizmos; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::RootMotion::FinalIK::IK*>* legs; // 0x40
    ::UnityEngine::Transform* pelvis; // 0x48
    ::UnityEngine::Transform* characterRoot; // 0x50
    ::System::Single rootRotationWeight; // 0x58
    ::System::Single rootRotationSpeed; // 0x5C
    ::System::Single maxRootRotationAngle; // 0x60
    ::System::Single BlendInTime; // 0x64
    ::System::Single BlendOutTime; // 0x68
    ::System::Single AdditiveWeight; // 0x6C
    ::Il2CppArray<::UnityEngine::Transform*>* feet; // 0x70
    ::Il2CppArray<::UnityEngine::Quaternion>* footRotations; // 0x78
    ::UnityEngine::Vector3 animatedPelvisLocalPosition; // 0x80
    ::UnityEngine::Vector3 solvedPelvisLocalPosition; // 0x8C
    ::System::Int32 solvedFeet; // 0x98
    ::System::Boolean solved; // 0x9C
    ::System::Boolean lastIKUpdateEnabled; // 0x9D
    ::std::uint8_t _tail_pad_0x9E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA4A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenUserManual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUserManual { static constexpr ::std::uintptr_t rva = 0xBA45000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OpenUserManual"; using Fn = Fn_OpenUserManual; };
    ::System::Void OpenUserManual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_OPENUSERMANUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_OPENUSERMANUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenUserManual() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OpenScriptReference = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenScriptReference { static constexpr ::std::uintptr_t rva = 0xBA45050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OpenScriptReference"; using Fn = Fn_OpenScriptReference; };
    ::System::Void OpenScriptReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_OPENSCRIPTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_OPENSCRIPTREFERENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenScriptReference() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_PelvisSolvedOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PelvisSolvedOffset { static constexpr ::std::uintptr_t rva = 0xBA450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PelvisSolvedOffset"; using Fn = Fn_get_PelvisSolvedOffset; };
    ::UnityEngine::Vector3 get_PelvisSolvedOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_GET_PELVISSOLVEDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_GET_PELVISSOLVEDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIKUpdateEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIKUpdateEnabled { static constexpr ::std::uintptr_t rva = 0xBA45100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsIKUpdateEnabled"; using Fn = Fn_get_IsIKUpdateEnabled; };
    ::System::Boolean get_IsIKUpdateEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_GET_ISIKUPDATEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_GET_ISIKUPDATEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsIKUpdateEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xBA45120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0xBA451F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPosition() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetSolverPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSolverPosition { static constexpr ::std::uintptr_t rva = 0xBA45510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSolverPosition"; using Fn = Fn_ResetSolverPosition; };
    ::System::Void ResetSolverPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_RESETSOLVERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_RESETSOLVERPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPositionImmediately = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResetPositionImmediately { static constexpr ::std::uintptr_t rva = 0xBA456B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPositionImmediately"; using Fn = Fn_ResetPositionImmediately; };
    ::System::Void ResetPositionImmediately(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITIONIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITIONIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReferenceTransforms = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetReferenceTransforms { static constexpr ::std::uintptr_t rva = 0xBA45890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceTransforms"; using Fn = Fn_GetReferenceTransforms; };
    ::System::Void GetReferenceTransforms(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_GETREFERENCETRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_GETREFERENCETRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::RootMotion::FinalIK::GrounderIKThreadSolver*, const ::MethodInfo*);
    struct Hook_CollectThreadData { static constexpr ::std::uintptr_t rva = 0xBA45EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectThreadData"; using Fn = Fn_CollectThreadData; };
    ::System::Void CollectThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::RootMotion::FinalIK::GrounderIKThreadSolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_COLLECTTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::RootMotion::FinalIK::GrounderIKThreadSolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_COLLECTTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlushThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::RootMotion::FinalIK::GrounderIKThreadSolver*, const ::MethodInfo*);
    struct Hook_FlushThreadData { static constexpr ::std::uintptr_t rva = 0xBA46EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushThreadData"; using Fn = Fn_FlushThreadData; };
    ::System::Void FlushThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::RootMotion::FinalIK::GrounderIKThreadSolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_FLUSHTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::RootMotion::FinalIK::GrounderIKThreadSolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_FLUSHTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyRuntimeDataTo = ::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIK*, const ::MethodInfo*);
    struct Hook_CopyRuntimeDataTo { static constexpr ::std::uintptr_t rva = 0xBA47420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyRuntimeDataTo"; using Fn = Fn_CopyRuntimeDataTo; };
    ::System::Void CopyRuntimeDataTo(::RootMotion::FinalIK::GrounderIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_COPYRUNTIMEDATATO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GrounderIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_COPYRUNTIMEDATATO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReadyToInitiate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReadyToInitiate { static constexpr ::std::uintptr_t rva = 0xBA47800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadyToInitiate"; using Fn = Fn_IsReadyToInitiate; };
    ::System::Boolean IsReadyToInitiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ISREADYTOINITIATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ISREADYTOINITIATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBA47860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBA47930u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xBA47C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA47D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInternal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateInternal { static constexpr ::std::uintptr_t rva = 0xBA47D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInternal"; using Fn = Fn_UpdateInternal; };
    ::System::Void UpdateInternal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_UPDATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_UPDATEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA489D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_INITIATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xBA478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_SAFEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xBA49350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSolverUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSolverUpdate { static constexpr ::std::uintptr_t rva = 0xBA49360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSolverUpdate"; using Fn = Fn_OnSolverUpdate; };
    ::System::Void OnSolverUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONSOLVERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONSOLVERUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLegIK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLegIK { static constexpr ::std::uintptr_t rva = 0xBA49ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLegIK"; using Fn = Fn_SetLegIK; };
    ::System::Void SetLegIK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_SETLEGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_SETLEGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPostSolverUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostSolverUpdate { static constexpr ::std::uintptr_t rva = 0xBA4A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPostSolverUpdate"; using Fn = Fn_OnPostSolverUpdate; };
    ::System::Void OnPostSolverUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONPOSTSOLVERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONPOSTSOLVERUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xBA4A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartIK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartIK { static constexpr ::std::uintptr_t rva = 0xBA4A430u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnStartIK"; using Fn = Fn_OnStartIK; };
    ::System::Collections::IEnumerator* OnStartIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONSTARTIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONSTARTIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_OnStartIK() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnStopIK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OnStopIK { static constexpr ::std::uintptr_t rva = 0xBA4A470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnStopIK"; using Fn = Fn_OnStopIK; };
    ::System::Collections::IEnumerator* OnStopIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDERIK_ONSTOPIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDERIK_ONSTOPIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_OnStopIK() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrounderIK) == 0xA0, "GrounderIK size mismatch");
static_assert(offsetof(GrounderIK, drawDebugGizmos) == 0x38, "GrounderIK.drawDebugGizmos offset mismatch");
static_assert(offsetof(GrounderIK, legs) == 0x40, "GrounderIK.legs offset mismatch");
static_assert(offsetof(GrounderIK, pelvis) == 0x48, "GrounderIK.pelvis offset mismatch");
static_assert(offsetof(GrounderIK, characterRoot) == 0x50, "GrounderIK.characterRoot offset mismatch");
static_assert(offsetof(GrounderIK, rootRotationWeight) == 0x58, "GrounderIK.rootRotationWeight offset mismatch");
static_assert(offsetof(GrounderIK, rootRotationSpeed) == 0x5C, "GrounderIK.rootRotationSpeed offset mismatch");
static_assert(offsetof(GrounderIK, maxRootRotationAngle) == 0x60, "GrounderIK.maxRootRotationAngle offset mismatch");
static_assert(offsetof(GrounderIK, BlendInTime) == 0x64, "GrounderIK.BlendInTime offset mismatch");
static_assert(offsetof(GrounderIK, BlendOutTime) == 0x68, "GrounderIK.BlendOutTime offset mismatch");
static_assert(offsetof(GrounderIK, AdditiveWeight) == 0x6C, "GrounderIK.AdditiveWeight offset mismatch");
static_assert(offsetof(GrounderIK, feet) == 0x70, "GrounderIK.feet offset mismatch");
static_assert(offsetof(GrounderIK, footRotations) == 0x78, "GrounderIK.footRotations offset mismatch");
static_assert(offsetof(GrounderIK, animatedPelvisLocalPosition) == 0x80, "GrounderIK.animatedPelvisLocalPosition offset mismatch");
static_assert(offsetof(GrounderIK, solvedPelvisLocalPosition) == 0x8C, "GrounderIK.solvedPelvisLocalPosition offset mismatch");
static_assert(offsetof(GrounderIK, solvedFeet) == 0x98, "GrounderIK.solvedFeet offset mismatch");
static_assert(offsetof(GrounderIK, solved) == 0x9C, "GrounderIK.solved offset mismatch");
static_assert(offsetof(GrounderIK, lastIKUpdateEnabled) == 0x9D, "GrounderIK.lastIKUpdateEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
