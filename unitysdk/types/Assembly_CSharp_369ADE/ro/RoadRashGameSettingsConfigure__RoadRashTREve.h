#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_ROADRASHTREVENTDETECTORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF353EB0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79472u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SharpCurveLookAheadDistance = 0x10u;
    static constexpr ::std::size_t kField_SharpCurveMinTurnAngle = 0x14u;
    static constexpr ::std::size_t kField_SharpCurveExitTurnAngle = 0x18u;
    static constexpr ::std::size_t kField_PerfectDriftCurveDetectDistance = 0x1Cu;
    static constexpr ::std::size_t kField_PerfectDriftCurveMinTurnAngle = 0x20u;
    static constexpr ::std::size_t kField_RearCarApproachDistance = 0x24u;
    static constexpr ::std::size_t kField_RearCarClosingSpeed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF353EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig_TypeDefinitionIndex = 79472u;
#pragma pack(push, 1)
class RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig : public ::Il2CppObject {
public:
    ::System::Single SharpCurveLookAheadDistance; // 0x10
    ::System::Single SharpCurveMinTurnAngle; // 0x14
    ::System::Single SharpCurveExitTurnAngle; // 0x18
    ::System::Single PerfectDriftCurveDetectDistance; // 0x1C
    ::System::Single PerfectDriftCurveMinTurnAngle; // 0x20
    ::System::Single RearCarApproachDistance; // 0x24
    ::System::Single RearCarClosingSpeed; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF353EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_ROADRASHTREVENTDETECTORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_ROADRASHTREVENTDETECTORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig) == 0x30, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, SharpCurveLookAheadDistance) == 0x10, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.SharpCurveLookAheadDistance offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, SharpCurveMinTurnAngle) == 0x14, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.SharpCurveMinTurnAngle offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, SharpCurveExitTurnAngle) == 0x18, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.SharpCurveExitTurnAngle offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, PerfectDriftCurveDetectDistance) == 0x1C, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.PerfectDriftCurveDetectDistance offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, PerfectDriftCurveMinTurnAngle) == 0x20, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.PerfectDriftCurveMinTurnAngle offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, RearCarApproachDistance) == 0x24, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.RearCarApproachDistance offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig, RearCarClosingSpeed) == 0x28, "RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig.RearCarClosingSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
