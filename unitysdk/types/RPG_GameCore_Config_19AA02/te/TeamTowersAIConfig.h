#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMTOWERSAICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD55E0)
#define RPG_GAMECORE_TEAMTOWERSAICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD5010)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersAIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19770u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RobotID = 0x10u;
    static constexpr ::std::size_t kField_WeightHangOver = 0x14u;
    static constexpr ::std::size_t kField_WeightCentroid = 0x18u;
    static constexpr ::std::size_t kField_WeightHeight = 0x1Cu;
    static constexpr ::std::size_t kField_WeightLocalStable = 0x20u;
    static constexpr ::std::size_t kField_WeightIvy = 0x24u;
    static constexpr ::std::size_t kField_WeightStoneWidth = 0x28u;
    static constexpr ::std::size_t kField_ScanIntervalMs = 0x2Cu;
    static constexpr ::std::size_t kField_ScanCount = 0x30u;
    static constexpr ::std::size_t kField_IsSpeedUp = 0x34u;
    static constexpr ::std::size_t kField_OpIntervalMs = 0x38u;
    static constexpr ::std::size_t kField_BrickDownMaxSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_PerformanceJsonPath = 0x40u;
    static constexpr ::std::size_t kField_BehaviorJsonPath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD55E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD5010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersAIConfig_TypeDefinitionIndex = 19770u;
#pragma pack(push, 1)
class TeamTowersAIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 RobotID; // 0x10
    ::System::Int32 WeightHangOver; // 0x14
    ::System::Int32 WeightCentroid; // 0x18
    ::System::Int32 WeightHeight; // 0x1C
    ::System::Int32 WeightLocalStable; // 0x20
    ::System::Int32 WeightIvy; // 0x24
    ::System::Int32 WeightStoneWidth; // 0x28
    ::System::Int32 ScanIntervalMs; // 0x2C
    ::System::Int32 ScanCount; // 0x30
    ::System::Boolean IsSpeedUp; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 OpIntervalMs; // 0x38
    ::System::Single BrickDownMaxSpeed; // 0x3C
    ::System::String* PerformanceJsonPath; // 0x40
    ::System::String* BehaviorJsonPath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSAICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSAICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersAIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersAIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSAICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersAIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSAICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersAIConfig) == 0x50, "TeamTowersAIConfig size mismatch");
static_assert(offsetof(TeamTowersAIConfig, RobotID) == 0x10, "TeamTowersAIConfig.RobotID offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, WeightHangOver) == 0x14, "TeamTowersAIConfig.WeightHangOver offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, WeightCentroid) == 0x18, "TeamTowersAIConfig.WeightCentroid offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, WeightHeight) == 0x1C, "TeamTowersAIConfig.WeightHeight offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, WeightLocalStable) == 0x20, "TeamTowersAIConfig.WeightLocalStable offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, WeightIvy) == 0x24, "TeamTowersAIConfig.WeightIvy offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, WeightStoneWidth) == 0x28, "TeamTowersAIConfig.WeightStoneWidth offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, ScanIntervalMs) == 0x2C, "TeamTowersAIConfig.ScanIntervalMs offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, ScanCount) == 0x30, "TeamTowersAIConfig.ScanCount offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, IsSpeedUp) == 0x34, "TeamTowersAIConfig.IsSpeedUp offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, OpIntervalMs) == 0x38, "TeamTowersAIConfig.OpIntervalMs offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, BrickDownMaxSpeed) == 0x3C, "TeamTowersAIConfig.BrickDownMaxSpeed offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, PerformanceJsonPath) == 0x40, "TeamTowersAIConfig.PerformanceJsonPath offset mismatch");
static_assert(offsetof(TeamTowersAIConfig, BehaviorJsonPath) == 0x48, "TeamTowersAIConfig.BehaviorJsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
