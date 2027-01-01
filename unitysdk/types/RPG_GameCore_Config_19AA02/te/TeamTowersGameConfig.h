#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_TEAMTOWERSGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD5C60)
#define RPG_GAMECORE_TEAMTOWERSGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD5C20)
#define RPG_GAMECORE_TEAMTOWERSGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD5C70)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19751u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameAreaRange = 0x10u;
    static constexpr ::std::size_t kField_MoveProtectDistance = 0x18u;
    static constexpr ::std::size_t kField_CameraChangedHeightThreshold = 0x1Cu;
    static constexpr ::std::size_t kField_CameraStartChangedMinHeight = 0x20u;
    static constexpr ::std::size_t kField_HeightLineRollbackThreshold = 0x24u;
    static constexpr ::std::size_t kField_SpawnBrickHeight = 0x28u;
    static constexpr ::std::size_t kField_SpawnBrickEffectTime = 0x2Cu;
    static constexpr ::std::size_t kField_ReviveTimeInSecond = 0x30u;
    static constexpr ::std::size_t kField_ReviveSpeedUpInterval = 0x34u;
    static constexpr ::std::size_t kField_ReviveSpeedUpTime = 0x38u;
    static constexpr ::std::size_t kField_ReviveHP = 0x3Cu;
    static constexpr ::std::size_t kField_InvincibleTimeAfterRevive = 0x40u;
    static constexpr ::std::size_t kField_InvincibleTimeAfterHPDown = 0x44u;
    static constexpr ::std::size_t kField_BrickDownNormalSpeed = 0x48u;
    static constexpr ::std::size_t kField_BrickDownMaxSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_BrickDownSpeedUpRatio = 0x50u;
    static constexpr ::std::size_t kField_BombDeadPerformanceTime = 0x54u;
    static constexpr ::std::size_t kField_MobileSlowInputConfig = 0x58u;
    static constexpr ::std::size_t kField_MobileFastInputConfig = 0x60u;
    static constexpr ::std::size_t kField_MobileInputSwitchThreshold = 0x68u;
    static constexpr ::std::size_t kField_BossSwitchPerformanceMaxWaitTime = 0x6Cu;
    static constexpr ::std::size_t kField_BossSwitchPerformanceMinTime = 0x70u;
    static constexpr ::std::size_t kField_RobotConfig = 0x78u;
    static constexpr ::std::size_t kField_BossBrickDestroyMidEffectThreshold = 0x80u;
    static constexpr ::std::size_t kField_BossBrickDestroyBigEffectThreshold = 0x84u;
    static constexpr ::std::size_t kField_BrickRotateLockShakeRange = 0x88u;
    static constexpr ::std::size_t kField_BrickRotateLockShakeDuration = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD5C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD5C20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD5C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGameConfig_TypeDefinitionIndex = 19751u;
#pragma pack(push, 1)
class TeamTowersGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::RPG::MVector2 GameAreaRange; // 0x10
    ::System::Single MoveProtectDistance; // 0x18
    ::System::UInt32 CameraChangedHeightThreshold; // 0x1C
    ::System::UInt32 CameraStartChangedMinHeight; // 0x20
    ::System::UInt32 HeightLineRollbackThreshold; // 0x24
    ::System::Single SpawnBrickHeight; // 0x28
    ::System::Single SpawnBrickEffectTime; // 0x2C
    ::System::Single ReviveTimeInSecond; // 0x30
    ::System::Single ReviveSpeedUpInterval; // 0x34
    ::System::Single ReviveSpeedUpTime; // 0x38
    ::System::UInt32 ReviveHP; // 0x3C
    ::System::Single InvincibleTimeAfterRevive; // 0x40
    ::System::Single InvincibleTimeAfterHPDown; // 0x44
    ::System::Single BrickDownNormalSpeed; // 0x48
    ::System::Single BrickDownMaxSpeed; // 0x4C
    ::System::Single BrickDownSpeedUpRatio; // 0x50
    ::System::Single BombDeadPerformanceTime; // 0x54
    ::RPG::GameCore::TeamTowersMobileInputConfig* MobileSlowInputConfig; // 0x58
    ::RPG::GameCore::TeamTowersMobileInputConfig* MobileFastInputConfig; // 0x60
    ::System::Single MobileInputSwitchThreshold; // 0x68
    ::System::Single BossSwitchPerformanceMaxWaitTime; // 0x6C
    ::System::Single BossSwitchPerformanceMinTime; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::TeamTowersRobotConfig* RobotConfig; // 0x78
    ::System::UInt32 BossBrickDestroyMidEffectThreshold; // 0x80
    ::System::UInt32 BossBrickDestroyBigEffectThreshold; // 0x84
    ::RPG::MVector2 BrickRotateLockShakeRange; // 0x88
    ::System::Single BrickRotateLockShakeDuration; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGameConfig) == 0x98, "TeamTowersGameConfig size mismatch");
