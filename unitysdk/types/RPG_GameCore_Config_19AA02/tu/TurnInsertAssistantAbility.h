#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TURNINSERTASSISTANTABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD22300)
#define RPG_GAMECORE_TURNINSERTASSISTANTABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD222A0)
#define RPG_GAMECORE_TURNINSERTASSISTANTABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD22340)

namespace RPG::GameCore {
namespace offsets {
struct TurnInsertAssistantAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24672u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssistantAbilityID = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_AbilityTarget = 0x28u;
    static constexpr ::std::size_t kField_TriggerOnLimbo = 0x30u;
    static constexpr ::std::size_t kField_AbortBehaviorFlags = 0x38u;
    static constexpr ::std::size_t kField_Priority = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD22300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD222A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD22340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnInsertAssistantAbility_TypeDefinitionIndex = 24672u;
#pragma pack(push, 1)
class TurnInsertAssistantAbility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AssistantAbilityID; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::TargetEvaluator* AbilityTarget; // 0x28
    ::System::Boolean TriggerOnLimbo; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* AbortBehaviorFlags; // 0x38
    ::System::Int32 Priority; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD22300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTASSISTANTABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTASSISTANTABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAssistantAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAssistantAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTASSISTANTABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAssistantAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTASSISTANTABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAssistantAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD22340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAssistantAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTASSISTANTABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAssistantAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTASSISTANTABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnInsertAssistantAbility) == 0x48, "TurnInsertAssistantAbility size mismatch");
static_assert(offsetof(TurnInsertAssistantAbility, AssistantAbilityID) == 0x18, "TurnInsertAssistantAbility.AssistantAbilityID offset mismatch");
static_assert(offsetof(TurnInsertAssistantAbility, TargetType) == 0x20, "TurnInsertAssistantAbility.TargetType offset mismatch");
static_assert(offsetof(TurnInsertAssistantAbility, AbilityTarget) == 0x28, "TurnInsertAssistantAbility.AbilityTarget offset mismatch");
static_assert(offsetof(TurnInsertAssistantAbility, TriggerOnLimbo) == 0x30, "TurnInsertAssistantAbility.TriggerOnLimbo offset mismatch");
static_assert(offsetof(TurnInsertAssistantAbility, AbortBehaviorFlags) == 0x38, "TurnInsertAssistantAbility.AbortBehaviorFlags offset mismatch");
static_assert(offsetof(TurnInsertAssistantAbility, Priority) == 0x40, "TurnInsertAssistantAbility.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
