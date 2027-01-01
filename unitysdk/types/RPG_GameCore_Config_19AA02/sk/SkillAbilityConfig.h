#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKILLABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC45EA0)
#define RPG_GAMECORE_SKILLABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC45D80)

namespace RPG::GameCore {
namespace offsets {
struct SkillAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16173u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Skill = 0x10u;
    static constexpr ::std::size_t kField_AbilityList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC45EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC45D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillAbilityConfig_TypeDefinitionIndex = 16173u;
#pragma pack(push, 1)
class SkillAbilityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Skill; // 0x10
    ::Il2CppArray<::System::String*>* AbilityList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC45EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC45D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillAbilityConfig) == 0x20, "SkillAbilityConfig size mismatch");
static_assert(offsetof(SkillAbilityConfig, Skill) == 0x10, "SkillAbilityConfig.Skill offset mismatch");
static_assert(offsetof(SkillAbilityConfig, AbilityList) == 0x18, "SkillAbilityConfig.AbilityList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
