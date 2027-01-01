#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63D990)
#define RPG_GAMECORE_CHENLINGABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63D780)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16233u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilitySequence = 0x10u;
    static constexpr ::std::size_t kField_AbilityCastCondition = 0x18u;
    static constexpr ::std::size_t kField_CDTime = 0x20u;
    static constexpr ::std::size_t kField_IsReleasedOnlyOnce = 0x28u;
    static constexpr ::std::size_t kField_PreLoadResList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63D990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63D780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingAbilityConfig_TypeDefinitionIndex = 16233u;
#pragma pack(push, 1)
class ChenLingAbilityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* AbilitySequence; // 0x10
    ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker* AbilityCastCondition; // 0x18
    ::RPG::GameCore::BaseChenLingBattleValueGetter* CDTime; // 0x20
    ::System::Boolean IsReleasedOnlyOnce; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::System::String*>* PreLoadResList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingAbilityConfig) == 0x38, "ChenLingAbilityConfig size mismatch");
static_assert(offsetof(ChenLingAbilityConfig, AbilitySequence) == 0x10, "ChenLingAbilityConfig.AbilitySequence offset mismatch");
static_assert(offsetof(ChenLingAbilityConfig, AbilityCastCondition) == 0x18, "ChenLingAbilityConfig.AbilityCastCondition offset mismatch");
static_assert(offsetof(ChenLingAbilityConfig, CDTime) == 0x20, "ChenLingAbilityConfig.CDTime offset mismatch");
static_assert(offsetof(ChenLingAbilityConfig, IsReleasedOnlyOnce) == 0x28, "ChenLingAbilityConfig.IsReleasedOnlyOnce offset mismatch");
static_assert(offsetof(ChenLingAbilityConfig, PreLoadResList) == 0x30, "ChenLingAbilityConfig.PreLoadResList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
