#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonySignalDemodulatorBehavior__State_16FA0C1C.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF53A870)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_PMMOJDEDBBE_OFFSET UNITYSDK_OFFSET(0xF53A590)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_GET_NEXTSTATENAME_OFFSET UNITYSDK_OFFSET(0xF53A880)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextStateIndex = 0x10u;
    static constexpr ::std::size_t kField_UseCondition = 0x14u;
    static constexpr ::std::size_t kField_StateCondition = 0x18u;
    static constexpr ::std::size_t kField_ThresholdValue = 0x1Cu;
    static constexpr ::std::size_t kField_m_OnwerController = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53A870u;
    static constexpr ::std::uintptr_t kRva_PMMOJDEDBBE = 0xF53A590u;
    static constexpr ::std::uintptr_t kRva_get_NextStateName = 0xF53A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection_TypeDefinitionIndex = 74180u;
#pragma pack(push, 1)
class StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection : public ::Il2CppObject {
public:
    using StateConditionType = ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection__StateConditionType;
    ::System::Int32 NextStateIndex; // 0x10
    ::System::Boolean UseCondition; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection__StateConditionType StateCondition; // 0x18
    ::System::Single ThresholdValue; // 0x1C
    ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurveController* m_OnwerController; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMOJDEDBBE = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PMMOJDEDBBE { static constexpr ::std::uintptr_t rva = 0xF53A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMOJDEDBBE"; using Fn = Fn_PMMOJDEDBBE; };
    ::System::Boolean PMMOJDEDBBE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_PMMOJDEDBBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_PMMOJDEDBBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextStateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextStateName { static constexpr ::std::uintptr_t rva = 0xF53A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextStateName"; using Fn = Fn_get_NextStateName; };
    ::System::String* get_NextStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_GET_NEXTSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORBEHAVIOR_STATECURVE_STATECONNECTION_GET_NEXTSTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection) == 0x28, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection size mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection, NextStateIndex) == 0x10, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection.NextStateIndex offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection, UseCondition) == 0x14, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection.UseCondition offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection, StateCondition) == 0x18, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection.StateCondition offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection, ThresholdValue) == 0x1C, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection.ThresholdValue offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection, m_OnwerController) == 0x20, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection.m_OnwerController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
