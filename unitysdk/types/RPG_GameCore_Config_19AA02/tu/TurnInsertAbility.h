#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TURNINSERTABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD206E0)
#define RPG_GAMECORE_TURNINSERTABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD20660)
#define RPG_GAMECORE_TURNINSERTABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD20730)

namespace RPG::GameCore {
namespace offsets {
struct TurnInsertAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23734u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_AbilityTag = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_AbilityTarget = 0x30u;
    static constexpr ::std::size_t kField_AbortBehaviorFlags = 0x38u;
    static constexpr ::std::size_t kField_InsertAbilityPriority = 0x40u;
    static constexpr ::std::size_t kField_InsertConditionPriority = 0x48u;
    static constexpr ::std::size_t kField_DynamicValues = 0x50u;
    static constexpr ::std::size_t kField_OwnerAliveState = 0x58u;
    static constexpr ::std::size_t kField_TargetAliveState = 0x5Au;
    static constexpr ::std::size_t kField_CanRunOnUnselectableTarget = 0x5Cu;
    static constexpr ::std::size_t kField_ShowInActionBar = 0x5Du;
    static constexpr ::std::size_t kField_PreCheck = 0x60u;
    static constexpr ::std::size_t kField_ActivePredicate = 0x68u;
    static constexpr ::std::size_t kField_CanRunAfterFightFinish = 0x70u;
    static constexpr ::std::size_t kField_AutoStandbyOnAbilityFinish = 0x71u;
    static constexpr ::std::size_t kField_Silence = 0x72u;
    static constexpr ::std::size_t kField_IgnoreMuteAction = 0x73u;
    static constexpr ::std::size_t kField_CustomFlags = 0x78u;
    static constexpr ::std::size_t kField_ActionBarUIConfig = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD206E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD20660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD20730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnInsertAbility_TypeDefinitionIndex = 23734u;
#pragma pack(push, 1)
class TurnInsertAbility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* AbilityName; // 0x18
    ::RPG::GameCore::JsonEnum* AbilityTag; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::TargetEvaluator* AbilityTarget; // 0x30
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* AbortBehaviorFlags; // 0x38
    ::System::String* InsertAbilityPriority; // 0x40
    ::RPG::GameCore::ConditionPriority* InsertConditionPriority; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x50
    ::RPG::GameCore::AliveStateMask OwnerAliveState; // 0x58
    ::RPG::GameCore::AliveStateMask TargetAliveState; // 0x5A
    ::System::Boolean CanRunOnUnselectableTarget; // 0x5C
    ::System::Boolean ShowInActionBar; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::RPG::GameCore::TurnInsertAbilityConditionBase* PreCheck; // 0x60
    ::RPG::GameCore::PredicateConfig* ActivePredicate; // 0x68
    ::System::Boolean CanRunAfterFightFinish; // 0x70
    ::System::Boolean AutoStandbyOnAbilityFinish; // 0x71
    ::System::Boolean Silence; // 0x72
    ::System::Boolean IgnoreMuteAction; // 0x73
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* CustomFlags; // 0x78
    ::RPG::GameCore::ActionBarUIConfig* ActionBarUIConfig; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD206E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD20660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD20730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnInsertAbility) == 0x88, "TurnInsertAbility size mismatch");
static_assert(offsetof(TurnInsertAbility, AbilityName) == 0x18, "TurnInsertAbility.AbilityName offset mismatch");
static_assert(offsetof(TurnInsertAbility, AbilityTag) == 0x20, "TurnInsertAbility.AbilityTag offset mismatch");
static_assert(offsetof(TurnInsertAbility, TargetType) == 0x28, "TurnInsertAbility.TargetType offset mismatch");
static_assert(offsetof(TurnInsertAbility, AbilityTarget) == 0x30, "TurnInsertAbility.AbilityTarget offset mismatch");
static_assert(offsetof(TurnInsertAbility, AbortBehaviorFlags) == 0x38, "TurnInsertAbility.AbortBehaviorFlags offset mismatch");
static_assert(offsetof(TurnInsertAbility, InsertAbilityPriority) == 0x40, "TurnInsertAbility.InsertAbilityPriority offset mismatch");
static_assert(offsetof(TurnInsertAbility, InsertConditionPriority) == 0x48, "TurnInsertAbility.InsertConditionPriority offset mismatch");
static_assert(offsetof(TurnInsertAbility, DynamicValues) == 0x50, "TurnInsertAbility.DynamicValues offset mismatch");
static_assert(offsetof(TurnInsertAbility, OwnerAliveState) == 0x58, "TurnInsertAbility.OwnerAliveState offset mismatch");
static_assert(offsetof(TurnInsertAbility, TargetAliveState) == 0x5A, "TurnInsertAbility.TargetAliveState offset mismatch");
static_assert(offsetof(TurnInsertAbility, CanRunOnUnselectableTarget) == 0x5C, "TurnInsertAbility.CanRunOnUnselectableTarget offset mismatch");
static_assert(offsetof(TurnInsertAbility, ShowInActionBar) == 0x5D, "TurnInsertAbility.ShowInActionBar offset mismatch");
static_assert(offsetof(TurnInsertAbility, PreCheck) == 0x60, "TurnInsertAbility.PreCheck offset mismatch");
static_assert(offsetof(TurnInsertAbility, ActivePredicate) == 0x68, "TurnInsertAbility.ActivePredicate offset mismatch");
static_assert(offsetof(TurnInsertAbility, CanRunAfterFightFinish) == 0x70, "TurnInsertAbility.CanRunAfterFightFinish offset mismatch");
static_assert(offsetof(TurnInsertAbility, AutoStandbyOnAbilityFinish) == 0x71, "TurnInsertAbility.AutoStandbyOnAbilityFinish offset mismatch");
static_assert(offsetof(TurnInsertAbility, Silence) == 0x72, "TurnInsertAbility.Silence offset mismatch");
static_assert(offsetof(TurnInsertAbility, IgnoreMuteAction) == 0x73, "TurnInsertAbility.IgnoreMuteAction offset mismatch");
static_assert(offsetof(TurnInsertAbility, CustomFlags) == 0x78, "TurnInsertAbility.CustomFlags offset mismatch");
static_assert(offsetof(TurnInsertAbility, ActionBarUIConfig) == 0x80, "TurnInsertAbility.ActionBarUIConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
