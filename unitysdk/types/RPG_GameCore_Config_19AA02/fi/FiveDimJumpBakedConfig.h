#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMJUMPBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F766100)
#define RPG_GAMECORE_FIVEDIMJUMPBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7658E0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimJumpBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17434u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxFallSpeed = 0x10u;
    static constexpr ::std::size_t kField_JumpInitSpeed = 0x14u;
    static constexpr ::std::size_t kField_JumpGravity = 0x18u;
    static constexpr ::std::size_t kField_FallGravity = 0x1Cu;
    static constexpr ::std::size_t kField_RealJumpHeight = 0x20u;
    static constexpr ::std::size_t kField_RealDoubleJumpHeight = 0x24u;
    static constexpr ::std::size_t kField_AirAcc = 0x28u;
    static constexpr ::std::size_t kField_AirBrakeAcc = 0x2Cu;
    static constexpr ::std::size_t kField_AirMaxBrakeAcc = 0x30u;
    static constexpr ::std::size_t kField_PeakThreshold = 0x34u;
    static constexpr ::std::size_t kField_PeakAirAcc = 0x38u;
    static constexpr ::std::size_t kField_PeakMaxSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_PeakGravity = 0x40u;
    static constexpr ::std::size_t kField_RoofPushExtraThreshold = 0x44u;
    static constexpr ::std::size_t kField_HeavyLandingSpeedThreshold = 0x48u;
    static constexpr ::std::size_t kField_JumpCutExemptSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_JumpCutMinHeight = 0x50u;
    static constexpr ::std::size_t kField_TrampolineJumpSpeed = 0x54u;
    static constexpr ::std::size_t kField_DoubleJumpInitSpeedY = 0x58u;
    static constexpr ::std::size_t kField_DoubleJumpCutExemptSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_MusicJumpInitSpeed = 0x60u;
    static constexpr ::std::size_t kField_MusicAirJumpInitSpeed = 0x64u;
    static constexpr ::std::size_t kField_TrampolineMusicJumpSpeed = 0x68u;
    static constexpr ::std::size_t kField_MusicFallBaseSpeed = 0x6Cu;
    static constexpr ::std::size_t kField_MusicFallMaxAdditionSpeed = 0x70u;
    static constexpr ::std::size_t kField_MusicFallDecayAcc = 0x74u;
    static constexpr ::std::size_t kField_MusicFallAirAcc = 0x78u;
    static constexpr ::std::size_t kField_MusicFallBrakeAcc = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F766100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7658E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimJumpBakedConfig_TypeDefinitionIndex = 17434u;