static_assert(offsetof(TeamTowersGameConfig, GameAreaRange) == 0x10, "TeamTowersGameConfig.GameAreaRange offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, MoveProtectDistance) == 0x18, "TeamTowersGameConfig.MoveProtectDistance offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, CameraChangedHeightThreshold) == 0x1C, "TeamTowersGameConfig.CameraChangedHeightThreshold offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, CameraStartChangedMinHeight) == 0x20, "TeamTowersGameConfig.CameraStartChangedMinHeight offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, HeightLineRollbackThreshold) == 0x24, "TeamTowersGameConfig.HeightLineRollbackThreshold offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, SpawnBrickHeight) == 0x28, "TeamTowersGameConfig.SpawnBrickHeight offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, SpawnBrickEffectTime) == 0x2C, "TeamTowersGameConfig.SpawnBrickEffectTime offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, ReviveTimeInSecond) == 0x30, "TeamTowersGameConfig.ReviveTimeInSecond offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, ReviveSpeedUpInterval) == 0x34, "TeamTowersGameConfig.ReviveSpeedUpInterval offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, ReviveSpeedUpTime) == 0x38, "TeamTowersGameConfig.ReviveSpeedUpTime offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, ReviveHP) == 0x3C, "TeamTowersGameConfig.ReviveHP offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, InvincibleTimeAfterRevive) == 0x40, "TeamTowersGameConfig.InvincibleTimeAfterRevive offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, InvincibleTimeAfterHPDown) == 0x44, "TeamTowersGameConfig.InvincibleTimeAfterHPDown offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BrickDownNormalSpeed) == 0x48, "TeamTowersGameConfig.BrickDownNormalSpeed offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BrickDownMaxSpeed) == 0x4C, "TeamTowersGameConfig.BrickDownMaxSpeed offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BrickDownSpeedUpRatio) == 0x50, "TeamTowersGameConfig.BrickDownSpeedUpRatio offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BombDeadPerformanceTime) == 0x54, "TeamTowersGameConfig.BombDeadPerformanceTime offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, MobileSlowInputConfig) == 0x58, "TeamTowersGameConfig.MobileSlowInputConfig offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, MobileFastInputConfig) == 0x60, "TeamTowersGameConfig.MobileFastInputConfig offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, MobileInputSwitchThreshold) == 0x68, "TeamTowersGameConfig.MobileInputSwitchThreshold offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BossSwitchPerformanceMaxWaitTime) == 0x6C, "TeamTowersGameConfig.BossSwitchPerformanceMaxWaitTime offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BossSwitchPerformanceMinTime) == 0x70, "TeamTowersGameConfig.BossSwitchPerformanceMinTime offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, RobotConfig) == 0x78, "TeamTowersGameConfig.RobotConfig offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BossBrickDestroyMidEffectThreshold) == 0x80, "TeamTowersGameConfig.BossBrickDestroyMidEffectThreshold offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BossBrickDestroyBigEffectThreshold) == 0x84, "TeamTowersGameConfig.BossBrickDestroyBigEffectThreshold offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BrickRotateLockShakeRange) == 0x88, "TeamTowersGameConfig.BrickRotateLockShakeRange offset mismatch");
static_assert(offsetof(TeamTowersGameConfig, BrickRotateLockShakeDuration) == 0x90, "TeamTowersGameConfig.BrickRotateLockShakeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
