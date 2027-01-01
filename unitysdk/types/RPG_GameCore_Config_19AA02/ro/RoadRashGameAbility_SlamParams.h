#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_SLAMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D7F00)
#define RPG_CLIENT_ROADRASHGAMEABILITY_SLAMPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D7850)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_SlamParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10593u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveSpeedCurveName = 0x10u;
    static constexpr ::std::size_t kField_MoveSpeedBlendCurveName = 0x18u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x20u;
    static constexpr ::std::size_t kField_MoveDuration = 0x28u;
    static constexpr ::std::size_t kField_MoveOffsetRotateCurveName = 0x30u;
    static constexpr ::std::size_t kField_MoveOffsetDuration = 0x38u;
    static constexpr ::std::size_t kField_MoveSpeedProtectDuration = 0x40u;
    static constexpr ::std::size_t kField_ImpactUltimateEnergy = 0x48u;
    static constexpr ::std::size_t kField_ImpactSpeedModifier = 0x50u;
    static constexpr ::std::size_t kField_EnhanceImpactSpeedModifier = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D7F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D7850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_SlamParams_TypeDefinitionIndex = 10593u;
#pragma pack(push, 1)
class RoadRashGameAbility_SlamParams : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MoveSpeedCurveName; // 0x10
    ::System::String* MoveSpeedBlendCurveName; // 0x18
    ::RPG::GameCore::FixPoint MoveSpeed; // 0x20
    ::RPG::GameCore::FixPoint MoveDuration; // 0x28
    ::System::String* MoveOffsetRotateCurveName; // 0x30
    ::RPG::GameCore::FixPoint MoveOffsetDuration; // 0x38
    ::RPG::GameCore::FixPoint MoveSpeedProtectDuration; // 0x40
    ::RPG::GameCore::FixPoint ImpactUltimateEnergy; // 0x48
    ::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>* ImpactSpeedModifier; // 0x50
    ::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>* EnhanceImpactSpeedModifier; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_SLAMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_SLAMPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_SlamParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_SlamParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_SLAMPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_SlamParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_SLAMPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_SlamParams) == 0x60, "RoadRashGameAbility_SlamParams size mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveSpeedCurveName) == 0x10, "RoadRashGameAbility_SlamParams.MoveSpeedCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveSpeedBlendCurveName) == 0x18, "RoadRashGameAbility_SlamParams.MoveSpeedBlendCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveSpeed) == 0x20, "RoadRashGameAbility_SlamParams.MoveSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveDuration) == 0x28, "RoadRashGameAbility_SlamParams.MoveDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveOffsetRotateCurveName) == 0x30, "RoadRashGameAbility_SlamParams.MoveOffsetRotateCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveOffsetDuration) == 0x38, "RoadRashGameAbility_SlamParams.MoveOffsetDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, MoveSpeedProtectDuration) == 0x40, "RoadRashGameAbility_SlamParams.MoveSpeedProtectDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, ImpactUltimateEnergy) == 0x48, "RoadRashGameAbility_SlamParams.ImpactUltimateEnergy offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, ImpactSpeedModifier) == 0x50, "RoadRashGameAbility_SlamParams.ImpactSpeedModifier offset mismatch");
static_assert(offsetof(RoadRashGameAbility_SlamParams, EnhanceImpactSpeedModifier) == 0x58, "RoadRashGameAbility_SlamParams.EnhanceImpactSpeedModifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
