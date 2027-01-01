#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MINIGAMECOLLECTCOINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F944F00)
#define RPG_GAMECORE_MINIGAMECOLLECTCOINCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F944890)

namespace RPG::GameCore {
namespace offsets {
struct MiniGameCollectCoinConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19582u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameID = 0x10u;
    static constexpr ::std::size_t kField_CoinPresetNameRange = 0x18u;
    static constexpr ::std::size_t kField_GameStateLevelVarName = 0x20u;
    static constexpr ::std::size_t kField_StartLevelVarValue = 0x28u;
    static constexpr ::std::size_t kField_EndLevelVarValue = 0x2Au;
    static constexpr ::std::size_t kField_SpeedRatioLevelVarName = 0x30u;
    static constexpr ::std::size_t kField_SpeedRatioAddPerSecond = 0x38u;
    static constexpr ::std::size_t kField_SpeedRatioMax = 0x3Cu;
    static constexpr ::std::size_t kField_HpLevelVarName = 0x40u;
    static constexpr ::std::size_t kField_SlotBatchCount = 0x48u;
    static constexpr ::std::size_t kField_CurveSlotCount = 0x4Cu;
    static constexpr ::std::size_t kField_WaveTime = 0x50u;
    static constexpr ::std::size_t kField_CurveConfigs = 0x58u;
    static constexpr ::std::size_t kField_FireCoinTemplate = 0x60u;
    static constexpr ::std::size_t kField_WaveConfig = 0x68u;
    static constexpr ::std::size_t kField_EnablePersistentWaveConfig = 0x70u;
    static constexpr ::std::size_t kField_PersistentWaveConfig = 0x78u;
    static constexpr ::std::size_t kField_PersistentWaveCoinSpeedRandomRatio = 0x80u;
    static constexpr ::std::size_t kField_PersistentWaveTime = 0x84u;
    static constexpr ::std::size_t kField_PersistentWaveSlotCoolDown = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F944F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F944890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniGameCollectCoinConfig_TypeDefinitionIndex = 19582u;
#pragma pack(push, 1)
class MiniGameCollectCoinConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GameID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* CoinPresetNameRange; // 0x18
    ::System::String* GameStateLevelVarName; // 0x20
    ::System::Int16 StartLevelVarValue; // 0x28
    ::System::Int16 EndLevelVarValue; // 0x2A
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* SpeedRatioLevelVarName; // 0x30
    ::System::Single SpeedRatioAddPerSecond; // 0x38
    ::System::Single SpeedRatioMax; // 0x3C
    ::System::String* HpLevelVarName; // 0x40
    ::System::UInt32 SlotBatchCount; // 0x48
    ::System::UInt32 CurveSlotCount; // 0x4C
    ::System::Single WaveTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::RPG::GameCore::MiniGameCollectCoin_CurveConfig*>* CurveConfigs; // 0x58
    ::Il2CppArray<::RPG::GameCore::FiveDimMiniGameCollectCoinTemplate*>* FireCoinTemplate; // 0x60
    ::Il2CppArray<::RPG::GameCore::FiveDimMiniGameCollectCoinWave*>* WaveConfig; // 0x68
    ::System::Boolean EnablePersistentWaveConfig; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* PersistentWaveConfig; // 0x78
    ::System::Single PersistentWaveCoinSpeedRandomRatio; // 0x80
    ::System::Single PersistentWaveTime; // 0x84
    ::System::UInt32 PersistentWaveSlotCoolDown; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F944F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMECOLLECTCOINCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMECOLLECTCOINCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameCollectCoinConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F944890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameCollectCoinConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMECOLLECTCOINCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameCollectCoinConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMECOLLECTCOINCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniGameCollectCoinConfig) == 0x90, "MiniGameCollectCoinConfig size mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, GameID) == 0x10, "MiniGameCollectCoinConfig.GameID offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, CoinPresetNameRange) == 0x18, "MiniGameCollectCoinConfig.CoinPresetNameRange offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, GameStateLevelVarName) == 0x20, "MiniGameCollectCoinConfig.GameStateLevelVarName offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, StartLevelVarValue) == 0x28, "MiniGameCollectCoinConfig.StartLevelVarValue offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, EndLevelVarValue) == 0x2A, "MiniGameCollectCoinConfig.EndLevelVarValue offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, SpeedRatioLevelVarName) == 0x30, "MiniGameCollectCoinConfig.SpeedRatioLevelVarName offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, SpeedRatioAddPerSecond) == 0x38, "MiniGameCollectCoinConfig.SpeedRatioAddPerSecond offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, SpeedRatioMax) == 0x3C, "MiniGameCollectCoinConfig.SpeedRatioMax offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, HpLevelVarName) == 0x40, "MiniGameCollectCoinConfig.HpLevelVarName offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, SlotBatchCount) == 0x48, "MiniGameCollectCoinConfig.SlotBatchCount offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, CurveSlotCount) == 0x4C, "MiniGameCollectCoinConfig.CurveSlotCount offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, WaveTime) == 0x50, "MiniGameCollectCoinConfig.WaveTime offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, CurveConfigs) == 0x58, "MiniGameCollectCoinConfig.CurveConfigs offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, FireCoinTemplate) == 0x60, "MiniGameCollectCoinConfig.FireCoinTemplate offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, WaveConfig) == 0x68, "MiniGameCollectCoinConfig.WaveConfig offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, EnablePersistentWaveConfig) == 0x70, "MiniGameCollectCoinConfig.EnablePersistentWaveConfig offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, PersistentWaveConfig) == 0x78, "MiniGameCollectCoinConfig.PersistentWaveConfig offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, PersistentWaveCoinSpeedRandomRatio) == 0x80, "MiniGameCollectCoinConfig.PersistentWaveCoinSpeedRandomRatio offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, PersistentWaveTime) == 0x84, "MiniGameCollectCoinConfig.PersistentWaveTime offset mismatch");
static_assert(offsetof(MiniGameCollectCoinConfig, PersistentWaveSlotCoolDown) == 0x88, "MiniGameCollectCoinConfig.PersistentWaveSlotCoolDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
