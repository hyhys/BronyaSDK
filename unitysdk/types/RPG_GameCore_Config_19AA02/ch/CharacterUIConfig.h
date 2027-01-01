#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterHUDType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CrosshairType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialSkillButtonGroupType.h"

#define RPG_GAMECORE_CHARACTERUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F639EE0)
#define RPG_GAMECORE_CHARACTERUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F639CF0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HUDType = 0x10u;
    static constexpr ::std::size_t kField_ActionBarType = 0x14u;
    static constexpr ::std::size_t kField_CrosshairType = 0x18u;
    static constexpr ::std::size_t kField_SpecialSkillButtonGroupType = 0x1Cu;
    static constexpr ::std::size_t kField_EnergyBarConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F639EE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F639CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterUIConfig_TypeDefinitionIndex = 17148u;
#pragma pack(push, 1)
class CharacterUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CharacterHUDType HUDType; // 0x10
    ::RPG::GameCore::ActionBarType ActionBarType; // 0x14
    ::RPG::GameCore::CrosshairType CrosshairType; // 0x18
    ::RPG::GameCore::SpecialSkillButtonGroupType SpecialSkillButtonGroupType; // 0x1C
    ::RPG::GameCore::EnergyBarConfig* EnergyBarConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F639EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F639CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterUIConfig) == 0x28, "CharacterUIConfig size mismatch");
static_assert(offsetof(CharacterUIConfig, HUDType) == 0x10, "CharacterUIConfig.HUDType offset mismatch");
static_assert(offsetof(CharacterUIConfig, ActionBarType) == 0x14, "CharacterUIConfig.ActionBarType offset mismatch");
static_assert(offsetof(CharacterUIConfig, CrosshairType) == 0x18, "CharacterUIConfig.CrosshairType offset mismatch");
static_assert(offsetof(CharacterUIConfig, SpecialSkillButtonGroupType) == 0x1C, "CharacterUIConfig.SpecialSkillButtonGroupType offset mismatch");
static_assert(offsetof(CharacterUIConfig, EnergyBarConfig) == 0x20, "CharacterUIConfig.EnergyBarConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
