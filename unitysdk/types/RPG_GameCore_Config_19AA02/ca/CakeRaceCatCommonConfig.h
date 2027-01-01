#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACECATCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60E520)
#define RPG_GAMECORE_CAKERACECATCOMMONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60DF40)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCatCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19180u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PathFindRange = 0x10u;
    static constexpr ::std::size_t kField_SoftMaxTemperature = 0x14u;
    static constexpr ::std::size_t kField_PathFindLookAsideProbabilityThreshold = 0x18u;
    static constexpr ::std::size_t kField_PathFindDeadPathPenaltyWeight = 0x1Cu;
    static constexpr ::std::size_t kField_LookAsideDuration = 0x20u;
    static constexpr ::std::size_t kField_SlideFrictionMax = 0x24u;
    static constexpr ::std::size_t kField_SlideFrictionAddOnIce = 0x28u;
    static constexpr ::std::size_t kField_SlideFrictionDefault = 0x2Cu;
    static constexpr ::std::size_t kField_PathFindLockTargetWeight = 0x30u;
    static constexpr ::std::size_t kField_AimCatAIWaitTimeRange = 0x38u;
    static constexpr ::std::size_t kField_PathFindAimCatInitCD = 0x40u;
    static constexpr ::std::size_t kField_PathFindAimCatCD = 0x44u;
    static constexpr ::std::size_t kField_PathFindLockFoodRangeMm = 0x48u;
    static constexpr ::std::size_t kField_PathFindUnLockFoodExtendRangeMs = 0x4Cu;
    static constexpr ::std::size_t kField_CatLockStatusAddCurWaitTimes = 0x50u;
    static constexpr ::std::size_t kField_FoodLockStatusAddCurWaitTimes = 0x58u;
    static constexpr ::std::size_t kField_NaughtyCatLockStatusAddCurWaitTimes = 0x60u;
    static constexpr ::std::size_t kField_AventurineSkillEffectConfig = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60E520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60DF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatCommonConfig_TypeDefinitionIndex = 19180u;
#pragma pack(push, 1)
class CakeRaceCatCommonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PathFindRange; // 0x10
    ::System::Single SoftMaxTemperature; // 0x14
    ::System::UInt32 PathFindLookAsideProbabilityThreshold; // 0x18
    ::System::UInt32 PathFindDeadPathPenaltyWeight; // 0x1C
    ::System::UInt32 LookAsideDuration; // 0x20
    ::System::UInt32 SlideFrictionMax; // 0x24
    ::System::UInt32 SlideFrictionAddOnIce; // 0x28
    ::System::UInt32 SlideFrictionDefault; // 0x2C
    ::System::UInt32 PathFindLockTargetWeight; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::System::UInt32>* AimCatAIWaitTimeRange; // 0x38
    ::System::UInt32 PathFindAimCatInitCD; // 0x40
    ::System::UInt32 PathFindAimCatCD; // 0x44
    ::System::UInt32 PathFindLockFoodRangeMm; // 0x48
    ::System::UInt32 PathFindUnLockFoodExtendRangeMs; // 0x4C
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* CatLockStatusAddCurWaitTimes; // 0x50
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* FoodLockStatusAddCurWaitTimes; // 0x58
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* NaughtyCatLockStatusAddCurWaitTimes; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AventurineSkillEffectConfig; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECATCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECATCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCatCommonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCatCommonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECATCOMMONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCatCommonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECATCOMMONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatCommonConfig) == 0x70, "CakeRaceCatCommonConfig size mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindRange) == 0x10, "CakeRaceCatCommonConfig.PathFindRange offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, SoftMaxTemperature) == 0x14, "CakeRaceCatCommonConfig.SoftMaxTemperature offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindLookAsideProbabilityThreshold) == 0x18, "CakeRaceCatCommonConfig.PathFindLookAsideProbabilityThreshold offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindDeadPathPenaltyWeight) == 0x1C, "CakeRaceCatCommonConfig.PathFindDeadPathPenaltyWeight offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, LookAsideDuration) == 0x20, "CakeRaceCatCommonConfig.LookAsideDuration offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, SlideFrictionMax) == 0x24, "CakeRaceCatCommonConfig.SlideFrictionMax offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, SlideFrictionAddOnIce) == 0x28, "CakeRaceCatCommonConfig.SlideFrictionAddOnIce offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, SlideFrictionDefault) == 0x2C, "CakeRaceCatCommonConfig.SlideFrictionDefault offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindLockTargetWeight) == 0x30, "CakeRaceCatCommonConfig.PathFindLockTargetWeight offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, AimCatAIWaitTimeRange) == 0x38, "CakeRaceCatCommonConfig.AimCatAIWaitTimeRange offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindAimCatInitCD) == 0x40, "CakeRaceCatCommonConfig.PathFindAimCatInitCD offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindAimCatCD) == 0x44, "CakeRaceCatCommonConfig.PathFindAimCatCD offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindLockFoodRangeMm) == 0x48, "CakeRaceCatCommonConfig.PathFindLockFoodRangeMm offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, PathFindUnLockFoodExtendRangeMs) == 0x4C, "CakeRaceCatCommonConfig.PathFindUnLockFoodExtendRangeMs offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, CatLockStatusAddCurWaitTimes) == 0x50, "CakeRaceCatCommonConfig.CatLockStatusAddCurWaitTimes offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, FoodLockStatusAddCurWaitTimes) == 0x58, "CakeRaceCatCommonConfig.FoodLockStatusAddCurWaitTimes offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, NaughtyCatLockStatusAddCurWaitTimes) == 0x60, "CakeRaceCatCommonConfig.NaughtyCatLockStatusAddCurWaitTimes offset mismatch");
static_assert(offsetof(CakeRaceCatCommonConfig, AventurineSkillEffectConfig) == 0x68, "CakeRaceCatCommonConfig.AventurineSkillEffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
