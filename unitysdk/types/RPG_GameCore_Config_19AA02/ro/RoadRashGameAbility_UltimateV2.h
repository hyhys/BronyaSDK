#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D8970)
#define RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D8940)
#define RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D8980)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_UltimateV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10599u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinCastEnergyPercent = 0x18u;
    static constexpr ::std::size_t kField_BaseSpeedMultiple = 0x20u;
    static constexpr ::std::size_t kField_EnergyDecreaseSpeed = 0x28u;
    static constexpr ::std::size_t kField_EnergySpeedDeltaAttributeName = 0x30u;
    static constexpr ::std::size_t kField_QTEWindowStartOffsetPercent = 0x38u;
    static constexpr ::std::size_t kField_QTEWindowLengthPercent = 0x40u;
    static constexpr ::std::size_t kField_QTESpeedMultipleIncrease = 0x48u;
    static constexpr ::std::size_t kField_FOV = 0x50u;
    static constexpr ::std::size_t kField_FOVDuration = 0x58u;
    static constexpr ::std::size_t kField_FOVBlendInCurveName = 0x60u;
    static constexpr ::std::size_t kField_FOVBlendInTime = 0x68u;
    static constexpr ::std::size_t kField_FOVBlendOutCurveName = 0x70u;
    static constexpr ::std::size_t kField_FOVBlendOutTime = 0x78u;
    static constexpr ::std::size_t kField_BlurRadius = 0x80u;
    static constexpr ::std::size_t kField_BlurStart = 0x88u;
    static constexpr ::std::size_t kField_BlurFeather = 0x90u;
    static constexpr ::std::size_t kField_QTEFOV = 0x98u;
    static constexpr ::std::size_t kField_QTEFOVDuration = 0xA0u;
    static constexpr ::std::size_t kField_QTEFOVBlendInCurveName = 0xA8u;
    static constexpr ::std::size_t kField_QTEFOVBlendInTime = 0xB0u;
    static constexpr ::std::size_t kField_QTEFOVBlendOutCurveName = 0xB8u;
    static constexpr ::std::size_t kField_QTEFOVBlendOutTime = 0xC0u;
    static constexpr ::std::size_t kField_QTEBlurRadius = 0xC8u;
    static constexpr ::std::size_t kField_QTEBlurStart = 0xD0u;
    static constexpr ::std::size_t kField_QTEBlurFeather = 0xD8u;
    static constexpr ::std::size_t kField_QTEBlurDuration = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D8970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D8940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D8980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_UltimateV2_TypeDefinitionIndex = 10599u;
