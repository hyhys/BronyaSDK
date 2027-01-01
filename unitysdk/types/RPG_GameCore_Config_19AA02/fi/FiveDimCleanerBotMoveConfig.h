#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"

#define RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F755520)
#define RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7554B0)
#define RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F755560)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCleanerBotMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17471u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FallGravityMultiplier = 0x40u;
    static constexpr ::std::size_t kField_MaxFallSpeedMultiplier = 0x44u;
    static constexpr ::std::size_t kField_FallDuration = 0x48u;
    static constexpr ::std::size_t kField_FallCurve = 0x50u;
    static constexpr ::std::size_t kField_DefaultFallSpeed = 0x58u;
    static constexpr ::std::size_t kField_LandingDuration = 0x5Cu;
    static constexpr ::std::size_t kField_LowFallThreshold = 0x60u;
    static constexpr ::std::size_t kField_StuckAutoDestroyDuration = 0x64u;
    static constexpr ::std::size_t kField_StuckRelaxedGroundQueryDuration = 0x68u;
    static constexpr ::std::size_t kField_OnLowFallEvent = 0x70u;
    static constexpr ::std::size_t kField_OnLowLandEvent = 0x78u;
    static constexpr ::std::size_t kField_OnFallEvent = 0x80u;
    static constexpr ::std::size_t kField_OnLandEvent = 0x88u;
    static constexpr ::std::size_t kField_OnRecoverEvent = 0x90u;
    static constexpr ::std::size_t kField_OnBumpEvent = 0x98u;
    static constexpr ::std::size_t kField_OnSteppedEvent = 0xA0u;
    static constexpr ::std::size_t kField_OnLeaveEvent = 0xA8u;
    static constexpr ::std::size_t kField_OnBounceEvent = 0xB0u;
    static constexpr ::std::size_t kField_OnMoveLeftEvent = 0xB8u;
    static constexpr ::std::size_t kField_OnMoveRightEvent = 0xC0u;
    static constexpr ::std::size_t kField_MoveAudioEvent = 0xC8u;
    static constexpr ::std::size_t kField_MoveStopAudioEvent = 0xD0u;
    static constexpr ::std::size_t kField_MoveOnWaterAudioEvent = 0xD8u;
    static constexpr ::std::size_t kField_MoveStopOnWaterAudioEvent = 0xE0u;
    static constexpr ::std::size_t kField_MoveHitEvent = 0xE8u;
    static constexpr ::std::size_t kField_MoveTrailEffects = 0xF0u;
    static constexpr ::std::size_t kField_FadeOutEffects = 0xF8u;
    static constexpr ::std::size_t kField_EnableTrampoline = 0x100u;
    static constexpr ::std::size_t kField_OverrideJumpParams = 0x101u;
    static constexpr ::std::size_t kField_TrampolineJumpHeight = 0x104u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F755520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7554B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F755560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCleanerBotMoveConfig_TypeDefinitionIndex = 17471u;
