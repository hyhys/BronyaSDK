#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBNGNFMMPLJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LookAtDisableCause.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOKATTARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB10)
#define RPG_CLIENT_LOOKATTARGETDATA_REBINDSOLVER_OFFSET UNITYSDK_OFFSET(0xFBBC0)
#define RPG_CLIENT_LOOKATTARGETDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xFBC10)
#define RPG_CLIENT_LOOKATTARGETDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0xFBC20)
#define RPG_CLIENT_LOOKATTARGETDATA_COPYFROM_OFFSET_2 UNITYSDK_OFFSET(0xFBC30)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_TARGETPOS_OFFSET UNITYSDK_OFFSET(0xFBD10)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_TARGETDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBD30)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_FORCECHANGETARGETTHISFRAME_OFFSET UNITYSDK_OFFSET(0xC800)
#define RPG_CLIENT_LOOKATTARGETDATA_SET_FORCECHANGETARGETTHISFRAME_OFFSET UNITYSDK_OFFSET(0x2A020)
#define RPG_CLIENT_LOOKATTARGETDATA_SETTARGET_OFFSET UNITYSDK_OFFSET(0xFBDB0)
#define RPG_CLIENT_LOOKATTARGETDATA_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0xFBDE0)
#define RPG_CLIENT_LOOKATTARGETDATA_MOVETARGET_OFFSET UNITYSDK_OFFSET(0xFBE90)
#define RPG_CLIENT_LOOKATTARGETDATA_LERPTARGET_OFFSET UNITYSDK_OFFSET(0xFBF10)
#define RPG_CLIENT_LOOKATTARGETDATA_TICK_OFFSET UNITYSDK_OFFSET(0xFBF20)
#define RPG_CLIENT_LOOKATTARGETDATA_SETDISABLED_OFFSET UNITYSDK_OFFSET(0xFBF30)
#define RPG_CLIENT_LOOKATTARGETDATA_CLEARDISABLED_OFFSET UNITYSDK_OFFSET(0xFBF80)
#define RPG_CLIENT_LOOKATTARGETDATA_ALPHAFROMSLERPSPEED_OFFSET UNITYSDK_OFFSET(0xFBFD0)
#define RPG_CLIENT_LOOKATTARGETDATA_SETLOOKATPOSLOCAL_OFFSET UNITYSDK_OFFSET(0xFC0F0)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_LOOKATPOS_OFFSET UNITYSDK_OFFSET(0xFC1C0)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_DEFAULTLOOKATPOS_OFFSET UNITYSDK_OFFSET(0xFC280)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xFC2A0)
#define RPG_CLIENT_LOOKATTARGETDATA_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xFC300)
#define RPG_CLIENT_LOOKATTARGETDATA_GET_DISABLEDCAUSE_OFFSET UNITYSDK_OFFSET(0xFC310)
#define RPG_CLIENT_LOOKATTARGETDATA_ISNEARLYLOOKAT_OFFSET UNITYSDK_OFFSET(0xFC320)

