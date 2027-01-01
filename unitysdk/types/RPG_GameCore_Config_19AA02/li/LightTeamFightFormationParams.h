#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BADC0)
#define RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BA980)

namespace RPG::GameCore {
namespace offsets {
struct LightTeamFightFormationParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17177u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IntervalMin = 0x10u;
    static constexpr ::std::size_t kField_IntervalMax = 0x14u;
    static constexpr ::std::size_t kField_ServantIntervalBias = 0x18u;
    static constexpr ::std::size_t kField_TeamWidthRatioFactor = 0x1Cu;
    static constexpr ::std::size_t kField_WidthRatioForEnemy = 0x20u;
    static constexpr ::std::size_t kField_WidthConstantForEnemy = 0x24u;
    static constexpr ::std::size_t kField_LeftAngle = 0x28u;
    static constexpr ::std::size_t kField_LeftOffsetMax = 0x2Cu;
    static constexpr ::std::size_t kField_RightAngle = 0x30u;
    static constexpr ::std::size_t kField_RightAngleOffsetRatio = 0x34u;
    static constexpr ::std::size_t kField_RightDirAdditiveDisRatioForEnemy = 0x38u;
    static constexpr ::std::size_t kField_ZOffsetByIndex = 0x40u;
    static constexpr ::std::size_t kField_ComfortZoneWidth = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BADC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BA980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightTeamFightFormationParams_TypeDefinitionIndex = 17177u;
#pragma pack(push, 1)
class LightTeamFightFormationParams : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single IntervalMin; // 0x10
    ::System::Single IntervalMax; // 0x14
    ::System::Single ServantIntervalBias; // 0x18
    ::System::Single TeamWidthRatioFactor; // 0x1C
    ::System::Single WidthRatioForEnemy; // 0x20
    ::System::Single WidthConstantForEnemy; // 0x24
    ::System::Single LeftAngle; // 0x28
    ::System::Single LeftOffsetMax; // 0x2C
    ::System::Single RightAngle; // 0x30
    ::System::Single RightAngleOffsetRatio; // 0x34
    ::System::Single RightDirAdditiveDisRatioForEnemy; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::FormationZOffsetList*>* ZOffsetByIndex; // 0x40
    ::System::Single ComfortZoneWidth; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightTeamFightFormationParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LightTeamFightFormationParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightTeamFightFormationParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightTeamFightFormationParams) == 0x50, "LightTeamFightFormationParams size mismatch");
static_assert(offsetof(LightTeamFightFormationParams, IntervalMin) == 0x10, "LightTeamFightFormationParams.IntervalMin offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, IntervalMax) == 0x14, "LightTeamFightFormationParams.IntervalMax offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, ServantIntervalBias) == 0x18, "LightTeamFightFormationParams.ServantIntervalBias offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, TeamWidthRatioFactor) == 0x1C, "LightTeamFightFormationParams.TeamWidthRatioFactor offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, WidthRatioForEnemy) == 0x20, "LightTeamFightFormationParams.WidthRatioForEnemy offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, WidthConstantForEnemy) == 0x24, "LightTeamFightFormationParams.WidthConstantForEnemy offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, LeftAngle) == 0x28, "LightTeamFightFormationParams.LeftAngle offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, LeftOffsetMax) == 0x2C, "LightTeamFightFormationParams.LeftOffsetMax offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, RightAngle) == 0x30, "LightTeamFightFormationParams.RightAngle offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, RightAngleOffsetRatio) == 0x34, "LightTeamFightFormationParams.RightAngleOffsetRatio offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, RightDirAdditiveDisRatioForEnemy) == 0x38, "LightTeamFightFormationParams.RightDirAdditiveDisRatioForEnemy offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, ZOffsetByIndex) == 0x40, "LightTeamFightFormationParams.ZOffsetByIndex offset mismatch");
static_assert(offsetof(LightTeamFightFormationParams, ComfortZoneWidth) == 0x48, "LightTeamFightFormationParams.ComfortZoneWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
