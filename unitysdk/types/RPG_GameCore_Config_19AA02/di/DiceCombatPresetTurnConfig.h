#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DICECOMBATPRESETTURNCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E3280)
#define RPG_GAMECORE_DICECOMBATPRESETTURNCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E3170)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPresetTurnConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackerPreset = 0x10u;
    static constexpr ::std::size_t kField_DefenderPreset = 0x18u;
    static constexpr ::std::size_t kField_TeamMatePreset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E3280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E3170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPresetTurnConfig_TypeDefinitionIndex = 16661u;
#pragma pack(push, 1)
class DiceCombatPresetTurnConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DiceCombatPresetTurnActorConfig* AttackerPreset; // 0x10
    ::RPG::GameCore::DiceCombatPresetTurnActorConfig* DefenderPreset; // 0x18
    ::RPG::GameCore::DiceCombatPresetTurnActorConfig* TeamMatePreset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPRESETTURNCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPRESETTURNCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPresetTurnConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPresetTurnConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPRESETTURNCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPresetTurnConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPRESETTURNCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPresetTurnConfig) == 0x28, "DiceCombatPresetTurnConfig size mismatch");
static_assert(offsetof(DiceCombatPresetTurnConfig, AttackerPreset) == 0x10, "DiceCombatPresetTurnConfig.AttackerPreset offset mismatch");
static_assert(offsetof(DiceCombatPresetTurnConfig, DefenderPreset) == 0x18, "DiceCombatPresetTurnConfig.DefenderPreset offset mismatch");
static_assert(offsetof(DiceCombatPresetTurnConfig, TeamMatePreset) == 0x20, "DiceCombatPresetTurnConfig.TeamMatePreset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
