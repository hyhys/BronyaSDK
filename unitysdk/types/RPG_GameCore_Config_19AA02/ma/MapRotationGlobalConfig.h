#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F4A90)
#define RPG_GAMECORE_MAPROTATIONGLOBALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F4770)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17824u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCEffectConfig = 0x10u;
    static constexpr ::std::size_t kField_MonsterEffectConfig = 0x18u;
    static constexpr ::std::size_t kField_SpecialNPCEffectConfig = 0x20u;
    static constexpr ::std::size_t kField_PlayerEnergyConfig = 0x28u;
    static constexpr ::std::size_t kField_TextConfig = 0x30u;
    static constexpr ::std::size_t kField_AudioConfig = 0x38u;
    static constexpr ::std::size_t kField_TagConfig = 0x40u;
    static constexpr ::std::size_t kField_AchievementID_FirstPoseSwitch = 0x48u;
    static constexpr ::std::size_t kField_AchievementID_CountPoseSwitch = 0x4Cu;
    static constexpr ::std::size_t kField_AchievementID_RemoveUnusedPoseSwitcher = 0x50u;
    static constexpr ::std::size_t kField_CameraConfig = 0x58u;
    static constexpr ::std::size_t kField_Map3DIconConfig = 0x60u;
    static constexpr ::std::size_t kField_PerformanceConfig = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F4A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F4770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationGlobalConfig_TypeDefinitionIndex = 17824u;
#pragma pack(push, 1)
class MapRotationGlobalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MapRotationEntityEffectConfig* NPCEffectConfig; // 0x10
    ::Il2CppArray<::RPG::GameCore::MapRotationMonsterEffectConfig*>* MonsterEffectConfig; // 0x18
    ::Il2CppArray<::RPG::GameCore::SpecialNPCEffectConfig*>* SpecialNPCEffectConfig; // 0x20
    ::RPG::GameCore::PlayerEnergyConfig* PlayerEnergyConfig; // 0x28
    ::RPG::GameCore::MapRotationTextConfig* TextConfig; // 0x30
    ::RPG::GameCore::MapRotationAudioConfig* AudioConfig; // 0x38
    ::RPG::GameCore::MapRotationGlobalTagConfig* TagConfig; // 0x40
    ::System::UInt32 AchievementID_FirstPoseSwitch; // 0x48
    ::System::UInt32 AchievementID_CountPoseSwitch; // 0x4C
    ::System::UInt32 AchievementID_RemoveUnusedPoseSwitcher; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::MapRotationCameraConfig* CameraConfig; // 0x58
    ::RPG::GameCore::Map3DIconConfig* Map3DIconConfig; // 0x60
    ::RPG::GameCore::MapRotationPerformanceConfig* PerformanceConfig; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationGlobalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationGlobalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONGLOBALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationGlobalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONGLOBALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationGlobalConfig) == 0x70, "MapRotationGlobalConfig size mismatch");
static_assert(offsetof(MapRotationGlobalConfig, NPCEffectConfig) == 0x10, "MapRotationGlobalConfig.NPCEffectConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, MonsterEffectConfig) == 0x18, "MapRotationGlobalConfig.MonsterEffectConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, SpecialNPCEffectConfig) == 0x20, "MapRotationGlobalConfig.SpecialNPCEffectConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, PlayerEnergyConfig) == 0x28, "MapRotationGlobalConfig.PlayerEnergyConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, TextConfig) == 0x30, "MapRotationGlobalConfig.TextConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, AudioConfig) == 0x38, "MapRotationGlobalConfig.AudioConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, TagConfig) == 0x40, "MapRotationGlobalConfig.TagConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, AchievementID_FirstPoseSwitch) == 0x48, "MapRotationGlobalConfig.AchievementID_FirstPoseSwitch offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, AchievementID_CountPoseSwitch) == 0x4C, "MapRotationGlobalConfig.AchievementID_CountPoseSwitch offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, AchievementID_RemoveUnusedPoseSwitcher) == 0x50, "MapRotationGlobalConfig.AchievementID_RemoveUnusedPoseSwitcher offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, CameraConfig) == 0x58, "MapRotationGlobalConfig.CameraConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, Map3DIconConfig) == 0x60, "MapRotationGlobalConfig.Map3DIconConfig offset mismatch");
static_assert(offsetof(MapRotationGlobalConfig, PerformanceConfig) == 0x68, "MapRotationGlobalConfig.PerformanceConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