#pragma pack(push, 1)
class RoadRashGameAbility_UltimateV2 : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint MinCastEnergyPercent; // 0x18
    ::RPG::GameCore::FixPoint BaseSpeedMultiple; // 0x20
    ::RPG::GameCore::FixPoint EnergyDecreaseSpeed; // 0x28
    ::System::String* EnergySpeedDeltaAttributeName; // 0x30
    ::RPG::GameCore::FixPoint QTEWindowStartOffsetPercent; // 0x38
    ::RPG::GameCore::FixPoint QTEWindowLengthPercent; // 0x40
    ::RPG::GameCore::FixPoint QTESpeedMultipleIncrease; // 0x48
    ::RPG::GameCore::FixPoint FOV; // 0x50
    ::RPG::GameCore::FixPoint FOVDuration; // 0x58
    ::System::String* FOVBlendInCurveName; // 0x60
    ::RPG::GameCore::FixPoint FOVBlendInTime; // 0x68
    ::System::String* FOVBlendOutCurveName; // 0x70
    ::RPG::GameCore::FixPoint FOVBlendOutTime; // 0x78
    ::RPG::GameCore::FixPoint BlurRadius; // 0x80
    ::RPG::GameCore::FixPoint BlurStart; // 0x88
    ::RPG::GameCore::FixPoint BlurFeather; // 0x90
    ::RPG::GameCore::FixPoint QTEFOV; // 0x98
    ::RPG::GameCore::FixPoint QTEFOVDuration; // 0xA0
    ::System::String* QTEFOVBlendInCurveName; // 0xA8
    ::RPG::GameCore::FixPoint QTEFOVBlendInTime; // 0xB0
    ::System::String* QTEFOVBlendOutCurveName; // 0xB8
    ::RPG::GameCore::FixPoint QTEFOVBlendOutTime; // 0xC0
    ::RPG::GameCore::FixPoint QTEBlurRadius; // 0xC8
    ::RPG::GameCore::FixPoint QTEBlurStart; // 0xD0
    ::RPG::GameCore::FixPoint QTEBlurFeather; // 0xD8
    ::RPG::GameCore::FixPoint QTEBlurDuration; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_UltimateV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_UltimateV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_UltimateV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_UltimateV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_UltimateV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_UltimateV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATEV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_UltimateV2) == 0xE8, "RoadRashGameAbility_UltimateV2 size mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, MinCastEnergyPercent) == 0x18, "RoadRashGameAbility_UltimateV2.MinCastEnergyPercent offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, BaseSpeedMultiple) == 0x20, "RoadRashGameAbility_UltimateV2.BaseSpeedMultiple offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, EnergyDecreaseSpeed) == 0x28, "RoadRashGameAbility_UltimateV2.EnergyDecreaseSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, EnergySpeedDeltaAttributeName) == 0x30, "RoadRashGameAbility_UltimateV2.EnergySpeedDeltaAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEWindowStartOffsetPercent) == 0x38, "RoadRashGameAbility_UltimateV2.QTEWindowStartOffsetPercent offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEWindowLengthPercent) == 0x40, "RoadRashGameAbility_UltimateV2.QTEWindowLengthPercent offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTESpeedMultipleIncrease) == 0x48, "RoadRashGameAbility_UltimateV2.QTESpeedMultipleIncrease offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, FOV) == 0x50, "RoadRashGameAbility_UltimateV2.FOV offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, FOVDuration) == 0x58, "RoadRashGameAbility_UltimateV2.FOVDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, FOVBlendInCurveName) == 0x60, "RoadRashGameAbility_UltimateV2.FOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, FOVBlendInTime) == 0x68, "RoadRashGameAbility_UltimateV2.FOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, FOVBlendOutCurveName) == 0x70, "RoadRashGameAbility_UltimateV2.FOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, FOVBlendOutTime) == 0x78, "RoadRashGameAbility_UltimateV2.FOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, BlurRadius) == 0x80, "RoadRashGameAbility_UltimateV2.BlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, BlurStart) == 0x88, "RoadRashGameAbility_UltimateV2.BlurStart offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, BlurFeather) == 0x90, "RoadRashGameAbility_UltimateV2.BlurFeather offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEFOV) == 0x98, "RoadRashGameAbility_UltimateV2.QTEFOV offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEFOVDuration) == 0xA0, "RoadRashGameAbility_UltimateV2.QTEFOVDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEFOVBlendInCurveName) == 0xA8, "RoadRashGameAbility_UltimateV2.QTEFOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEFOVBlendInTime) == 0xB0, "RoadRashGameAbility_UltimateV2.QTEFOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEFOVBlendOutCurveName) == 0xB8, "RoadRashGameAbility_UltimateV2.QTEFOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEFOVBlendOutTime) == 0xC0, "RoadRashGameAbility_UltimateV2.QTEFOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEBlurRadius) == 0xC8, "RoadRashGameAbility_UltimateV2.QTEBlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEBlurStart) == 0xD0, "RoadRashGameAbility_UltimateV2.QTEBlurStart offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEBlurFeather) == 0xD8, "RoadRashGameAbility_UltimateV2.QTEBlurFeather offset mismatch");
static_assert(offsetof(RoadRashGameAbility_UltimateV2, QTEBlurDuration) == 0xE0, "RoadRashGameAbility_UltimateV2.QTEBlurDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
