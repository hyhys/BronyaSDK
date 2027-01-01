#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATPRESETTURNACTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E3060)
#define RPG_GAMECORE_DICECOMBATPRESETTURNACTORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E2E20)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPresetTurnActorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16660u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Active = 0x10u;
    static constexpr ::std::size_t kField_RollConfig = 0x18u;
    static constexpr ::std::size_t kField_RollLimitedConfig = 0x20u;
    static constexpr ::std::size_t kField_ConfirmResult = 0x28u;
    static constexpr ::std::size_t kField_TacticsCardAutoRefreshConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E3060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E2E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPresetTurnActorConfig_TypeDefinitionIndex = 16660u;
#pragma pack(push, 1)
class DiceCombatPresetTurnActorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Active; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::RPG::GameCore::DiceCombatPresetTurnActorRollConfig*>* RollConfig; // 0x18
    ::RPG::GameCore::DiceCombatPresetTurnActorAddLimitedDiceConfig* RollLimitedConfig; // 0x20
    ::Il2CppArray<::System::Int32>* ConfirmResult; // 0x28
    ::Il2CppArray<::System::Int32>* TacticsCardAutoRefreshConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPRESETTURNACTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPRESETTURNACTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPresetTurnActorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPresetTurnActorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPRESETTURNACTORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPresetTurnActorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPRESETTURNACTORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPresetTurnActorConfig) == 0x38, "DiceCombatPresetTurnActorConfig size mismatch");
static_assert(offsetof(DiceCombatPresetTurnActorConfig, Active) == 0x10, "DiceCombatPresetTurnActorConfig.Active offset mismatch");
static_assert(offsetof(DiceCombatPresetTurnActorConfig, RollConfig) == 0x18, "DiceCombatPresetTurnActorConfig.RollConfig offset mismatch");
static_assert(offsetof(DiceCombatPresetTurnActorConfig, RollLimitedConfig) == 0x20, "DiceCombatPresetTurnActorConfig.RollLimitedConfig offset mismatch");
static_assert(offsetof(DiceCombatPresetTurnActorConfig, ConfirmResult) == 0x28, "DiceCombatPresetTurnActorConfig.ConfirmResult offset mismatch");
static_assert(offsetof(DiceCombatPresetTurnActorConfig, TacticsCardAutoRefreshConfig) == 0x30, "DiceCombatPresetTurnActorConfig.TacticsCardAutoRefreshConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
