#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMaterialEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTCHARACTERVISUAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB12730)
#define RPG_GAMECORE_RTCHARACTERVISUAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB11DD0)

namespace RPG::GameCore {
namespace offsets {
struct RtCharacterVisual_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25200u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_AnimOccur = 0x18u;
    static constexpr ::std::size_t kField_AnimLoop = 0x20u;
    static constexpr ::std::size_t kField_AnimRecover = 0x28u;
    static constexpr ::std::size_t kField_AnimOccurTransition = 0x30u;
    static constexpr ::std::size_t kField_AnimLoopTransition = 0x34u;
    static constexpr ::std::size_t kField_AnimRecoverTransition = 0x38u;
    static constexpr ::std::size_t kField_AnimRedirect = 0x40u;
    static constexpr ::std::size_t kField_FlagList = 0x48u;
    static constexpr ::std::size_t kField_AnimSpeedFactor = 0x50u;
    static constexpr ::std::size_t kField_AnimSpeedTransitTime = 0x58u;
    static constexpr ::std::size_t kField_AnimSpeedTransitTimeRange = 0x5Cu;
    static constexpr ::std::size_t kField_RepeatOccurAnimWhenBeHitNormalizedTime = 0x60u;
    static constexpr ::std::size_t kField_ForecHitH = 0x64u;
    static constexpr ::std::size_t kField_ReactionAnims = 0x68u;
    static constexpr ::std::size_t kField_MaterialEffect = 0x70u;
    static constexpr ::std::size_t kField_MaterialTransitTime = 0x74u;
    static constexpr ::std::size_t kField_FloatingHeight = 0x78u;
    static constexpr ::std::size_t kField_FloatingRiseDuration = 0x7Cu;
    static constexpr ::std::size_t kField_FloatingFallDuration = 0x80u;
    static constexpr ::std::size_t kField_FloatingFailAnimRecover = 0x88u;
    static constexpr ::std::size_t kField_DisableLookAtIK = 0x90u;
    static constexpr ::std::size_t kField_SpecialStandbyForbidVisualState = 0x91u;
    static constexpr ::std::size_t kField_SpecialCharacterForbidVisualState = 0x92u;
    static constexpr ::std::size_t kField_OnlyAffectPlayer = 0x93u;
    static constexpr ::std::size_t kField_IgnoreAnimConfig = 0x94u;
    static constexpr ::std::size_t kField_EmoAnimName = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB12730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB11DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtCharacterVisual_TypeDefinitionIndex = 25200u;
#pragma pack(push, 1)
class RtCharacterVisual : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Priority; // 0x10
    ::System::String* AnimOccur; // 0x18
    ::System::String* AnimLoop; // 0x20
    ::System::String* AnimRecover; // 0x28
    ::System::Single AnimOccurTransition; // 0x30
    ::System::Single AnimLoopTransition; // 0x34
    ::System::Single AnimRecoverTransition; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppDictionary<::System::String*, ::System::String*>* AnimRedirect; // 0x40
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* FlagList; // 0x48
    ::RPG::GameCore::FixPoint AnimSpeedFactor; // 0x50
    ::System::Single AnimSpeedTransitTime; // 0x58
    ::System::Single AnimSpeedTransitTimeRange; // 0x5C
    ::System::Single RepeatOccurAnimWhenBeHitNormalizedTime; // 0x60
    ::System::Boolean ForecHitH; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::GameCore::CharacterReactionAnimConfig* ReactionAnims; // 0x68
    ::RPG::GameCore::CharacterMaterialEffectType MaterialEffect; // 0x70
    ::System::Single MaterialTransitTime; // 0x74
    ::System::Single FloatingHeight; // 0x78
    ::System::Single FloatingRiseDuration; // 0x7C
    ::System::Single FloatingFallDuration; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* FloatingFailAnimRecover; // 0x88
    ::System::Boolean DisableLookAtIK; // 0x90
    ::System::Boolean SpecialStandbyForbidVisualState; // 0x91
    ::System::Boolean SpecialCharacterForbidVisualState; // 0x92
    ::System::Boolean OnlyAffectPlayer; // 0x93
    ::System::Boolean IgnoreAnimConfig; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::String* EmoAnimName; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB12730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCHARACTERVISUAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCHARACTERVISUAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCharacterVisual**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB11DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtCharacterVisual** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCHARACTERVISUAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCharacterVisual**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCHARACTERVISUAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtCharacterVisual) == 0xA0, "RtCharacterVisual size mismatch");
