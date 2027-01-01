#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimDifficulty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGameplayMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelSettings.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMLEVELSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F767420)
#define RPG_GAMECORE_FIVEDIMLEVELSETTINGS_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7673D0)
#define RPG_GAMECORE_FIVEDIMLEVELSETTINGS_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F767450)
#define RPG_GAMECORE_FIVEDIMLEVELSETTINGS_GETDIFFICULTYDISPLAYTEXTID_OFFSET UNITYSDK_OFFSET(0x1F768130)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19297u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tags = 0x10u;
    static constexpr ::std::size_t kField_UnitLengthIndex = 0x18u;
    static constexpr ::std::size_t kField_ExtraLevelGraphConfigList = 0x20u;
    static constexpr ::std::size_t kField_UseLevelSpaceGravity = 0x28u;
    static constexpr ::std::size_t kField_ReverseCameraGravity = 0x29u;
    static constexpr ::std::size_t kField_LightFollowCameraDir = 0x2Au;
    static constexpr ::std::size_t kField_AcceptFog = 0x2Bu;
    static constexpr ::std::size_t kField_AvatarID = 0x2Cu;
    static constexpr ::std::size_t kField_LevelAudioConfig = 0x30u;
    static constexpr ::std::size_t kField_MusicJumpConfig = 0x38u;
    static constexpr ::std::size_t kField_MusicEventMaxLateness = 0x40u;
    static constexpr ::std::size_t kField_GameplayMode = 0x44u;
    static constexpr ::std::size_t kField_WaterLevel = 0x48u;
    static constexpr ::std::size_t kField_WaterLevelConfig = 0x50u;
    static constexpr ::std::size_t kField_CollectCoinConfig = 0x58u;
    static constexpr ::std::size_t kField_FlappyBirdConfig = 0x60u;
    static constexpr ::std::size_t kField_EditorLoadStageConfig = 0x68u;
    static constexpr ::std::size_t kField_TrainConfig = 0x70u;
    static constexpr ::std::size_t kField_HundredFloorConfig = 0x78u;
    static constexpr ::std::size_t kField_Difficulty = 0x80u;
    static constexpr ::std::size_t kField_OverrideLevelDisplayName = 0x88u;
    static constexpr ::std::size_t kField_SimpleGameLevelTips = 0x98u;
    static constexpr ::std::size_t kField_SimepleGameLevelDesc = 0xA8u;
    static constexpr ::std::size_t kField_CameraCullingOptimization = 0xB8u;
    static constexpr ::std::size_t kField_CameraCullingFovScale = 0xBCu;
    static constexpr ::std::size_t kField_EnableEffectSimulateInSurface = 0xC0u;
    static constexpr ::std::size_t kField_UnlimitedJumpEnergy = 0xC1u;
    static constexpr ::std::size_t kField_LoadingViewStyle = 0xC4u;
    static constexpr ::std::size_t kField_OverrideMoveConfig = 0xC8u;
    static constexpr ::std::size_t kField_OverrideJumpHeight = 0xCCu;
    static constexpr ::std::size_t kField_OverrideJumpDuration = 0xD0u;
    static constexpr ::std::size_t kField_OverrideMaxSpeed = 0xD4u;
    static constexpr ::std::size_t kField_OverrideMaxFallSpeed = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F767420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7673D0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F767450u;
    static constexpr ::std::uintptr_t kRva_GetDifficultyDisplayTextID = 0x1F768130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLevelSettings_TypeDefinitionIndex = 19297u;
#pragma pack(push, 1)
class FiveDimLevelSettings : public ::RPG::GameCore::LittleGameLevelSettings {
public:
    ::RPG::GameCore::HoyoTagContainer* Tags; // 0x10
    ::System::UInt32 UnitLengthIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::FiveDimExtraLevelGraphConfig*>* ExtraLevelGraphConfigList; // 0x20
    ::System::Boolean UseLevelSpaceGravity; // 0x28
    ::System::Boolean ReverseCameraGravity; // 0x29
    ::System::Boolean LightFollowCameraDir; // 0x2A
    ::System::Boolean AcceptFog; // 0x2B
    ::System::UInt32 AvatarID; // 0x2C
    ::RPG::GameCore::FiveDimLevelAudioConfig* LevelAudioConfig; // 0x30
    ::RPG::GameCore::FiveDimMusicJumpConfig* MusicJumpConfig; // 0x38
    ::System::Single MusicEventMaxLateness; // 0x40
    ::RPG::GameCore::FiveDimGameplayMode GameplayMode; // 0x44
    ::System::Single WaterLevel; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FiveDimWaterReflectionLevelConfig* WaterLevelConfig; // 0x50
    ::RPG::GameCore::MiniGameCollectCoinConfig* CollectCoinConfig; // 0x58
    ::RPG::GameCore::MiniGameFlappyBirdConfig* FlappyBirdConfig; // 0x60
    ::RPG::GameCore::FiveDimEditorLoadStageConfig* EditorLoadStageConfig; // 0x68
    ::RPG::GameCore::FiveDimTrainLevelConfig* TrainConfig; // 0x70
    ::RPG::GameCore::MiniGameHundredFloorConfig* HundredFloorConfig; // 0x78
    ::RPG::GameCore::FiveDimDifficulty Difficulty; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::TextID OverrideLevelDisplayName; // 0x88
    ::RPG::Client::TextID SimpleGameLevelTips; // 0x98
    ::RPG::Client::TextID SimepleGameLevelDesc; // 0xA8
    ::System::Boolean CameraCullingOptimization; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Single CameraCullingFovScale; // 0xBC
    ::System::Boolean EnableEffectSimulateInSurface; // 0xC0
    ::System::Boolean UnlimitedJumpEnergy; // 0xC1
    ::std::uint8_t _pad_0xC2[0x2];
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle LoadingViewStyle; // 0xC4
    ::System::Boolean OverrideMoveConfig; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single OverrideJumpHeight; // 0xCC
    ::System::Single OverrideJumpDuration; // 0xD0
    ::System::Single OverrideMaxSpeed; // 0xD4
    ::System::Single OverrideMaxFallSpeed; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F767420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelSettings**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7673D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelSettings** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELSETTINGS_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelSettings**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELSETTINGS_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelSettings*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F767450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELSETTINGS_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELSETTINGS_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDifficultyDisplayTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDifficultyDisplayTextID { static constexpr ::std::uintptr_t rva = 0x1F768130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDifficultyDisplayTextID"; using Fn = Fn_GetDifficultyDisplayTextID; };
    ::RPG::Client::TextID GetDifficultyDisplayTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELSETTINGS_GETDIFFICULTYDISPLAYTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELSETTINGS_GETDIFFICULTYDISPLAYTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLevelSettings) == 0xE0, "FiveDimLevelSettings size mismatch");
