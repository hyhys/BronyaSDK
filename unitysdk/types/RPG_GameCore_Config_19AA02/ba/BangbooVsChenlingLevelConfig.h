#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingStage.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FFE20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FF640)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17361u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stage = 0x10u;
    static constexpr ::std::size_t kField_Row = 0x14u;
    static constexpr ::std::size_t kField_Column = 0x18u;
    static constexpr ::std::size_t kField_Cell = 0x20u;
    static constexpr ::std::size_t kField_PreviewEnemies = 0x28u;
    static constexpr ::std::size_t kField_RewardBangboos = 0x30u;
    static constexpr ::std::size_t kField_EventHandlers = 0x38u;
    static constexpr ::std::size_t kField_Spawners = 0x40u;
    static constexpr ::std::size_t kField_Cutins = 0x48u;
    static constexpr ::std::size_t kField_Dialogs = 0x50u;
    static constexpr ::std::size_t kField_SettleDialogs = 0x58u;
    static constexpr ::std::size_t kField_SettleWaitTime = 0x60u;
    static constexpr ::std::size_t kField_ShowBossCamera = 0x64u;
    static constexpr ::std::size_t kField_SafetyColumnIndex = 0x68u;
    static constexpr ::std::size_t kField_SafetyConfigPath = 0x70u;
    static constexpr ::std::size_t kField_EnergyRecoverInterval = 0x78u;
    static constexpr ::std::size_t kField_EnergyRecoverAmount = 0x7Cu;
    static constexpr ::std::size_t kField_BangbooPlacementCooldownMultiplier = 0x80u;
    static constexpr ::std::size_t kField_EnergyLimit = 0x84u;
    static constexpr ::std::size_t kField_InitialEnergy = 0x88u;
    static constexpr ::std::size_t kField_BgmState = 0x90u;
    static constexpr ::std::size_t kField_PrepareDialogs = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FFE20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FF640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingLevelConfig_TypeDefinitionIndex = 17361u;
#pragma pack(push, 1)
class BangbooVsChenlingLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingStage Stage; // 0x10
    ::System::UInt32 Row; // 0x14
    ::System::UInt32 Column; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BangbooVsChenlingCellConfig* Cell; // 0x20
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPreviewEnemyConfig*>* PreviewEnemies; // 0x28
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*>* RewardBangboos; // 0x30
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingLevelEventHandlerConfig*>* EventHandlers; // 0x38
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* Spawners; // 0x40
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingCutinConfig*>* Cutins; // 0x48
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* Dialogs; // 0x50
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* SettleDialogs; // 0x58
    ::System::Single SettleWaitTime; // 0x60
    ::System::Boolean ShowBossCamera; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::UInt32 SafetyColumnIndex; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* SafetyConfigPath; // 0x70
    ::System::Single EnergyRecoverInterval; // 0x78
    ::System::Int32 EnergyRecoverAmount; // 0x7C
    ::System::Single BangbooPlacementCooldownMultiplier; // 0x80
    ::System::Int32 EnergyLimit; // 0x84
    ::System::Int32 InitialEnergy; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::String* BgmState; // 0x90
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDialogConfig*>* PrepareDialogs; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingLevelConfig) == 0xA0, "BangbooVsChenlingLevelConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Stage) == 0x10, "BangbooVsChenlingLevelConfig.Stage offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Row) == 0x14, "BangbooVsChenlingLevelConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Column) == 0x18, "BangbooVsChenlingLevelConfig.Column offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Cell) == 0x20, "BangbooVsChenlingLevelConfig.Cell offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, PreviewEnemies) == 0x28, "BangbooVsChenlingLevelConfig.PreviewEnemies offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, RewardBangboos) == 0x30, "BangbooVsChenlingLevelConfig.RewardBangboos offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, EventHandlers) == 0x38, "BangbooVsChenlingLevelConfig.EventHandlers offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Spawners) == 0x40, "BangbooVsChenlingLevelConfig.Spawners offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Cutins) == 0x48, "BangbooVsChenlingLevelConfig.Cutins offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, Dialogs) == 0x50, "BangbooVsChenlingLevelConfig.Dialogs offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, SettleDialogs) == 0x58, "BangbooVsChenlingLevelConfig.SettleDialogs offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, SettleWaitTime) == 0x60, "BangbooVsChenlingLevelConfig.SettleWaitTime offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, ShowBossCamera) == 0x64, "BangbooVsChenlingLevelConfig.ShowBossCamera offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, SafetyColumnIndex) == 0x68, "BangbooVsChenlingLevelConfig.SafetyColumnIndex offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, SafetyConfigPath) == 0x70, "BangbooVsChenlingLevelConfig.SafetyConfigPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, EnergyRecoverInterval) == 0x78, "BangbooVsChenlingLevelConfig.EnergyRecoverInterval offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, EnergyRecoverAmount) == 0x7C, "BangbooVsChenlingLevelConfig.EnergyRecoverAmount offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, BangbooPlacementCooldownMultiplier) == 0x80, "BangbooVsChenlingLevelConfig.BangbooPlacementCooldownMultiplier offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, EnergyLimit) == 0x84, "BangbooVsChenlingLevelConfig.EnergyLimit offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, InitialEnergy) == 0x88, "BangbooVsChenlingLevelConfig.InitialEnergy offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, BgmState) == 0x90, "BangbooVsChenlingLevelConfig.BgmState offset mismatch");
static_assert(offsetof(BangbooVsChenlingLevelConfig, PrepareDialogs) == 0x98, "BangbooVsChenlingLevelConfig.PrepareDialogs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
