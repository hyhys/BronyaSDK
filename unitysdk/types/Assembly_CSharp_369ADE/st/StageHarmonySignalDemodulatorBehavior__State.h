#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonySignalDemodulatorBehavior__State_43450A82.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xF53A730)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_DPDJNAHGDPO_OFFSET UNITYSDK_OFFSET(0xF539F00)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_PHOAPGEEIMD_OFFSET UNITYSDK_OFFSET(0xF539F50)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_MCIJCDNIODO_OFFSET UNITYSDK_OFFSET(0xF539FA0)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_DPAOAFKBMEI_OFFSET UNITYSDK_OFFSET(0xF53A260)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_IECCFGIPGEJ_OFFSET UNITYSDK_OFFSET(0xF53A020)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_LFHHOIGAAKP_OFFSET UNITYSDK_OFFSET(0xF53A340)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_GET_ONESTEPDURATION_OFFSET UNITYSDK_OFFSET(0xF53A2A0)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDemodulatorBehavior__StateCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74179u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_CurveID = 0x18u;
    static constexpr ::std::size_t kField_ToOtherStateMode = 0x1Cu;
    static constexpr ::std::size_t kField_StateConnections = 0x20u;
    static constexpr ::std::size_t kField_m_AnimCurve = 0x28u;
    static constexpr ::std::size_t kField_m_Timer = 0x30u;
    static constexpr ::std::size_t kField_m_LastPlayerRatio = 0x34u;
    static constexpr ::std::size_t kField_Controller = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53A730u;
    static constexpr ::std::uintptr_t kRva_DPDJNAHGDPO = 0xF539F00u;
    static constexpr ::std::uintptr_t kRva_PHOAPGEEIMD = 0xF539F50u;
    static constexpr ::std::uintptr_t kRva_MCIJCDNIODO = 0xF539FA0u;
    static constexpr ::std::uintptr_t kRva_DPAOAFKBMEI = 0xF53A260u;
    static constexpr ::std::uintptr_t kRva_IECCFGIPGEJ = 0xF53A020u;
    static constexpr ::std::uintptr_t kRva_LFHHOIGAAKP = 0xF53A340u;
    static constexpr ::std::uintptr_t kRva_get_OneStepDuration = 0xF53A2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalDemodulatorBehavior__StateCurve_TypeDefinitionIndex = 74179u;
#pragma pack(push, 1)
class StageHarmonySignalDemodulatorBehavior__StateCurve : public ::Il2CppObject {
public:
    using StateConnection = ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection;
    using ToOtherStateType = ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__ToOtherStateType;
    ::System::String* StateName; // 0x10
    ::System::Int32 CurveID; // 0x18
    ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__ToOtherStateType ToOtherStateMode; // 0x1C
    ::Il2CppList<::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection*>* StateConnections; // 0x20
    ::UnityEngine::AnimationCurve* m_AnimCurve; // 0x28
    ::System::Single m_Timer; // 0x30
    ::System::Single m_LastPlayerRatio; // 0x34
    ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurveController* Controller; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDJNAHGDPO = ::System::Void (*)(void*, ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurveController*, const ::MethodInfo*);
    struct Hook_DPDJNAHGDPO { static constexpr ::std::uintptr_t rva = 0xF539F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDJNAHGDPO"; using Fn = Fn_DPDJNAHGDPO; };
    ::System::Void DPDJNAHGDPO(::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurveController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_DPDJNAHGDPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurveController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_DPDJNAHGDPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHOAPGEEIMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHOAPGEEIMD { static constexpr ::std::uintptr_t rva = 0xF539F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOAPGEEIMD"; using Fn = Fn_PHOAPGEEIMD; };
    ::System::Void PHOAPGEEIMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_PHOAPGEEIMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_PHOAPGEEIMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCIJCDNIODO = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MCIJCDNIODO { static constexpr ::std::uintptr_t rva = 0xF539FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIJCDNIODO"; using Fn = Fn_MCIJCDNIODO; };
    ::System::Single MCIJCDNIODO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_MCIJCDNIODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_MCIJCDNIODO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPAOAFKBMEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPAOAFKBMEI { static constexpr ::std::uintptr_t rva = 0xF53A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPAOAFKBMEI"; using Fn = Fn_DPAOAFKBMEI; };
    ::System::Void DPAOAFKBMEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_DPAOAFKBMEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_DPAOAFKBMEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECCFGIPGEJ = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IECCFGIPGEJ { static constexpr ::std::uintptr_t rva = 0xF53A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECCFGIPGEJ"; using Fn = Fn_IECCFGIPGEJ; };
    ::System::Single IECCFGIPGEJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_IECCFGIPGEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_IECCFGIPGEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFHHOIGAAKP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFHHOIGAAKP { static constexpr ::std::uintptr_t rva = 0xF53A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFHHOIGAAKP"; using Fn = Fn_LFHHOIGAAKP; };
    ::System::Void LFHHOIGAAKP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_LFHHOIGAAKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_LFHHOIGAAKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OneStepDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OneStepDuration { static constexpr ::std::uintptr_t rva = 0xF53A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OneStepDuration"; using Fn = Fn_get_OneStepDuration; };
    ::System::Single get_OneStepDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_GET_ONESTEPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_GET_ONESTEPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalDemodulatorBehavior__StateCurve) == 0x40, "StageHarmonySignalDemodulatorBehavior__StateCurve size mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, StateName) == 0x10, "StageHarmonySignalDemodulatorBehavior__StateCurve.StateName offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, CurveID) == 0x18, "StageHarmonySignalDemodulatorBehavior__StateCurve.CurveID offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, ToOtherStateMode) == 0x1C, "StageHarmonySignalDemodulatorBehavior__StateCurve.ToOtherStateMode offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, StateConnections) == 0x20, "StageHarmonySignalDemodulatorBehavior__StateCurve.StateConnections offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, m_AnimCurve) == 0x28, "StageHarmonySignalDemodulatorBehavior__StateCurve.m_AnimCurve offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, m_Timer) == 0x30, "StageHarmonySignalDemodulatorBehavior__StateCurve.m_Timer offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, m_LastPlayerRatio) == 0x34, "StageHarmonySignalDemodulatorBehavior__StateCurve.m_LastPlayerRatio offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve, Controller) == 0x38, "StageHarmonySignalDemodulatorBehavior__StateCurve.Controller offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
