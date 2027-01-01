#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75A4E0)
#define RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75A480)
#define RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75A510)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDragonDogMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17478u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DetectionCube = 0x40u;
    static constexpr ::std::size_t kField_DetectionOffset = 0x48u;
    static constexpr ::std::size_t kField_FallGravityMultiplier = 0x50u;
    static constexpr ::std::size_t kField_MaxFallSpeedMultiplier = 0x54u;
    static constexpr ::std::size_t kField_LandingDuration = 0x58u;
    static constexpr ::std::size_t kField_LandEventMinFallDistance = 0x5Cu;
    static constexpr ::std::size_t kField_HitRecoverDuration = 0x60u;
    static constexpr ::std::size_t kField_PlayerCatchUpDistance = 0x64u;
    static constexpr ::std::size_t kField_TargetCatchUpDistance = 0x68u;
    static constexpr ::std::size_t kField_ObstacleDetectDistance = 0x6Cu;
    static constexpr ::std::size_t kField_OnFallEvent = 0x70u;
    static constexpr ::std::size_t kField_OnLandEvent = 0x78u;
    static constexpr ::std::size_t kField_OnRecoverEvent = 0x80u;
    static constexpr ::std::size_t kField_OnMoveEvent = 0x88u;
    static constexpr ::std::size_t kField_OnStopEvent = 0x90u;
    static constexpr ::std::size_t kField_OnTurnEvent = 0x98u;
    static constexpr ::std::size_t kField_OnHitEvent = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75A4E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75A480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDragonDogMoveConfig_TypeDefinitionIndex = 17478u;
#pragma pack(push, 1)
class FiveDimDragonDogMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::RPG::MVector2 DetectionCube; // 0x40
    ::RPG::MVector2 DetectionOffset; // 0x48
    ::System::Single FallGravityMultiplier; // 0x50
    ::System::Single MaxFallSpeedMultiplier; // 0x54
    ::System::Single LandingDuration; // 0x58
    ::System::Single LandEventMinFallDistance; // 0x5C
    ::System::Single HitRecoverDuration; // 0x60
    ::System::Single PlayerCatchUpDistance; // 0x64
    ::System::Single TargetCatchUpDistance; // 0x68
    ::System::Single ObstacleDetectDistance; // 0x6C
    ::System::String* OnFallEvent; // 0x70
    ::System::String* OnLandEvent; // 0x78
    ::System::String* OnRecoverEvent; // 0x80
    ::System::String* OnMoveEvent; // 0x88
    ::System::String* OnStopEvent; // 0x90
    ::System::String* OnTurnEvent; // 0x98
    ::System::String* OnHitEvent; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDragonDogMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDragonDogMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDragonDogMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDRAGONDOGMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDragonDogMoveConfig) == 0xA8, "FiveDimDragonDogMoveConfig size mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, DetectionCube) == 0x40, "FiveDimDragonDogMoveConfig.DetectionCube offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, DetectionOffset) == 0x48, "FiveDimDragonDogMoveConfig.DetectionOffset offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, FallGravityMultiplier) == 0x50, "FiveDimDragonDogMoveConfig.FallGravityMultiplier offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, MaxFallSpeedMultiplier) == 0x54, "FiveDimDragonDogMoveConfig.MaxFallSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, LandingDuration) == 0x58, "FiveDimDragonDogMoveConfig.LandingDuration offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, LandEventMinFallDistance) == 0x5C, "FiveDimDragonDogMoveConfig.LandEventMinFallDistance offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, HitRecoverDuration) == 0x60, "FiveDimDragonDogMoveConfig.HitRecoverDuration offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, PlayerCatchUpDistance) == 0x64, "FiveDimDragonDogMoveConfig.PlayerCatchUpDistance offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, TargetCatchUpDistance) == 0x68, "FiveDimDragonDogMoveConfig.TargetCatchUpDistance offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, ObstacleDetectDistance) == 0x6C, "FiveDimDragonDogMoveConfig.ObstacleDetectDistance offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnFallEvent) == 0x70, "FiveDimDragonDogMoveConfig.OnFallEvent offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnLandEvent) == 0x78, "FiveDimDragonDogMoveConfig.OnLandEvent offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnRecoverEvent) == 0x80, "FiveDimDragonDogMoveConfig.OnRecoverEvent offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnMoveEvent) == 0x88, "FiveDimDragonDogMoveConfig.OnMoveEvent offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnStopEvent) == 0x90, "FiveDimDragonDogMoveConfig.OnStopEvent offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnTurnEvent) == 0x98, "FiveDimDragonDogMoveConfig.OnTurnEvent offset mismatch");
static_assert(offsetof(FiveDimDragonDogMoveConfig, OnHitEvent) == 0xA0, "FiveDimDragonDogMoveConfig.OnHitEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
