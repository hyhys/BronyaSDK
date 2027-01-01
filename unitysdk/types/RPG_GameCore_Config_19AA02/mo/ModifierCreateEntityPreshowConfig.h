#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MODIFIERCREATEENTITYPRESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9524B0)
#define RPG_GAMECORE_MODIFIERCREATEENTITYPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9522B0)

namespace RPG::GameCore {
namespace offsets {
struct ModifierCreateEntityPreshowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18964u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTypes = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_ActionDelayPreshowConfig = 0x20u;
    static constexpr ::std::size_t kField_CharacterType = 0x28u;
    static constexpr ::std::size_t kField_CharacterID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9524B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9522B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierCreateEntityPreshowConfig_TypeDefinitionIndex = 18964u;
#pragma pack(push, 1)
class ModifierCreateEntityPreshowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SkillType>* SkillTypes; // 0x10
    ::RPG::GameCore::PredicateConfig* Condition; // 0x18
    ::RPG::GameCore::ActionDelayPreshowConfig* ActionDelayPreshowConfig; // 0x20
    ::RPG::GameCore::EntityType CharacterType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* CharacterID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCREATEENTITYPRESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCREATEENTITYPRESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierCreateEntityPreshowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9522B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierCreateEntityPreshowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERCREATEENTITYPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierCreateEntityPreshowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERCREATEENTITYPRESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierCreateEntityPreshowConfig) == 0x38, "ModifierCreateEntityPreshowConfig size mismatch");
static_assert(offsetof(ModifierCreateEntityPreshowConfig, SkillTypes) == 0x10, "ModifierCreateEntityPreshowConfig.SkillTypes offset mismatch");
static_assert(offsetof(ModifierCreateEntityPreshowConfig, Condition) == 0x18, "ModifierCreateEntityPreshowConfig.Condition offset mismatch");
static_assert(offsetof(ModifierCreateEntityPreshowConfig, ActionDelayPreshowConfig) == 0x20, "ModifierCreateEntityPreshowConfig.ActionDelayPreshowConfig offset mismatch");
static_assert(offsetof(ModifierCreateEntityPreshowConfig, CharacterType) == 0x28, "ModifierCreateEntityPreshowConfig.CharacterType offset mismatch");
static_assert(offsetof(ModifierCreateEntityPreshowConfig, CharacterID) == 0x30, "ModifierCreateEntityPreshowConfig.CharacterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