#pragma pack(push, 1)
class FiveDimCleanerBotMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::System::Single FallGravityMultiplier; // 0x40
    ::System::Single MaxFallSpeedMultiplier; // 0x44
    ::System::Single FallDuration; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FloatCurve* FallCurve; // 0x50
    ::System::Single DefaultFallSpeed; // 0x58
    ::System::Single LandingDuration; // 0x5C
    ::System::Single LowFallThreshold; // 0x60
    ::System::Single StuckAutoDestroyDuration; // 0x64
    ::System::Single StuckRelaxedGroundQueryDuration; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* OnLowFallEvent; // 0x70
    ::System::String* OnLowLandEvent; // 0x78
    ::System::String* OnFallEvent; // 0x80
    ::System::String* OnLandEvent; // 0x88
    ::System::String* OnRecoverEvent; // 0x90
    ::System::String* OnBumpEvent; // 0x98
    ::System::String* OnSteppedEvent; // 0xA0
    ::System::String* OnLeaveEvent; // 0xA8
    ::System::String* OnBounceEvent; // 0xB0
    ::System::String* OnMoveLeftEvent; // 0xB8
    ::System::String* OnMoveRightEvent; // 0xC0
    ::System::String* MoveAudioEvent; // 0xC8
    ::System::String* MoveStopAudioEvent; // 0xD0
    ::System::String* MoveOnWaterAudioEvent; // 0xD8
    ::System::String* MoveStopOnWaterAudioEvent; // 0xE0
    ::System::String* MoveHitEvent; // 0xE8
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* MoveTrailEffects; // 0xF0
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* FadeOutEffects; // 0xF8
    ::System::Boolean EnableTrampoline; // 0x100
    ::System::Boolean OverrideJumpParams; // 0x101
    ::std::uint8_t _pad_0x102[0x2];
    ::System::Single TrampolineJumpHeight; // 0x104
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F755520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCleanerBotMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7554B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCleanerBotMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCleanerBotMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCleanerBotMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F755560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCleanerBotMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCleanerBotMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCLEANERBOTMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCleanerBotMoveConfig) == 0x108, "FiveDimCleanerBotMoveConfig size mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, FallGravityMultiplier) == 0x40, "FiveDimCleanerBotMoveConfig.FallGravityMultiplier offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MaxFallSpeedMultiplier) == 0x44, "FiveDimCleanerBotMoveConfig.MaxFallSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, FallDuration) == 0x48, "FiveDimCleanerBotMoveConfig.FallDuration offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, FallCurve) == 0x50, "FiveDimCleanerBotMoveConfig.FallCurve offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, DefaultFallSpeed) == 0x58, "FiveDimCleanerBotMoveConfig.DefaultFallSpeed offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, LandingDuration) == 0x5C, "FiveDimCleanerBotMoveConfig.LandingDuration offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, LowFallThreshold) == 0x60, "FiveDimCleanerBotMoveConfig.LowFallThreshold offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, StuckAutoDestroyDuration) == 0x64, "FiveDimCleanerBotMoveConfig.StuckAutoDestroyDuration offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, StuckRelaxedGroundQueryDuration) == 0x68, "FiveDimCleanerBotMoveConfig.StuckRelaxedGroundQueryDuration offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnLowFallEvent) == 0x70, "FiveDimCleanerBotMoveConfig.OnLowFallEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnLowLandEvent) == 0x78, "FiveDimCleanerBotMoveConfig.OnLowLandEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnFallEvent) == 0x80, "FiveDimCleanerBotMoveConfig.OnFallEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnLandEvent) == 0x88, "FiveDimCleanerBotMoveConfig.OnLandEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnRecoverEvent) == 0x90, "FiveDimCleanerBotMoveConfig.OnRecoverEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnBumpEvent) == 0x98, "FiveDimCleanerBotMoveConfig.OnBumpEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnSteppedEvent) == 0xA0, "FiveDimCleanerBotMoveConfig.OnSteppedEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnLeaveEvent) == 0xA8, "FiveDimCleanerBotMoveConfig.OnLeaveEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnBounceEvent) == 0xB0, "FiveDimCleanerBotMoveConfig.OnBounceEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnMoveLeftEvent) == 0xB8, "FiveDimCleanerBotMoveConfig.OnMoveLeftEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OnMoveRightEvent) == 0xC0, "FiveDimCleanerBotMoveConfig.OnMoveRightEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MoveAudioEvent) == 0xC8, "FiveDimCleanerBotMoveConfig.MoveAudioEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MoveStopAudioEvent) == 0xD0, "FiveDimCleanerBotMoveConfig.MoveStopAudioEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MoveOnWaterAudioEvent) == 0xD8, "FiveDimCleanerBotMoveConfig.MoveOnWaterAudioEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MoveStopOnWaterAudioEvent) == 0xE0, "FiveDimCleanerBotMoveConfig.MoveStopOnWaterAudioEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MoveHitEvent) == 0xE8, "FiveDimCleanerBotMoveConfig.MoveHitEvent offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, MoveTrailEffects) == 0xF0, "FiveDimCleanerBotMoveConfig.MoveTrailEffects offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, FadeOutEffects) == 0xF8, "FiveDimCleanerBotMoveConfig.FadeOutEffects offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, EnableTrampoline) == 0x100, "FiveDimCleanerBotMoveConfig.EnableTrampoline offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, OverrideJumpParams) == 0x101, "FiveDimCleanerBotMoveConfig.OverrideJumpParams offset mismatch");
static_assert(offsetof(FiveDimCleanerBotMoveConfig, TrampolineJumpHeight) == 0x104, "FiveDimCleanerBotMoveConfig.TrampolineJumpHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