#pragma pack(push, 1)
class FiveDimJumpBakedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MaxFallSpeed; // 0x10
    ::System::Single JumpInitSpeed; // 0x14
    ::System::Single JumpGravity; // 0x18
    ::System::Single FallGravity; // 0x1C
    ::System::Single RealJumpHeight; // 0x20
    ::System::Single RealDoubleJumpHeight; // 0x24
    ::System::Single AirAcc; // 0x28
    ::System::Single AirBrakeAcc; // 0x2C
    ::System::Single AirMaxBrakeAcc; // 0x30
    ::System::Single PeakThreshold; // 0x34
    ::System::Single PeakAirAcc; // 0x38
    ::System::Single PeakMaxSpeed; // 0x3C
    ::System::Single PeakGravity; // 0x40
    ::System::Single RoofPushExtraThreshold; // 0x44
    ::System::Single HeavyLandingSpeedThreshold; // 0x48
    ::System::Single JumpCutExemptSpeed; // 0x4C
    ::System::Single JumpCutMinHeight; // 0x50
    ::System::Single TrampolineJumpSpeed; // 0x54
    ::System::Single DoubleJumpInitSpeedY; // 0x58
    ::System::Single DoubleJumpCutExemptSpeed; // 0x5C
    ::System::Single MusicJumpInitSpeed; // 0x60
    ::System::Single MusicAirJumpInitSpeed; // 0x64
    ::System::Single TrampolineMusicJumpSpeed; // 0x68
    ::System::Single MusicFallBaseSpeed; // 0x6C
    ::System::Single MusicFallMaxAdditionSpeed; // 0x70
    ::System::Single MusicFallDecayAcc; // 0x74
    ::System::Single MusicFallAirAcc; // 0x78
    ::System::Single MusicFallBrakeAcc; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F766100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMJUMPBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMJUMPBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimJumpBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7658E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimJumpBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMJUMPBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimJumpBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMJUMPBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimJumpBakedConfig) == 0x80, "FiveDimJumpBakedConfig size mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MaxFallSpeed) == 0x10, "FiveDimJumpBakedConfig.MaxFallSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, JumpInitSpeed) == 0x14, "FiveDimJumpBakedConfig.JumpInitSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, JumpGravity) == 0x18, "FiveDimJumpBakedConfig.JumpGravity offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, FallGravity) == 0x1C, "FiveDimJumpBakedConfig.FallGravity offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, RealJumpHeight) == 0x20, "FiveDimJumpBakedConfig.RealJumpHeight offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, RealDoubleJumpHeight) == 0x24, "FiveDimJumpBakedConfig.RealDoubleJumpHeight offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, AirAcc) == 0x28, "FiveDimJumpBakedConfig.AirAcc offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, AirBrakeAcc) == 0x2C, "FiveDimJumpBakedConfig.AirBrakeAcc offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, AirMaxBrakeAcc) == 0x30, "FiveDimJumpBakedConfig.AirMaxBrakeAcc offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, PeakThreshold) == 0x34, "FiveDimJumpBakedConfig.PeakThreshold offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, PeakAirAcc) == 0x38, "FiveDimJumpBakedConfig.PeakAirAcc offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, PeakMaxSpeed) == 0x3C, "FiveDimJumpBakedConfig.PeakMaxSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, PeakGravity) == 0x40, "FiveDimJumpBakedConfig.PeakGravity offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, RoofPushExtraThreshold) == 0x44, "FiveDimJumpBakedConfig.RoofPushExtraThreshold offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, HeavyLandingSpeedThreshold) == 0x48, "FiveDimJumpBakedConfig.HeavyLandingSpeedThreshold offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, JumpCutExemptSpeed) == 0x4C, "FiveDimJumpBakedConfig.JumpCutExemptSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, JumpCutMinHeight) == 0x50, "FiveDimJumpBakedConfig.JumpCutMinHeight offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, TrampolineJumpSpeed) == 0x54, "FiveDimJumpBakedConfig.TrampolineJumpSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, DoubleJumpInitSpeedY) == 0x58, "FiveDimJumpBakedConfig.DoubleJumpInitSpeedY offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, DoubleJumpCutExemptSpeed) == 0x5C, "FiveDimJumpBakedConfig.DoubleJumpCutExemptSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicJumpInitSpeed) == 0x60, "FiveDimJumpBakedConfig.MusicJumpInitSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicAirJumpInitSpeed) == 0x64, "FiveDimJumpBakedConfig.MusicAirJumpInitSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, TrampolineMusicJumpSpeed) == 0x68, "FiveDimJumpBakedConfig.TrampolineMusicJumpSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicFallBaseSpeed) == 0x6C, "FiveDimJumpBakedConfig.MusicFallBaseSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicFallMaxAdditionSpeed) == 0x70, "FiveDimJumpBakedConfig.MusicFallMaxAdditionSpeed offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicFallDecayAcc) == 0x74, "FiveDimJumpBakedConfig.MusicFallDecayAcc offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicFallAirAcc) == 0x78, "FiveDimJumpBakedConfig.MusicFallAirAcc offset mismatch");
static_assert(offsetof(FiveDimJumpBakedConfig, MusicFallBrakeAcc) == 0x7C, "FiveDimJumpBakedConfig.MusicFallBrakeAcc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
