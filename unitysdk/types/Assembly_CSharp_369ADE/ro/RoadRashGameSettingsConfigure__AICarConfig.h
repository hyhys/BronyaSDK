#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_AICARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF353ED0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure__AICarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79473u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AheadDistanceThreshold = 0x10u;
    static constexpr ::std::size_t kField_AheadSpeedRatio = 0x14u;
    static constexpr ::std::size_t kField_BehindDoNothingWeight = 0x18u;
    static constexpr ::std::size_t kField_BehindSpeedUpWeight = 0x1Cu;
    static constexpr ::std::size_t kField_BehindBuffWeight = 0x20u;
    static constexpr ::std::size_t kField_BehindSpeedRatio = 0x24u;
    static constexpr ::std::size_t kField_BehindBuffDuration = 0x28u;
    static constexpr ::std::size_t kField_BehindBuffSpeedBoost = 0x2Cu;
    static constexpr ::std::size_t kField_BehindBehaviorCooldown = 0x30u;
    static constexpr ::std::size_t kField_OvertakeProtectionDuration = 0x34u;
    static constexpr ::std::size_t kField_OvertakeProtectionSpeedRatio = 0x38u;
    static constexpr ::std::size_t kField_OvertakeProtectionMinLeadDistance = 0x3Cu;
    static constexpr ::std::size_t kField_OvertakenSpeedRatio = 0x40u;
    static constexpr ::std::size_t kField_OvertakenProtectionDuration = 0x44u;
    static constexpr ::std::size_t kField_OvertakenRecoverySpeedRatio = 0x48u;
    static constexpr ::std::size_t kField_OvertakenConfirmDuration = 0x4Cu;
    static constexpr ::std::size_t kField_OvertakenInHighSpeedRatio = 0x50u;
    static constexpr ::std::size_t kField_OvertakenRecoveryInHighSpeedRatio = 0x54u;
    static constexpr ::std::size_t kField_MaxSpeedHardCeilingInHighSpeed = 0x58u;
    static constexpr ::std::size_t kField_MinAISpeedRatio = 0x5Cu;
    static constexpr ::std::size_t kField_IndividualDistanceJitterRange = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF353ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure__AICarConfig_TypeDefinitionIndex = 79473u;
#pragma pack(push, 1)
class RoadRashGameSettingsConfigure__AICarConfig : public ::Il2CppObject {
public:
    ::System::Single AheadDistanceThreshold; // 0x10
    ::System::Single AheadSpeedRatio; // 0x14
    ::System::Single BehindDoNothingWeight; // 0x18
    ::System::Single BehindSpeedUpWeight; // 0x1C
    ::System::Single BehindBuffWeight; // 0x20
    ::System::Single BehindSpeedRatio; // 0x24
    ::System::Single BehindBuffDuration; // 0x28
    ::System::Single BehindBuffSpeedBoost; // 0x2C
    ::System::Single BehindBehaviorCooldown; // 0x30
    ::System::Single OvertakeProtectionDuration; // 0x34
    ::System::Single OvertakeProtectionSpeedRatio; // 0x38
    ::System::Single OvertakeProtectionMinLeadDistance; // 0x3C
    ::System::Single OvertakenSpeedRatio; // 0x40
    ::System::Single OvertakenProtectionDuration; // 0x44
    ::System::Single OvertakenRecoverySpeedRatio; // 0x48
    ::System::Single OvertakenConfirmDuration; // 0x4C
    ::System::Single OvertakenInHighSpeedRatio; // 0x50
    ::System::Single OvertakenRecoveryInHighSpeedRatio; // 0x54
    ::System::Single MaxSpeedHardCeilingInHighSpeed; // 0x58
    ::System::Single MinAISpeedRatio; // 0x5C
    ::System::Single IndividualDistanceJitterRange; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF353ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_AICARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_AICARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure__AICarConfig) == 0x68, "RoadRashGameSettingsConfigure__AICarConfig size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, AheadDistanceThreshold) == 0x10, "RoadRashGameSettingsConfigure__AICarConfig.AheadDistanceThreshold offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, AheadSpeedRatio) == 0x14, "RoadRashGameSettingsConfigure__AICarConfig.AheadSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindDoNothingWeight) == 0x18, "RoadRashGameSettingsConfigure__AICarConfig.BehindDoNothingWeight offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindSpeedUpWeight) == 0x1C, "RoadRashGameSettingsConfigure__AICarConfig.BehindSpeedUpWeight offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindBuffWeight) == 0x20, "RoadRashGameSettingsConfigure__AICarConfig.BehindBuffWeight offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindSpeedRatio) == 0x24, "RoadRashGameSettingsConfigure__AICarConfig.BehindSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindBuffDuration) == 0x28, "RoadRashGameSettingsConfigure__AICarConfig.BehindBuffDuration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindBuffSpeedBoost) == 0x2C, "RoadRashGameSettingsConfigure__AICarConfig.BehindBuffSpeedBoost offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, BehindBehaviorCooldown) == 0x30, "RoadRashGameSettingsConfigure__AICarConfig.BehindBehaviorCooldown offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakeProtectionDuration) == 0x34, "RoadRashGameSettingsConfigure__AICarConfig.OvertakeProtectionDuration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakeProtectionSpeedRatio) == 0x38, "RoadRashGameSettingsConfigure__AICarConfig.OvertakeProtectionSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakeProtectionMinLeadDistance) == 0x3C, "RoadRashGameSettingsConfigure__AICarConfig.OvertakeProtectionMinLeadDistance offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakenSpeedRatio) == 0x40, "RoadRashGameSettingsConfigure__AICarConfig.OvertakenSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakenProtectionDuration) == 0x44, "RoadRashGameSettingsConfigure__AICarConfig.OvertakenProtectionDuration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakenRecoverySpeedRatio) == 0x48, "RoadRashGameSettingsConfigure__AICarConfig.OvertakenRecoverySpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakenConfirmDuration) == 0x4C, "RoadRashGameSettingsConfigure__AICarConfig.OvertakenConfirmDuration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakenInHighSpeedRatio) == 0x50, "RoadRashGameSettingsConfigure__AICarConfig.OvertakenInHighSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, OvertakenRecoveryInHighSpeedRatio) == 0x54, "RoadRashGameSettingsConfigure__AICarConfig.OvertakenRecoveryInHighSpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, MaxSpeedHardCeilingInHighSpeed) == 0x58, "RoadRashGameSettingsConfigure__AICarConfig.MaxSpeedHardCeilingInHighSpeed offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, MinAISpeedRatio) == 0x5C, "RoadRashGameSettingsConfigure__AICarConfig.MinAISpeedRatio offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__AICarConfig, IndividualDistanceJitterRange) == 0x60, "RoadRashGameSettingsConfigure__AICarConfig.IndividualDistanceJitterRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
