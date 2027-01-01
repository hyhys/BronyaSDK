#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEPRELOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F524B20)
#define RPG_GAMECORE_BATTLEPRELOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F524730)

namespace RPG::GameCore {
namespace offsets {
struct BattlePreloadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16962u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommonAssetPreloadList = 0x10u;
    static constexpr ::std::size_t kField_MonsterEffectPreloadConfigMap = 0x18u;
    static constexpr ::std::size_t kField_AvatarEffectPreloadConfigMap = 0x20u;
    static constexpr ::std::size_t kField_SummonMonsterPreloadConfigMap = 0x28u;
    static constexpr ::std::size_t kField_BattleEventEffectPreloadConfigMap = 0x30u;
    static constexpr ::std::size_t kField_BattleEventMonsterEffectPreloadConfigMap = 0x38u;
    static constexpr ::std::size_t kField_BattleStanceBreakEffectPreloadConfigMap = 0x40u;
    static constexpr ::std::size_t kField_BattleUIPreloadList = 0x48u;
    static constexpr ::std::size_t kField_BattleUIPreloadListByStageType = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F524B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F524730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePreloadConfig_TypeDefinitionIndex = 16962u;
#pragma pack(push, 1)
class BattlePreloadConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* CommonAssetPreloadList; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::MonsterEffectsPreloadItem*>* MonsterEffectPreloadConfigMap; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AvatarEffectsPreloadItem*>* AvatarEffectPreloadConfigMap; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SummonMonsterConfig*>* SummonMonsterPreloadConfigMap; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::BattleEventEffectsPreloadList*>* BattleEventEffectPreloadConfigMap; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::BattleEventEffectsPreloadList*>* BattleEventMonsterEffectPreloadConfigMap; // 0x38
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::PreloadItemList*>* BattleStanceBreakEffectPreloadConfigMap; // 0x40
    ::Il2CppArray<::RPG::GameCore::PreloadItem*>* BattleUIPreloadList; // 0x48
    ::Il2CppDictionary<::RPG::GameCore::StageType, ::RPG::GameCore::PreloadItemList*>* BattleUIPreloadListByStageType; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F524B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPRELOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPRELOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePreloadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F524730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePreloadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPRELOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePreloadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPRELOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePreloadConfig) == 0x58, "BattlePreloadConfig size mismatch");
static_assert(offsetof(BattlePreloadConfig, CommonAssetPreloadList) == 0x10, "BattlePreloadConfig.CommonAssetPreloadList offset mismatch");
static_assert(offsetof(BattlePreloadConfig, MonsterEffectPreloadConfigMap) == 0x18, "BattlePreloadConfig.MonsterEffectPreloadConfigMap offset mismatch");
static_assert(offsetof(BattlePreloadConfig, AvatarEffectPreloadConfigMap) == 0x20, "BattlePreloadConfig.AvatarEffectPreloadConfigMap offset mismatch");
static_assert(offsetof(BattlePreloadConfig, SummonMonsterPreloadConfigMap) == 0x28, "BattlePreloadConfig.SummonMonsterPreloadConfigMap offset mismatch");
static_assert(offsetof(BattlePreloadConfig, BattleEventEffectPreloadConfigMap) == 0x30, "BattlePreloadConfig.BattleEventEffectPreloadConfigMap offset mismatch");
static_assert(offsetof(BattlePreloadConfig, BattleEventMonsterEffectPreloadConfigMap) == 0x38, "BattlePreloadConfig.BattleEventMonsterEffectPreloadConfigMap offset mismatch");
static_assert(offsetof(BattlePreloadConfig, BattleStanceBreakEffectPreloadConfigMap) == 0x40, "BattlePreloadConfig.BattleStanceBreakEffectPreloadConfigMap offset mismatch");
static_assert(offsetof(BattlePreloadConfig, BattleUIPreloadList) == 0x48, "BattlePreloadConfig.BattleUIPreloadList offset mismatch");
static_assert(offsetof(BattlePreloadConfig, BattleUIPreloadListByStageType) == 0x50, "BattlePreloadConfig.BattleUIPreloadListByStageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
