#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAbilityManualTriggerType.h"

#define RPG_GAMECORE_ADVENTUREABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F470E50)
#define RPG_GAMECORE_ADVENTUREABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F470E20)
#define RPG_GAMECORE_ADVENTUREABILITYCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F470E60)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18212u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Modifiers = 0x58u;
    static constexpr ::std::size_t kField_OnAbort = 0x60u;
    static constexpr ::std::size_t kField_ManualTriggerType = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F470E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F470E20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F470E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAbilityConfig_TypeDefinitionIndex = 18212u;
#pragma pack(push, 1)
class AdventureAbilityConfig : public ::RPG::GameCore::AbilityConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureModifierConfig*>* Modifiers; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAbort; // 0x60
    ::RPG::GameCore::AdventureAbilityManualTriggerType ManualTriggerType; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F470E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F470E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAbilityConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F470E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAbilityConfig) == 0x70, "AdventureAbilityConfig size mismatch");
static_assert(offsetof(AdventureAbilityConfig, Modifiers) == 0x58, "AdventureAbilityConfig.Modifiers offset mismatch");
static_assert(offsetof(AdventureAbilityConfig, OnAbort) == 0x60, "AdventureAbilityConfig.OnAbort offset mismatch");
static_assert(offsetof(AdventureAbilityConfig, ManualTriggerType) == 0x68, "AdventureAbilityConfig.ManualTriggerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
