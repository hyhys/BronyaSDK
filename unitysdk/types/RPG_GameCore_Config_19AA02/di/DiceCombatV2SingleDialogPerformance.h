#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatV2DialogPerformanceGenderSpec.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatV2DialogPerformanceTiming.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATV2SINGLEDIALOGPERFORMANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E8780)
#define RPG_GAMECORE_DICECOMBATV2SINGLEDIALOGPERFORMANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E8490)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatV2SingleDialogPerformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16715u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerCondition = 0x10u;
    static constexpr ::std::size_t kField_Timing = 0x18u;
    static constexpr ::std::size_t kField_MaxTriggerCount = 0x1Cu;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_TalkIDList = 0x28u;
    static constexpr ::std::size_t kField_SkipBeforeBossChangePhase = 0x30u;
    static constexpr ::std::size_t kField_GenderSpec = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E8780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E8490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SingleDialogPerformance_TypeDefinitionIndex = 16715u;
#pragma pack(push, 1)
class DiceCombatV2SingleDialogPerformance : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DiceCombatV2SingleDialogPerformanceTriggerCondition* TriggerCondition; // 0x10
    ::RPG::GameCore::DiceCombatV2DialogPerformanceTiming Timing; // 0x18
    ::System::Int32 MaxTriggerCount; // 0x1C
    ::System::Int32 Priority; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::UInt32>* TalkIDList; // 0x28
    ::System::Boolean SkipBeforeBossChangePhase; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::DiceCombatV2DialogPerformanceGenderSpec GenderSpec; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATV2SINGLEDIALOGPERFORMANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATV2SINGLEDIALOGPERFORMANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATV2SINGLEDIALOGPERFORMANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATV2SINGLEDIALOGPERFORMANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SingleDialogPerformance) == 0x38, "DiceCombatV2SingleDialogPerformance size mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, TriggerCondition) == 0x10, "DiceCombatV2SingleDialogPerformance.TriggerCondition offset mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, Timing) == 0x18, "DiceCombatV2SingleDialogPerformance.Timing offset mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, MaxTriggerCount) == 0x1C, "DiceCombatV2SingleDialogPerformance.MaxTriggerCount offset mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, Priority) == 0x20, "DiceCombatV2SingleDialogPerformance.Priority offset mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, TalkIDList) == 0x28, "DiceCombatV2SingleDialogPerformance.TalkIDList offset mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, SkipBeforeBossChangePhase) == 0x30, "DiceCombatV2SingleDialogPerformance.SkipBeforeBossChangePhase offset mismatch");
static_assert(offsetof(DiceCombatV2SingleDialogPerformance, GenderSpec) == 0x34, "DiceCombatV2SingleDialogPerformance.GenderSpec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
