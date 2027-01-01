#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEVICESETTINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D30A0)
#define RPG_GAMECORE_DEVICESETTINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D2B90)

namespace RPG::GameCore {
namespace offsets {
struct DeviceSettingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17077u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameObjectPool = 0x10u;
    static constexpr ::std::size_t kField_FrameTimeBudget = 0x18u;
    static constexpr ::std::size_t kField_StreamingEnable = 0x20u;
    static constexpr ::std::size_t kField_ChessRogueEnterBattleUnloadMap = 0x28u;
    static constexpr ::std::size_t kField_AvatarAssetPreload = 0x30u;
    static constexpr ::std::size_t kField_MonsterAssetPreload = 0x38u;
    static constexpr ::std::size_t kField_GameObjectPoolConfigs = 0x40u;
    static constexpr ::std::size_t kField_FrameTimeBudgetConfigs = 0x48u;
    static constexpr ::std::size_t kField_AvatarAssetPreloadConfigs = 0x50u;
    static constexpr ::std::size_t kField_MonsterAssetPreloadConfigs = 0x58u;
    static constexpr ::std::size_t kField_ForceDelaySpawnInAdv = 0x60u;
    static constexpr ::std::size_t kField_ForceDelaySpawnInBattle = 0x61u;
    static constexpr ::std::size_t kField_ForceDelaySpawnPathList = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D30A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D2B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceSettingConfig_TypeDefinitionIndex = 17077u;
#pragma pack(push, 1)
class DeviceSettingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DeviceRelatedGameObjectPoolConfig*>* GameObjectPool; // 0x10
    ::Il2CppArray<::RPG::GameCore::DeviceRelatedFrameTimeBudgetConfig*>* FrameTimeBudget; // 0x18
    ::Il2CppArray<::RPG::GameCore::DeviceRelatedBool*>* StreamingEnable; // 0x20
    ::Il2CppArray<::RPG::GameCore::DeviceRelatedBool*>* ChessRogueEnterBattleUnloadMap; // 0x28
    ::Il2CppArray<::RPG::GameCore::DeviceRelatedAvatarAssetPreloadConfig*>* AvatarAssetPreload; // 0x30
    ::Il2CppArray<::RPG::GameCore::DeviceRelatedMonsterAssetPreloadConfig*>* MonsterAssetPreload; // 0x38
    ::Il2CppArray<::RPG::GameCore::GameObjectPoolSetting*>* GameObjectPoolConfigs; // 0x40
    ::Il2CppArray<::RPG::GameCore::FrameTimeBudgetInfo*>* FrameTimeBudgetConfigs; // 0x48
    ::Il2CppArray<::RPG::GameCore::AvatarAssetPreloadConfig*>* AvatarAssetPreloadConfigs; // 0x50
    ::Il2CppArray<::RPG::GameCore::MonsterAssetPreloadConfig*>* MonsterAssetPreloadConfigs; // 0x58
    ::System::Boolean ForceDelaySpawnInAdv; // 0x60
    ::System::Boolean ForceDelaySpawnInBattle; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::Il2CppArray<::System::String*>* ForceDelaySpawnPathList; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICESETTINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICESETTINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceSettingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeviceSettingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICESETTINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceSettingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICESETTINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceSettingConfig) == 0x70, "DeviceSettingConfig size mismatch");
static_assert(offsetof(DeviceSettingConfig, GameObjectPool) == 0x10, "DeviceSettingConfig.GameObjectPool offset mismatch");
static_assert(offsetof(DeviceSettingConfig, FrameTimeBudget) == 0x18, "DeviceSettingConfig.FrameTimeBudget offset mismatch");
static_assert(offsetof(DeviceSettingConfig, StreamingEnable) == 0x20, "DeviceSettingConfig.StreamingEnable offset mismatch");
static_assert(offsetof(DeviceSettingConfig, ChessRogueEnterBattleUnloadMap) == 0x28, "DeviceSettingConfig.ChessRogueEnterBattleUnloadMap offset mismatch");
static_assert(offsetof(DeviceSettingConfig, AvatarAssetPreload) == 0x30, "DeviceSettingConfig.AvatarAssetPreload offset mismatch");
static_assert(offsetof(DeviceSettingConfig, MonsterAssetPreload) == 0x38, "DeviceSettingConfig.MonsterAssetPreload offset mismatch");
static_assert(offsetof(DeviceSettingConfig, GameObjectPoolConfigs) == 0x40, "DeviceSettingConfig.GameObjectPoolConfigs offset mismatch");
static_assert(offsetof(DeviceSettingConfig, FrameTimeBudgetConfigs) == 0x48, "DeviceSettingConfig.FrameTimeBudgetConfigs offset mismatch");
static_assert(offsetof(DeviceSettingConfig, AvatarAssetPreloadConfigs) == 0x50, "DeviceSettingConfig.AvatarAssetPreloadConfigs offset mismatch");
static_assert(offsetof(DeviceSettingConfig, MonsterAssetPreloadConfigs) == 0x58, "DeviceSettingConfig.MonsterAssetPreloadConfigs offset mismatch");
static_assert(offsetof(DeviceSettingConfig, ForceDelaySpawnInAdv) == 0x60, "DeviceSettingConfig.ForceDelaySpawnInAdv offset mismatch");
static_assert(offsetof(DeviceSettingConfig, ForceDelaySpawnInBattle) == 0x61, "DeviceSettingConfig.ForceDelaySpawnInBattle offset mismatch");
static_assert(offsetof(DeviceSettingConfig, ForceDelaySpawnPathList) == 0x68, "DeviceSettingConfig.ForceDelaySpawnPathList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
