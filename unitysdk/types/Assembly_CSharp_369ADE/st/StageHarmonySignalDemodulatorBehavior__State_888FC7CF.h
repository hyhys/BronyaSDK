#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF53ACC0)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xF53A660)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_MCIJCDNIODO_OFFSET UNITYSDK_OFFSET(0xF538FC0)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_JJOPJFHNHFI_OFFSET UNITYSDK_OFFSET(0xF53A950)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_KFNJNFDBKFA_OFFSET UNITYSDK_OFFSET(0xF53AA40)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDemodulatorBehavior__StateCurveController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74183u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitStateConnections = 0x10u;
    static constexpr ::std::size_t kField_StateCurves = 0x18u;
    static constexpr ::std::size_t kField_CurrentState = 0x20u;
    static constexpr ::std::size_t kField_m_FirstFrame = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53ACC0u;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xF53A660u;
    static constexpr ::std::uintptr_t kRva_MCIJCDNIODO = 0xF538FC0u;
    static constexpr ::std::uintptr_t kRva_JJOPJFHNHFI = 0xF53A950u;
    static constexpr ::std::uintptr_t kRva_KFNJNFDBKFA = 0xF53AA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalDemodulatorBehavior__StateCurveController_TypeDefinitionIndex = 74183u;
#pragma pack(push, 1)
class StageHarmonySignalDemodulatorBehavior__StateCurveController : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection*>* InitStateConnections; // 0x10
    ::Il2CppList<::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve*>* StateCurves; // 0x18
    ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve* CurrentState; // 0x20
    ::System::Boolean m_FirstFrame; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve*, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xF53A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCIJCDNIODO = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MCIJCDNIODO { static constexpr ::std::uintptr_t rva = 0xF538FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIJCDNIODO"; using Fn = Fn_MCIJCDNIODO; };
    ::System::Single MCIJCDNIODO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_MCIJCDNIODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_MCIJCDNIODO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJOPJFHNHFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJOPJFHNHFI { static constexpr ::std::uintptr_t rva = 0xF53A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJOPJFHNHFI"; using Fn = Fn_JJOPJFHNHFI; };
    ::System::Void JJOPJFHNHFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_JJOPJFHNHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_JJOPJFHNHFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFNJNFDBKFA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFNJNFDBKFA { static constexpr ::std::uintptr_t rva = 0xF53AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFNJNFDBKFA"; using Fn = Fn_KFNJNFDBKFA; };
    ::System::Void KFNJNFDBKFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_KFNJNFDBKFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVECONTROLLER_KFNJNFDBKFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalDemodulatorBehavior__StateCurveController) == 0x30, "StageHarmonySignalDemodulatorBehavior__StateCurveController size mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurveController, InitStateConnections) == 0x10, "StageHarmonySignalDemodulatorBehavior__StateCurveController.InitStateConnections offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurveController, StateCurves) == 0x18, "StageHarmonySignalDemodulatorBehavior__StateCurveController.StateCurves offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurveController, CurrentState) == 0x20, "StageHarmonySignalDemodulatorBehavior__StateCurveController.CurrentState offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurveController, m_FirstFrame) == 0x28, "StageHarmonySignalDemodulatorBehavior__StateCurveController.m_FirstFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
