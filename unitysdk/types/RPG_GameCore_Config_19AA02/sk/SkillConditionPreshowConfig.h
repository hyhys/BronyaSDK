#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKILLCONDITIONPRESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC45FC0)
#define RPG_GAMECORE_SKILLCONDITIONPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC45EB0)

namespace RPG::GameCore {
namespace offsets {
struct SkillConditionPreshowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18962u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Condition = 0x10u;
    static constexpr ::std::size_t kField_ActionDelayPreshowConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC45FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC45EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillConditionPreshowConfig_TypeDefinitionIndex = 18962u;
#pragma pack(push, 1)
class SkillConditionPreshowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PredicateConfig* Condition; // 0x10
    ::RPG::GameCore::ActionDelayPreshowConfig* ActionDelayPreshowConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC45FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCONDITIONPRESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCONDITIONPRESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillConditionPreshowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC45EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillConditionPreshowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCONDITIONPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillConditionPreshowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCONDITIONPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillConditionPreshowConfig) == 0x20, "SkillConditionPreshowConfig size mismatch");
static_assert(offsetof(SkillConditionPreshowConfig, Condition) == 0x10, "SkillConditionPreshowConfig.Condition offset mismatch");
static_assert(offsetof(SkillConditionPreshowConfig, ActionDelayPreshowConfig) == 0x18, "SkillConditionPreshowConfig.ActionDelayPreshowConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
