#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDEE50)
#define RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCDEE20)
#define RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCDEE60)

namespace RPG::GameCore {
namespace offsets {
struct TimeRelayFlameGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17794u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StepTime = 0x10u;
    static constexpr ::std::size_t kField_ResetCD = 0x14u;
    static constexpr ::std::size_t kField_SwitchStageCD = 0x18u;
    static constexpr ::std::size_t kField_DissolveDelayTime = 0x1Cu;
    static constexpr ::std::size_t kField_DissolveTime = 0x20u;
    static constexpr ::std::size_t kField_DissolveWaitTime = 0x24u;
    static constexpr ::std::size_t kField_PlayerPrefab = 0x28u;
    static constexpr ::std::size_t kField_ClonedPlayerPrefab = 0x30u;
    static constexpr ::std::size_t kField_ArrowPrefab = 0x38u;
    static constexpr ::std::size_t kField_EnableCameraShake = 0x40u;
    static constexpr ::std::size_t kField_CrashWaitTime = 0x44u;
    static constexpr ::std::size_t kField_FallWaitTime = 0x48u;
    static constexpr ::std::size_t kField_BulletPrefab = 0x50u;
    static constexpr ::std::size_t kField_BulletFlyTime = 0x58u;
    static constexpr ::std::size_t kField_BulletExtraTime = 0x5Cu;
    static constexpr ::std::size_t kField_CrashEffect = 0x60u;
    static constexpr ::std::size_t kField_RingEffect = 0x68u;
    static constexpr ::std::size_t kField_FallAchievement = 0x70u;
    static constexpr ::std::size_t kField_TeleportAchievement = 0x74u;
    static constexpr ::std::size_t kField_TeleportWaitTime = 0x78u;
    static constexpr ::std::size_t kField_TeleportLoopWaitTime = 0x7Cu;
    static constexpr ::std::size_t kField_TeleportLoopCount = 0x80u;
    static constexpr ::std::size_t kField_TeleportLoopFirstTime = 0x84u;
    static constexpr ::std::size_t kField_TeleportLoopTimeAttenuationRatio = 0x88u;
    static constexpr ::std::size_t kField_CameraShake = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDEE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCDEE20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCDEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRelayFlameGameConfig_TypeDefinitionIndex = 17794u;
#pragma pack(push, 1)
class TimeRelayFlameGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::System::Single StepTime; // 0x10
    ::System::Single ResetCD; // 0x14
    ::System::Single SwitchStageCD; // 0x18
    ::System::Single DissolveDelayTime; // 0x1C
    ::System::Single DissolveTime; // 0x20
    ::System::Single DissolveWaitTime; // 0x24
    ::System::String* PlayerPrefab; // 0x28
    ::System::String* ClonedPlayerPrefab; // 0x30
    ::System::String* ArrowPrefab; // 0x38
    ::System::Boolean EnableCameraShake; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single CrashWaitTime; // 0x44
    ::System::Single FallWaitTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* BulletPrefab; // 0x50
    ::System::Single BulletFlyTime; // 0x58
    ::System::Single BulletExtraTime; // 0x5C
    ::System::String* CrashEffect; // 0x60
    ::System::String* RingEffect; // 0x68
    ::System::UInt32 FallAchievement; // 0x70
    ::System::UInt32 TeleportAchievement; // 0x74
    ::System::Single TeleportWaitTime; // 0x78
    ::System::Single TeleportLoopWaitTime; // 0x7C
    ::System::UInt32 TeleportLoopCount; // 0x80
    ::System::Single TeleportLoopFirstTime; // 0x84
    ::System::Single TeleportLoopTimeAttenuationRatio; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::GameCore::VCameraShakeV2* CameraShake; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCDEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRelayFlameGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCDEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRelayFlameGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRelayFlameGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMERELAYFLAMEGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRelayFlameGameConfig) == 0x98, "TimeRelayFlameGameConfig size mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, StepTime) == 0x10, "TimeRelayFlameGameConfig.StepTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, ResetCD) == 0x14, "TimeRelayFlameGameConfig.ResetCD offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, SwitchStageCD) == 0x18, "TimeRelayFlameGameConfig.SwitchStageCD offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, DissolveDelayTime) == 0x1C, "TimeRelayFlameGameConfig.DissolveDelayTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, DissolveTime) == 0x20, "TimeRelayFlameGameConfig.DissolveTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, DissolveWaitTime) == 0x24, "TimeRelayFlameGameConfig.DissolveWaitTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, PlayerPrefab) == 0x28, "TimeRelayFlameGameConfig.PlayerPrefab offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, ClonedPlayerPrefab) == 0x30, "TimeRelayFlameGameConfig.ClonedPlayerPrefab offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, ArrowPrefab) == 0x38, "TimeRelayFlameGameConfig.ArrowPrefab offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, EnableCameraShake) == 0x40, "TimeRelayFlameGameConfig.EnableCameraShake offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, CrashWaitTime) == 0x44, "TimeRelayFlameGameConfig.CrashWaitTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, FallWaitTime) == 0x48, "TimeRelayFlameGameConfig.FallWaitTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, BulletPrefab) == 0x50, "TimeRelayFlameGameConfig.BulletPrefab offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, BulletFlyTime) == 0x58, "TimeRelayFlameGameConfig.BulletFlyTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, BulletExtraTime) == 0x5C, "TimeRelayFlameGameConfig.BulletExtraTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, CrashEffect) == 0x60, "TimeRelayFlameGameConfig.CrashEffect offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, RingEffect) == 0x68, "TimeRelayFlameGameConfig.RingEffect offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, FallAchievement) == 0x70, "TimeRelayFlameGameConfig.FallAchievement offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, TeleportAchievement) == 0x74, "TimeRelayFlameGameConfig.TeleportAchievement offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, TeleportWaitTime) == 0x78, "TimeRelayFlameGameConfig.TeleportWaitTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, TeleportLoopWaitTime) == 0x7C, "TimeRelayFlameGameConfig.TeleportLoopWaitTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, TeleportLoopCount) == 0x80, "TimeRelayFlameGameConfig.TeleportLoopCount offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, TeleportLoopFirstTime) == 0x84, "TimeRelayFlameGameConfig.TeleportLoopFirstTime offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, TeleportLoopTimeAttenuationRatio) == 0x88, "TimeRelayFlameGameConfig.TeleportLoopTimeAttenuationRatio offset mismatch");
static_assert(offsetof(TimeRelayFlameGameConfig, CameraShake) == 0x90, "TimeRelayFlameGameConfig.CameraShake offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