static_assert(offsetof(RtCharacterVisual, Priority) == 0x10, "RtCharacterVisual.Priority offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimOccur) == 0x18, "RtCharacterVisual.AnimOccur offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimLoop) == 0x20, "RtCharacterVisual.AnimLoop offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimRecover) == 0x28, "RtCharacterVisual.AnimRecover offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimOccurTransition) == 0x30, "RtCharacterVisual.AnimOccurTransition offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimLoopTransition) == 0x34, "RtCharacterVisual.AnimLoopTransition offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimRecoverTransition) == 0x38, "RtCharacterVisual.AnimRecoverTransition offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimRedirect) == 0x40, "RtCharacterVisual.AnimRedirect offset mismatch");
static_assert(offsetof(RtCharacterVisual, FlagList) == 0x48, "RtCharacterVisual.FlagList offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimSpeedFactor) == 0x50, "RtCharacterVisual.AnimSpeedFactor offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimSpeedTransitTime) == 0x58, "RtCharacterVisual.AnimSpeedTransitTime offset mismatch");
static_assert(offsetof(RtCharacterVisual, AnimSpeedTransitTimeRange) == 0x5C, "RtCharacterVisual.AnimSpeedTransitTimeRange offset mismatch");
static_assert(offsetof(RtCharacterVisual, RepeatOccurAnimWhenBeHitNormalizedTime) == 0x60, "RtCharacterVisual.RepeatOccurAnimWhenBeHitNormalizedTime offset mismatch");
static_assert(offsetof(RtCharacterVisual, ForecHitH) == 0x64, "RtCharacterVisual.ForecHitH offset mismatch");
static_assert(offsetof(RtCharacterVisual, ReactionAnims) == 0x68, "RtCharacterVisual.ReactionAnims offset mismatch");
static_assert(offsetof(RtCharacterVisual, MaterialEffect) == 0x70, "RtCharacterVisual.MaterialEffect offset mismatch");
static_assert(offsetof(RtCharacterVisual, MaterialTransitTime) == 0x74, "RtCharacterVisual.MaterialTransitTime offset mismatch");
static_assert(offsetof(RtCharacterVisual, FloatingHeight) == 0x78, "RtCharacterVisual.FloatingHeight offset mismatch");
static_assert(offsetof(RtCharacterVisual, FloatingRiseDuration) == 0x7C, "RtCharacterVisual.FloatingRiseDuration offset mismatch");
static_assert(offsetof(RtCharacterVisual, FloatingFallDuration) == 0x80, "RtCharacterVisual.FloatingFallDuration offset mismatch");
static_assert(offsetof(RtCharacterVisual, FloatingFailAnimRecover) == 0x88, "RtCharacterVisual.FloatingFailAnimRecover offset mismatch");
static_assert(offsetof(RtCharacterVisual, DisableLookAtIK) == 0x90, "RtCharacterVisual.DisableLookAtIK offset mismatch");
static_assert(offsetof(RtCharacterVisual, SpecialStandbyForbidVisualState) == 0x91, "RtCharacterVisual.SpecialStandbyForbidVisualState offset mismatch");
static_assert(offsetof(RtCharacterVisual, SpecialCharacterForbidVisualState) == 0x92, "RtCharacterVisual.SpecialCharacterForbidVisualState offset mismatch");
static_assert(offsetof(RtCharacterVisual, OnlyAffectPlayer) == 0x93, "RtCharacterVisual.OnlyAffectPlayer offset mismatch");
static_assert(offsetof(RtCharacterVisual, IgnoreAnimConfig) == 0x94, "RtCharacterVisual.IgnoreAnimConfig offset mismatch");
static_assert(offsetof(RtCharacterVisual, EmoAnimName) == 0x98, "RtCharacterVisual.EmoAnimName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
