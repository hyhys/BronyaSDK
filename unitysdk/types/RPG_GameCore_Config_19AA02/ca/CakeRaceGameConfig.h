#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_CAKERACEGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F610560)
#define RPG_GAMECORE_CAKERACEGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F610530)
#define RPG_GAMECORE_CAKERACEGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F610570)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19177u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SyncConfig = 0x10u;
    static constexpr ::std::size_t kField_SceneConfig = 0x18u;
    static constexpr ::std::size_t kField_CatCommonConfig = 0x20u;
    static constexpr ::std::size_t kField_CellCommonConfig = 0x28u;
    static constexpr ::std::size_t kField_MoveConfig = 0x30u;
    static constexpr ::std::size_t kField_TrapConfig = 0x38u;
    static constexpr ::std::size_t kField_CatAIConfigs = 0x40u;
    static constexpr ::std::size_t kField_CellTypeConfigs = 0x48u;
    static constexpr ::std::size_t kField_PickupItemTypeConfigs = 0x50u;
    static constexpr ::std::size_t kField_HitConfigs = 0x58u;
    static constexpr ::std::size_t kField_HalfGravityConfig = 0x60u;
    static constexpr ::std::size_t kField_MaxFightEndDelayTimeMsAfterCatReachEnd = 0x68u;
    static constexpr ::std::size_t kField_FightEffectShowBeginDelayMs = 0x6Cu;
    static constexpr ::std::size_t kField_ReviveOnSameRowMaxNums = 0x70u;
    static constexpr ::std::size_t kField_TutorialConfig = 0x78u;
    static constexpr ::std::size_t kField_SparkleInitConfig = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F610560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F610530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F610570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameConfig_TypeDefinitionIndex = 19177u;
#pragma pack(push, 1)
class CakeRaceGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::RPG::GameCore::CakeRaceGameSyncConfig* SyncConfig; // 0x10
    ::RPG::GameCore::CakeRaceGameSceneConfig* SceneConfig; // 0x18
    ::RPG::GameCore::CakeRaceCatCommonConfig* CatCommonConfig; // 0x20
    ::RPG::GameCore::CakeRaceCellCommonConfig* CellCommonConfig; // 0x28
    ::Il2CppArray<::RPG::GameCore::CakeRaceMoveConfig*>* MoveConfig; // 0x30
    ::Il2CppArray<::RPG::GameCore::CakeRaceTrapCellConfig*>* TrapConfig; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::CakeRaceCatAIConfig*>* CatAIConfigs; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceCellType, ::RPG::GameCore::CakeRaceCellConfig*>* CellTypeConfigs; // 0x48
    ::Il2CppDictionary<::RPG::GameCore::CakeRacePickupItemType, ::RPG::GameCore::CakeRacePickupItemConfig*>* PickupItemTypeConfigs; // 0x50
    ::Il2CppArray<::RPG::GameCore::CakeRaceHitConfig*>* HitConfigs; // 0x58
    ::RPG::GameCore::CakeRaceHalfGravityConfig* HalfGravityConfig; // 0x60
    ::System::UInt32 MaxFightEndDelayTimeMsAfterCatReachEnd; // 0x68
    ::System::UInt32 FightEffectShowBeginDelayMs; // 0x6C
    ::System::UInt32 ReviveOnSameRowMaxNums; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::CakeRaceTutorialConfig* TutorialConfig; // 0x78
    ::RPG::GameCore::CakeRaceSparkleInitConfig* SparkleInitConfig; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F610560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F610530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F610570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameConfig) == 0x88, "CakeRaceGameConfig size mismatch");
static_assert(offsetof(CakeRaceGameConfig, SyncConfig) == 0x10, "CakeRaceGameConfig.SyncConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, SceneConfig) == 0x18, "CakeRaceGameConfig.SceneConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, CatCommonConfig) == 0x20, "CakeRaceGameConfig.CatCommonConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, CellCommonConfig) == 0x28, "CakeRaceGameConfig.CellCommonConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, MoveConfig) == 0x30, "CakeRaceGameConfig.MoveConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, TrapConfig) == 0x38, "CakeRaceGameConfig.TrapConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, CatAIConfigs) == 0x40, "CakeRaceGameConfig.CatAIConfigs offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, CellTypeConfigs) == 0x48, "CakeRaceGameConfig.CellTypeConfigs offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, PickupItemTypeConfigs) == 0x50, "CakeRaceGameConfig.PickupItemTypeConfigs offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, HitConfigs) == 0x58, "CakeRaceGameConfig.HitConfigs offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, HalfGravityConfig) == 0x60, "CakeRaceGameConfig.HalfGravityConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, MaxFightEndDelayTimeMsAfterCatReachEnd) == 0x68, "CakeRaceGameConfig.MaxFightEndDelayTimeMsAfterCatReachEnd offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, FightEffectShowBeginDelayMs) == 0x6C, "CakeRaceGameConfig.FightEffectShowBeginDelayMs offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, ReviveOnSameRowMaxNums) == 0x70, "CakeRaceGameConfig.ReviveOnSameRowMaxNums offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, TutorialConfig) == 0x78, "CakeRaceGameConfig.TutorialConfig offset mismatch");
static_assert(offsetof(CakeRaceGameConfig, SparkleInitConfig) == 0x80, "CakeRaceGameConfig.SparkleInitConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
