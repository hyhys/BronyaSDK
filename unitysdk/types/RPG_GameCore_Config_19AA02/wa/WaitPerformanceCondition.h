#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattlePerformanceCondition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITPERFORMANCECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD596D0)
#define RPG_GAMECORE_WAITPERFORMANCECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD59660)
#define RPG_GAMECORE_WAITPERFORMANCECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD59710)

namespace RPG::GameCore {
namespace offsets {
struct WaitPerformanceCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24472u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionType = 0x18u;
    static constexpr ::std::size_t kField_ActiveCustomString = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_TargetAliveState = 0x30u;
    static constexpr ::std::size_t kField_SkillName = 0x38u;
    static constexpr ::std::size_t kField_InsertAbilityName = 0x40u;
    static constexpr ::std::size_t kField_SuccessTaskList = 0x48u;
    static constexpr ::std::size_t kField_TurnBeginIgnoreTargetType = 0x50u;
    static constexpr ::std::size_t kField_Repeat = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD596D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD59660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD59710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitPerformanceCondition_TypeDefinitionIndex = 24472u;
#pragma pack(push, 1)
class WaitPerformanceCondition : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::BattlePerformanceCondition ConditionType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* ActiveCustomString; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::AliveStateMask TargetAliveState; // 0x30
    ::std::uint8_t _pad_0x32[0x6];
    ::System::String* SkillName; // 0x38
    ::System::String* InsertAbilityName; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SuccessTaskList; // 0x48
    ::System::Boolean TurnBeginIgnoreTargetType; // 0x50
    ::System::Boolean Repeat; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD596D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPERFORMANCECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPERFORMANCECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPerformanceCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD59660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPerformanceCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPERFORMANCECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPerformanceCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPERFORMANCECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPerformanceCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD59710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPerformanceCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPERFORMANCECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPerformanceCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPERFORMANCECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitPerformanceCondition) == 0x58, "WaitPerformanceCondition size mismatch");
static_assert(offsetof(WaitPerformanceCondition, ConditionType) == 0x18, "WaitPerformanceCondition.ConditionType offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, ActiveCustomString) == 0x20, "WaitPerformanceCondition.ActiveCustomString offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, TargetType) == 0x28, "WaitPerformanceCondition.TargetType offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, TargetAliveState) == 0x30, "WaitPerformanceCondition.TargetAliveState offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, SkillName) == 0x38, "WaitPerformanceCondition.SkillName offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, InsertAbilityName) == 0x40, "WaitPerformanceCondition.InsertAbilityName offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, SuccessTaskList) == 0x48, "WaitPerformanceCondition.SuccessTaskList offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, TurnBeginIgnoreTargetType) == 0x50, "WaitPerformanceCondition.TurnBeginIgnoreTargetType offset mismatch");
static_assert(offsetof(WaitPerformanceCondition, Repeat) == 0x51, "WaitPerformanceCondition.Repeat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
