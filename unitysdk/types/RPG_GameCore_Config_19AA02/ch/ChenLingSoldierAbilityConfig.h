#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGSOLDIERABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F652E20)
#define RPG_GAMECORE_CHENLINGSOLDIERABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F652D40)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingSoldierAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16231u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ability = 0x10u;
    static constexpr ::std::size_t kField_PromotionAbility = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F652E20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F652D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierAbilityConfig_TypeDefinitionIndex = 16231u;
#pragma pack(push, 1)
class ChenLingSoldierAbilityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingAbilityConfig* Ability; // 0x10
    ::RPG::GameCore::ChenLingAbilityConfig* PromotionAbility; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F652E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F652D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingSoldierAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSOLDIERABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingSoldierAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSOLDIERABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierAbilityConfig) == 0x20, "ChenLingSoldierAbilityConfig size mismatch");
static_assert(offsetof(ChenLingSoldierAbilityConfig, Ability) == 0x10, "ChenLingSoldierAbilityConfig.Ability offset mismatch");
static_assert(offsetof(ChenLingSoldierAbilityConfig, PromotionAbility) == 0x18, "ChenLingSoldierAbilityConfig.PromotionAbility offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