namespace RPG::Client {
namespace offsets {
struct LookAtTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71625u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForceChangeTargetThisFrame_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__finalTargetPos = 0x4u;
    static constexpr ::std::size_t kField__currentDir = 0x10u;
    static constexpr ::std::size_t kField_UseQuicklySlerpSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_ApplyConstraintOnUpdate = 0x1Du;
    static constexpr ::std::size_t kField_UseDynamicTargetDistance = 0x1Eu;
    static constexpr ::std::size_t kField_LastFrameLookAtDirection = 0x20u;
    static constexpr ::std::size_t kField_Weight = 0x2Cu;
    static constexpr ::std::size_t kField_CurveBlender = 0x30u;
    static constexpr ::std::size_t kField_m_Root = 0x58u;
    static constexpr ::std::size_t kField_m_Solver = 0x60u;
    static constexpr ::std::size_t kField_m_TargetLookAtPos = 0x68u;
    static constexpr ::std::size_t kField_m_LookAtPosLocal = 0x74u;
    static constexpr ::std::size_t kField_m_Enabled = 0x80u;
    static constexpr ::std::size_t kField_m_DisabledCauses = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB10u;
    static constexpr ::std::uintptr_t kRva_RebindSolver = 0xFBBC0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xFBC10u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xFBC20u;
    static constexpr ::std::uintptr_t kRva_CopyFrom_2 = 0xFBC30u;
    static constexpr ::std::uintptr_t kRva_get_TargetPos = 0xFBD10u;
    static constexpr ::std::uintptr_t kRva_get_TargetDistance = 0xFBD30u;
    static constexpr ::std::uintptr_t kRva_get_ForceChangeTargetThisFrame = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_ForceChangeTargetThisFrame = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xFBDB0u;
    static constexpr ::std::uintptr_t kRva_UpdateTarget = 0xFBDE0u;
    static constexpr ::std::uintptr_t kRva_MoveTarget = 0xFBE90u;
    static constexpr ::std::uintptr_t kRva_LerpTarget = 0xFBF10u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBF20u;
    static constexpr ::std::uintptr_t kRva_SetDisabled = 0xFBF30u;
    static constexpr ::std::uintptr_t kRva_ClearDisabled = 0xFBF80u;
    static constexpr ::std::uintptr_t kRva_m_AlphaFromSlerpSpeed = 0xFBFD0u;
    static constexpr ::std::uintptr_t kRva_m_SetLookAtPosLocal = 0xFC0F0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtPos = 0xFC1C0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLookAtPos = 0xFC280u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0xFC2A0u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0xFC300u;
    static constexpr ::std::uintptr_t kRva_get_DisabledCause = 0xFC310u;
    static constexpr ::std::uintptr_t kRva_IsNearlyLookAt = 0xFC320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtTargetData_TypeDefinitionIndex = 71625u;
#pragma pack(push, 1)
struct LookAtTargetData {
    ::System::Boolean m_ForceChangeTargetThisFrame_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 _finalTargetPos; // 0x4
    ::UnityEngine::Vector3 _currentDir; // 0x10
    ::System::Boolean UseQuicklySlerpSpeed; // 0x1C
    ::System::Boolean ApplyConstraintOnUpdate; // 0x1D
    ::System::Boolean UseDynamicTargetDistance; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::UnityEngine::Vector3 LastFrameLookAtDirection; // 0x20
    ::System::Single Weight; // 0x2C
    ::EBNGNFMMPLJ CurveBlender; // 0x30
    ::UnityEngine::Transform* m_Root; // 0x58
    ::RPG::Client::LookAtSolver* m_Solver; // 0x60
    ::UnityEngine::Vector3 m_TargetLookAtPos; // 0x68
    ::UnityEngine::Vector3 m_LookAtPosLocal; // 0x74
    ::System::Boolean m_Enabled; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::RPG::Client::LookAtDisableCause m_DisabledCauses; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LookAtSolver*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::RPG::Client::LookAtSolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LookAtSolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RebindSolver = ::System::Void (*)(void*, ::RPG::Client::LookAtSolver*, const ::MethodInfo*);
    struct Hook_RebindSolver { static constexpr ::std::uintptr_t rva = 0xFBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebindSolver"; using Fn = Fn_RebindSolver; };
    ::System::Void RebindSolver(::RPG::Client::LookAtSolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_REBINDSOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtSolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_REBINDSOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GHIBEJPCHIP*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xFBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RootMotion::IKJob::IKThreadProxyContext* a1, ::GHIBEJPCHIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::GHIBEJPCHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::GHIBEJPCHIP*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xFBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::GHIBEJPCHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHIBEJPCHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom_2 = ::System::Void (*)(void*, ::RPG::Client::LookAtTargetData*, const ::MethodInfo*);
    struct Hook_CopyFrom_2 { static constexpr ::std::uintptr_t rva = 0xFBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom_2; };
    ::System::Void CopyFrom_2(::RPG::Client::LookAtTargetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_COPYFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_COPYFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPos { static constexpr ::std::uintptr_t rva = 0xFBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPos"; using Fn = Fn_get_TargetPos; };
    ::UnityEngine::Vector3 get_TargetPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_TARGETPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_TARGETPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetDistance { static constexpr ::std::uintptr_t rva = 0xFBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetDistance"; using Fn = Fn_get_TargetDistance; };
    ::System::Single get_TargetDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_TARGETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_TARGETDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceChangeTargetThisFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceChangeTargetThisFrame { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceChangeTargetThisFrame"; using Fn = Fn_get_ForceChangeTargetThisFrame; };
    ::System::Boolean get_ForceChangeTargetThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_FORCECHANGETARGETTHISFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_FORCECHANGETARGETTHISFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceChangeTargetThisFrame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceChangeTargetThisFrame { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceChangeTargetThisFrame"; using Fn = Fn_set_ForceChangeTargetThisFrame; };
    ::System::Void set_ForceChangeTargetThisFrame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_SET_FORCECHANGETARGETTHISFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_SET_FORCECHANGETARGETTHISFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xFBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_SETTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateTarget { static constexpr ::std::uintptr_t rva = 0xFBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTarget"; using Fn = Fn_UpdateTarget; };
    ::System::Void UpdateTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_UPDATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_UPDATETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveTarget { static constexpr ::std::uintptr_t rva = 0xFBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTarget"; using Fn = Fn_MoveTarget; };
    ::System::Void MoveTarget(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_MOVETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_MOVETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LerpTarget = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpTarget { static constexpr ::std::uintptr_t rva = 0xFBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpTarget"; using Fn = Fn_LerpTarget; };
    ::System::Void LerpTarget(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_LERPTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_LERPTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LookAtTargetConstraint*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, ::System::Single a2, ::System::Single a3, ::RPG::Client::LookAtTargetConstraint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LookAtTargetConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_TICK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetDisabled = ::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, const ::MethodInfo*);
    struct Hook_SetDisabled { static constexpr ::std::uintptr_t rva = 0xFBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisabled"; using Fn = Fn_SetDisabled; };
    ::System::Void SetDisabled(::RPG::Client::LookAtDisableCause a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_SETDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_SETDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDisabled = ::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, const ::MethodInfo*);
    struct Hook_ClearDisabled { static constexpr ::std::uintptr_t rva = 0xFBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDisabled"; using Fn = Fn_ClearDisabled; };
    ::System::Void ClearDisabled(::RPG::Client::LookAtDisableCause a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_CLEARDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtDisableCause, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_CLEARDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AlphaFromSlerpSpeed = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_AlphaFromSlerpSpeed { static constexpr ::std::uintptr_t rva = 0xFBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AlphaFromSlerpSpeed"; using Fn = Fn_m_AlphaFromSlerpSpeed; };
    ::System::Single m_AlphaFromSlerpSpeed(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_ALPHAFROMSLERPSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_ALPHAFROMSLERPSPEED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetLookAtPosLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetLookAtPosLocal { static constexpr ::std::uintptr_t rva = 0xFC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLookAtPosLocal"; using Fn = Fn_m_SetLookAtPosLocal; };
    ::System::Void m_SetLookAtPosLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_SETLOOKATPOSLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_SETLOOKATPOSLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LookAtPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtPos { static constexpr ::std::uintptr_t rva = 0xFC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtPos"; using Fn = Fn_get_LookAtPos; };
    ::UnityEngine::Vector3 get_LookAtPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_LOOKATPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_LOOKATPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLookAtPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLookAtPos { static constexpr ::std::uintptr_t rva = 0xFC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLookAtPos"; using Fn = Fn_get_DefaultLookAtPos; };
    ::UnityEngine::Vector3 get_DefaultLookAtPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_DEFAULTLOOKATPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_DEFAULTLOOKATPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0xFC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0xFC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisabledCause = ::RPG::Client::LookAtDisableCause (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisabledCause { static constexpr ::std::uintptr_t rva = 0xFC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisabledCause"; using Fn = Fn_get_DisabledCause; };
    ::RPG::Client::LookAtDisableCause get_DisabledCause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_GET_DISABLEDCAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtDisableCause (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_GET_DISABLEDCAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNearlyLookAt = ::System::Boolean (*)(void*, ::RPG::Client::LookAtTargetConstraint*, const ::MethodInfo*);
    struct Hook_IsNearlyLookAt { static constexpr ::std::uintptr_t rva = 0xFC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNearlyLookAt"; using Fn = Fn_IsNearlyLookAt; };
    ::System::Boolean IsNearlyLookAt(::RPG::Client::LookAtTargetConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETDATA_ISNEARLYLOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LookAtTargetConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETDATA_ISNEARLYLOOKAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtTargetData) == 0x88, "LookAtTargetData size mismatch");
static_assert(offsetof(LookAtTargetData, m_ForceChangeTargetThisFrame_k_u_BackingField) == 0x0, "LookAtTargetData.m_ForceChangeTargetThisFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtTargetData, _finalTargetPos) == 0x4, "LookAtTargetData._finalTargetPos offset mismatch");
static_assert(offsetof(LookAtTargetData, _currentDir) == 0x10, "LookAtTargetData._currentDir offset mismatch");
static_assert(offsetof(LookAtTargetData, UseQuicklySlerpSpeed) == 0x1C, "LookAtTargetData.UseQuicklySlerpSpeed offset mismatch");
static_assert(offsetof(LookAtTargetData, ApplyConstraintOnUpdate) == 0x1D, "LookAtTargetData.ApplyConstraintOnUpdate offset mismatch");
static_assert(offsetof(LookAtTargetData, UseDynamicTargetDistance) == 0x1E, "LookAtTargetData.UseDynamicTargetDistance offset mismatch");
static_assert(offsetof(LookAtTargetData, LastFrameLookAtDirection) == 0x20, "LookAtTargetData.LastFrameLookAtDirection offset mismatch");
static_assert(offsetof(LookAtTargetData, Weight) == 0x2C, "LookAtTargetData.Weight offset mismatch");
static_assert(offsetof(LookAtTargetData, CurveBlender) == 0x30, "LookAtTargetData.CurveBlender offset mismatch");
static_assert(offsetof(LookAtTargetData, m_Root) == 0x58, "LookAtTargetData.m_Root offset mismatch");
static_assert(offsetof(LookAtTargetData, m_Solver) == 0x60, "LookAtTargetData.m_Solver offset mismatch");
static_assert(offsetof(LookAtTargetData, m_TargetLookAtPos) == 0x68, "LookAtTargetData.m_TargetLookAtPos offset mismatch");
static_assert(offsetof(LookAtTargetData, m_LookAtPosLocal) == 0x74, "LookAtTargetData.m_LookAtPosLocal offset mismatch");
static_assert(offsetof(LookAtTargetData, m_Enabled) == 0x80, "LookAtTargetData.m_Enabled offset mismatch");
static_assert(offsetof(LookAtTargetData, m_DisabledCauses) == 0x84, "LookAtTargetData.m_DisabledCauses offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
