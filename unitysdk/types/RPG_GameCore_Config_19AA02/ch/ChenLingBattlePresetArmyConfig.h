#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEPRESETARMYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6467F0)
#define RPG_GAMECORE_CHENLINGBATTLEPRESETARMYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6463E0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattlePresetArmyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16219u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoldierID = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_IsPromoted = 0x18u;
    static constexpr ::std::size_t kField_Enhancements = 0x20u;
    static constexpr ::std::size_t kField_GridIndex = 0x28u;
    static constexpr ::std::size_t kField_AtkRatio = 0x2Cu;
    static constexpr ::std::size_t kField_HPRatio = 0x30u;
    static constexpr ::std::size_t kField_MoveSpeedRatio = 0x34u;
    static constexpr ::std::size_t kField_AttackRangeRatio = 0x38u;
    static constexpr ::std::size_t kField_AttackCDRatio = 0x3Cu;
    static constexpr ::std::size_t kField_CrtChanceRatio = 0x40u;
    static constexpr ::std::size_t kField_CrtDamageRatio = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6467F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6463E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattlePresetArmyConfig_TypeDefinitionIndex = 16219u;
#pragma pack(push, 1)
class ChenLingBattlePresetArmyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SoldierID; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::Boolean IsPromoted; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::ChenLingBattlePresetEnhancementConfig*>* Enhancements; // 0x20
    ::System::UInt32 GridIndex; // 0x28
    ::System::Single AtkRatio; // 0x2C
    ::System::Single HPRatio; // 0x30
    ::System::Single MoveSpeedRatio; // 0x34
    ::System::Single AttackRangeRatio; // 0x38
    ::System::Single AttackCDRatio; // 0x3C
    ::System::Single CrtChanceRatio; // 0x40
    ::System::Single CrtDamageRatio; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6467F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPRESETARMYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPRESETARMYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePresetArmyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6463E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattlePresetArmyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPRESETARMYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePresetArmyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPRESETARMYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattlePresetArmyConfig) == 0x48, "ChenLingBattlePresetArmyConfig size mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, SoldierID) == 0x10, "ChenLingBattlePresetArmyConfig.SoldierID offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, Level) == 0x14, "ChenLingBattlePresetArmyConfig.Level offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, IsPromoted) == 0x18, "ChenLingBattlePresetArmyConfig.IsPromoted offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, Enhancements) == 0x20, "ChenLingBattlePresetArmyConfig.Enhancements offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, GridIndex) == 0x28, "ChenLingBattlePresetArmyConfig.GridIndex offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, AtkRatio) == 0x2C, "ChenLingBattlePresetArmyConfig.AtkRatio offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, HPRatio) == 0x30, "ChenLingBattlePresetArmyConfig.HPRatio offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, MoveSpeedRatio) == 0x34, "ChenLingBattlePresetArmyConfig.MoveSpeedRatio offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, AttackRangeRatio) == 0x38, "ChenLingBattlePresetArmyConfig.AttackRangeRatio offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, AttackCDRatio) == 0x3C, "ChenLingBattlePresetArmyConfig.AttackCDRatio offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, CrtChanceRatio) == 0x40, "ChenLingBattlePresetArmyConfig.CrtChanceRatio offset mismatch");
static_assert(offsetof(ChenLingBattlePresetArmyConfig, CrtDamageRatio) == 0x44, "ChenLingBattlePresetArmyConfig.CrtDamageRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
