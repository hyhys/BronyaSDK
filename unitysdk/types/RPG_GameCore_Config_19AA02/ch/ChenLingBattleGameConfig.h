#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGBATTLEGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F644750)
#define RPG_GAMECORE_CHENLINGBATTLEGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F643FC0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16214u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BowParabolaMaxHeight = 0x10u;
    static constexpr ::std::size_t kField_BowParabolaKValue = 0x18u;
    static constexpr ::std::size_t kField_SteeringAvoidanceFactor = 0x20u;
    static constexpr ::std::size_t kField_MaxRadialForceCausedSpeed = 0x28u;
    static constexpr ::std::size_t kField_DeathEffectConfig = 0x30u;
    static constexpr ::std::size_t kField_BattleScoreSoldierConfig = 0x38u;
    static constexpr ::std::size_t kField_InitOffsetMin = 0x40u;
    static constexpr ::std::size_t kField_InitOffsetMax = 0x4Cu;
    static constexpr ::std::size_t kField_AttackForce = 0x58u;
    static constexpr ::std::size_t kField_AttackForceDuration = 0x60u;
    static constexpr ::std::size_t kField_AttackMaxWaitTime = 0x68u;
    static constexpr ::std::size_t kField_BattleFieldLowerLeftCorner = 0x6Cu;
    static constexpr ::std::size_t kField_BattleFieldUpperRightCorner = 0x74u;
    static constexpr ::std::size_t kField_BattleEndSettleDelayTime = 0x7Cu;
    static constexpr ::std::size_t kField_HighLightTime = 0x80u;
    static constexpr ::std::size_t kField_HighLightTimeScale = 0x84u;
    static constexpr ::std::size_t kField_AnimationConfig = 0x88u;
    static constexpr ::std::size_t kField_SeperationForceMagnitudeFactor = 0x90u;
    static constexpr ::std::size_t kField_SeperationForceDuration = 0x98u;
    static constexpr ::std::size_t kField_AIConfig = 0xA0u;
    static constexpr ::std::size_t kField_RageModeConfig = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F644750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F643FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameConfig_TypeDefinitionIndex = 16214u;
#pragma pack(push, 1)
class ChenLingBattleGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint BowParabolaMaxHeight; // 0x10
    ::RPG::GameCore::FixPoint BowParabolaKValue; // 0x18
    ::RPG::GameCore::FixPoint SteeringAvoidanceFactor; // 0x20
    ::RPG::GameCore::FixPoint MaxRadialForceCausedSpeed; // 0x28
    ::RPG::GameCore::ChenLingDeathEffectConfig* DeathEffectConfig; // 0x30
    ::RPG::GameCore::ChenLingBattleScoreSoldierConfig* BattleScoreSoldierConfig; // 0x38
    ::RPG::MVector3 InitOffsetMin; // 0x40
    ::RPG::MVector3 InitOffsetMax; // 0x4C
    ::RPG::GameCore::FixPoint AttackForce; // 0x58
    ::RPG::GameCore::FixPoint AttackForceDuration; // 0x60
    ::System::Single AttackMaxWaitTime; // 0x68
    ::RPG::MVector2 BattleFieldLowerLeftCorner; // 0x6C
    ::RPG::MVector2 BattleFieldUpperRightCorner; // 0x74
    ::System::Single BattleEndSettleDelayTime; // 0x7C
    ::System::Single HighLightTime; // 0x80
    ::System::Single HighLightTimeScale; // 0x84
    ::RPG::GameCore::ChenLingBattleAnimationConfig* AnimationConfig; // 0x88
    ::RPG::GameCore::FixPoint SeperationForceMagnitudeFactor; // 0x90
    ::RPG::GameCore::FixPoint SeperationForceDuration; // 0x98
    ::RPG::GameCore::ChenLingBattleAIConfig* AIConfig; // 0xA0
    ::RPG::GameCore::ChenLingRageModeConfig* RageModeConfig; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F644750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F643FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameConfig) == 0xB0, "ChenLingBattleGameConfig size mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, BowParabolaMaxHeight) == 0x10, "ChenLingBattleGameConfig.BowParabolaMaxHeight offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, BowParabolaKValue) == 0x18, "ChenLingBattleGameConfig.BowParabolaKValue offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, SteeringAvoidanceFactor) == 0x20, "ChenLingBattleGameConfig.SteeringAvoidanceFactor offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, MaxRadialForceCausedSpeed) == 0x28, "ChenLingBattleGameConfig.MaxRadialForceCausedSpeed offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, DeathEffectConfig) == 0x30, "ChenLingBattleGameConfig.DeathEffectConfig offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, BattleScoreSoldierConfig) == 0x38, "ChenLingBattleGameConfig.BattleScoreSoldierConfig offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, InitOffsetMin) == 0x40, "ChenLingBattleGameConfig.InitOffsetMin offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, InitOffsetMax) == 0x4C, "ChenLingBattleGameConfig.InitOffsetMax offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, AttackForce) == 0x58, "ChenLingBattleGameConfig.AttackForce offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, AttackForceDuration) == 0x60, "ChenLingBattleGameConfig.AttackForceDuration offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, AttackMaxWaitTime) == 0x68, "ChenLingBattleGameConfig.AttackMaxWaitTime offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, BattleFieldLowerLeftCorner) == 0x6C, "ChenLingBattleGameConfig.BattleFieldLowerLeftCorner offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, BattleFieldUpperRightCorner) == 0x74, "ChenLingBattleGameConfig.BattleFieldUpperRightCorner offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, BattleEndSettleDelayTime) == 0x7C, "ChenLingBattleGameConfig.BattleEndSettleDelayTime offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, HighLightTime) == 0x80, "ChenLingBattleGameConfig.HighLightTime offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, HighLightTimeScale) == 0x84, "ChenLingBattleGameConfig.HighLightTimeScale offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, AnimationConfig) == 0x88, "ChenLingBattleGameConfig.AnimationConfig offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, SeperationForceMagnitudeFactor) == 0x90, "ChenLingBattleGameConfig.SeperationForceMagnitudeFactor offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, SeperationForceDuration) == 0x98, "ChenLingBattleGameConfig.SeperationForceDuration offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, AIConfig) == 0xA0, "ChenLingBattleGameConfig.AIConfig offset mismatch");
static_assert(offsetof(ChenLingBattleGameConfig, RageModeConfig) == 0xA8, "ChenLingBattleGameConfig.RageModeConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
