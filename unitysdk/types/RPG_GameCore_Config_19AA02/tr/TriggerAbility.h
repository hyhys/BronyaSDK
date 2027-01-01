#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFF0C0)
#define RPG_GAMECORE_TRIGGERABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCFF090)
#define RPG_GAMECORE_TRIGGERABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCFF0D0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23757u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AbilityInherentTargetType = 0x20u;
    static constexpr ::std::size_t kField_AbilityInherentTargetPredicate = 0x28u;
    static constexpr ::std::size_t kField_AbilityName = 0x30u;
    static constexpr ::std::size_t kField_IsSkillPerform = 0x38u;
    static constexpr ::std::size_t kField_DynamicValues = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFF0C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCFF090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCFF0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerAbility_TypeDefinitionIndex = 23757u;
#pragma pack(push, 1)
class TriggerAbility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* AbilityInherentTargetType; // 0x20
    ::RPG::GameCore::PredicateConfig* AbilityInherentTargetPredicate; // 0x28
    ::RPG::GameCore::DynamicString* AbilityName; // 0x30
    ::System::Boolean IsSkillPerform; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCFF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCFF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerAbility) == 0x48, "TriggerAbility size mismatch");
static_assert(offsetof(TriggerAbility, TargetType) == 0x18, "TriggerAbility.TargetType offset mismatch");
static_assert(offsetof(TriggerAbility, AbilityInherentTargetType) == 0x20, "TriggerAbility.AbilityInherentTargetType offset mismatch");
static_assert(offsetof(TriggerAbility, AbilityInherentTargetPredicate) == 0x28, "TriggerAbility.AbilityInherentTargetPredicate offset mismatch");
static_assert(offsetof(TriggerAbility, AbilityName) == 0x30, "TriggerAbility.AbilityName offset mismatch");
static_assert(offsetof(TriggerAbility, IsSkillPerform) == 0x38, "TriggerAbility.IsSkillPerform offset mismatch");
static_assert(offsetof(TriggerAbility, DynamicValues) == 0x40, "TriggerAbility.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
