#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersBrickModifierTypeConfig.h"

#define RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD6F70)
#define RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD6F20)
#define RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD6F80)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersPresetBrickComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19761u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_ModifierType = 0x14u;
    static constexpr ::std::size_t kField_IvyTimes = 0x18u;
    static constexpr ::std::size_t kField_IvyID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD6F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD6F20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD6F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPresetBrickComponentConfig_TypeDefinitionIndex = 19761u;
#pragma pack(push, 1)
class TeamTowersPresetBrickComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::TeamTowersBrickModifierTypeConfig ModifierType; // 0x14
    ::System::UInt32 IvyTimes; // 0x18
    ::System::UInt32 IvyID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersPresetBrickComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersPresetBrickComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersPresetBrickComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersPresetBrickComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersPresetBrickComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersPresetBrickComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSPRESETBRICKCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPresetBrickComponentConfig) == 0x20, "TeamTowersPresetBrickComponentConfig size mismatch");
static_assert(offsetof(TeamTowersPresetBrickComponentConfig, Enabled) == 0x10, "TeamTowersPresetBrickComponentConfig.Enabled offset mismatch");
static_assert(offsetof(TeamTowersPresetBrickComponentConfig, ModifierType) == 0x14, "TeamTowersPresetBrickComponentConfig.ModifierType offset mismatch");
static_assert(offsetof(TeamTowersPresetBrickComponentConfig, IvyTimes) == 0x18, "TeamTowersPresetBrickComponentConfig.IvyTimes offset mismatch");
static_assert(offsetof(TeamTowersPresetBrickComponentConfig, IvyID) == 0x1C, "TeamTowersPresetBrickComponentConfig.IvyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
