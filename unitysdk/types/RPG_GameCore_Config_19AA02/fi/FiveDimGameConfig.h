#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_FIVEDIMGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F760090)
#define RPG_GAMECORE_FIVEDIMGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F760060)
#define RPG_GAMECORE_FIVEDIMGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7600A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17497u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScrollConfig = 0x10u;
    static constexpr ::std::size_t kField_PlayerConfig = 0x18u;
    static constexpr ::std::size_t kField_CameraConfig = 0x20u;
    static constexpr ::std::size_t kField_PhysicsConfig = 0x28u;
    static constexpr ::std::size_t kField_AvatarConfigs = 0x30u;
    static constexpr ::std::size_t kField_LevelConfig = 0x38u;
    static constexpr ::std::size_t kField_AudioConfig = 0x40u;
    static constexpr ::std::size_t kField_MiniGameCollectionConfig = 0x48u;
    static constexpr ::std::size_t kField_AchievementConfig = 0x50u;
    static constexpr ::std::size_t kField_MiscConfig = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F760090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F760060u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7600A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGameConfig_TypeDefinitionIndex = 17497u;
#pragma pack(push, 1)
class FiveDimGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::RPG::GameCore::FiveDimScrollConfig* ScrollConfig; // 0x10
    ::RPG::GameCore::FiveDimPlayerConfig* PlayerConfig; // 0x18
    ::RPG::GameCore::FiveDimGlobalCameraConfig* CameraConfig; // 0x20
    ::RPG::GameCore::FiveDimPhysicsConfig* PhysicsConfig; // 0x28
    ::Il2CppArray<::RPG::GameCore::FiveDimAvatarConfig*>* AvatarConfigs; // 0x30
    ::RPG::GameCore::FiveDimLevelGlobalConfig* LevelConfig; // 0x38
    ::RPG::GameCore::FiveDimAudioConfig* AudioConfig; // 0x40
    ::RPG::GameCore::FiveDimMiniGameCollectionConfig* MiniGameCollectionConfig; // 0x48
    ::RPG::GameCore::FiveDimAchievementConfig* AchievementConfig; // 0x50
    ::RPG::GameCore::FiveDimMiscConfig* MiscConfig; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F760090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F760060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7600A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGameConfig) == 0x60, "FiveDimGameConfig size mismatch");
static_assert(offsetof(FiveDimGameConfig, ScrollConfig) == 0x10, "FiveDimGameConfig.ScrollConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, PlayerConfig) == 0x18, "FiveDimGameConfig.PlayerConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, CameraConfig) == 0x20, "FiveDimGameConfig.CameraConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, PhysicsConfig) == 0x28, "FiveDimGameConfig.PhysicsConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, AvatarConfigs) == 0x30, "FiveDimGameConfig.AvatarConfigs offset mismatch");
static_assert(offsetof(FiveDimGameConfig, LevelConfig) == 0x38, "FiveDimGameConfig.LevelConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, AudioConfig) == 0x40, "FiveDimGameConfig.AudioConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, MiniGameCollectionConfig) == 0x48, "FiveDimGameConfig.MiniGameCollectionConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, AchievementConfig) == 0x50, "FiveDimGameConfig.AchievementConfig offset mismatch");
static_assert(offsetof(FiveDimGameConfig, MiscConfig) == 0x58, "FiveDimGameConfig.MiscConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