static_assert(offsetof(FiveDimLevelSettings, Tags) == 0x10, "FiveDimLevelSettings.Tags offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, UnitLengthIndex) == 0x18, "FiveDimLevelSettings.UnitLengthIndex offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, ExtraLevelGraphConfigList) == 0x20, "FiveDimLevelSettings.ExtraLevelGraphConfigList offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, UseLevelSpaceGravity) == 0x28, "FiveDimLevelSettings.UseLevelSpaceGravity offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, ReverseCameraGravity) == 0x29, "FiveDimLevelSettings.ReverseCameraGravity offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, LightFollowCameraDir) == 0x2A, "FiveDimLevelSettings.LightFollowCameraDir offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, AcceptFog) == 0x2B, "FiveDimLevelSettings.AcceptFog offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, AvatarID) == 0x2C, "FiveDimLevelSettings.AvatarID offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, LevelAudioConfig) == 0x30, "FiveDimLevelSettings.LevelAudioConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, MusicJumpConfig) == 0x38, "FiveDimLevelSettings.MusicJumpConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, MusicEventMaxLateness) == 0x40, "FiveDimLevelSettings.MusicEventMaxLateness offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, GameplayMode) == 0x44, "FiveDimLevelSettings.GameplayMode offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, WaterLevel) == 0x48, "FiveDimLevelSettings.WaterLevel offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, WaterLevelConfig) == 0x50, "FiveDimLevelSettings.WaterLevelConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, CollectCoinConfig) == 0x58, "FiveDimLevelSettings.CollectCoinConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, FlappyBirdConfig) == 0x60, "FiveDimLevelSettings.FlappyBirdConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, EditorLoadStageConfig) == 0x68, "FiveDimLevelSettings.EditorLoadStageConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, TrainConfig) == 0x70, "FiveDimLevelSettings.TrainConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, HundredFloorConfig) == 0x78, "FiveDimLevelSettings.HundredFloorConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, Difficulty) == 0x80, "FiveDimLevelSettings.Difficulty offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, OverrideLevelDisplayName) == 0x88, "FiveDimLevelSettings.OverrideLevelDisplayName offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, SimpleGameLevelTips) == 0x98, "FiveDimLevelSettings.SimpleGameLevelTips offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, SimepleGameLevelDesc) == 0xA8, "FiveDimLevelSettings.SimepleGameLevelDesc offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, CameraCullingOptimization) == 0xB8, "FiveDimLevelSettings.CameraCullingOptimization offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, CameraCullingFovScale) == 0xBC, "FiveDimLevelSettings.CameraCullingFovScale offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, EnableEffectSimulateInSurface) == 0xC0, "FiveDimLevelSettings.EnableEffectSimulateInSurface offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, UnlimitedJumpEnergy) == 0xC1, "FiveDimLevelSettings.UnlimitedJumpEnergy offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, LoadingViewStyle) == 0xC4, "FiveDimLevelSettings.LoadingViewStyle offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, OverrideMoveConfig) == 0xC8, "FiveDimLevelSettings.OverrideMoveConfig offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, OverrideJumpHeight) == 0xCC, "FiveDimLevelSettings.OverrideJumpHeight offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, OverrideJumpDuration) == 0xD0, "FiveDimLevelSettings.OverrideJumpDuration offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, OverrideMaxSpeed) == 0xD4, "FiveDimLevelSettings.OverrideMaxSpeed offset mismatch");
static_assert(offsetof(FiveDimLevelSettings, OverrideMaxFallSpeed) == 0xD8, "FiveDimLevelSettings.OverrideMaxFallSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
