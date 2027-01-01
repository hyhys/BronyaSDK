#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMaterialEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"

#define RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F951B00)
#define RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F951280)
#define RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASLOOPANIM_OFFSET UNITYSDK_OFFSET(0x1F951B30)
#define RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASOCCURANIM_OFFSET UNITYSDK_OFFSET(0x1F951B50)
#define RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASRECOVERANIM_OFFSET UNITYSDK_OFFSET(0x1F951B70)

namespace RPG::GameCore {
namespace offsets {
struct ModifierBehaviorVisual_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18985u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flag = 0x10u;
    static constexpr ::std::size_t kField_ModifierBehaviorVisualPriority = 0x18u;
    static constexpr ::std::size_t kField_AnimOccur = 0x20u;
    static constexpr ::std::size_t kField_AnimLoop = 0x28u;
    static constexpr ::std::size_t kField_AnimRecover = 0x30u;
    static constexpr ::std::size_t kField_AnimOccurTransition = 0x38u;
    static constexpr ::std::size_t kField_AnimLoopTransition = 0x3Cu;
    static constexpr ::std::size_t kField_AnimRecoverTransition = 0x40u;
    static constexpr ::std::size_t kField_AnimSpeedFactor = 0x44u;
    static constexpr ::std::size_t kField_AnimSpeedTransitTime = 0x48u;
    static constexpr ::std::size_t kField_AnimSpeedTransitTimeRange = 0x4Cu;
    static constexpr ::std::size_t kField_RepeatOccurAnimWhenBeHitNormalizedTime = 0x50u;
    static constexpr ::std::size_t kField_ForecHitH = 0x54u;
    static constexpr ::std::size_t kField_ReactionAnims = 0x58u;
    static constexpr ::std::size_t kField_MaterialEffect = 0x60u;
    static constexpr ::std::size_t kField_MaterialTransitTime = 0x64u;
    static constexpr ::std::size_t kField_FloatingHeight = 0x68u;
    static constexpr ::std::size_t kField_FloatingRiseDuration = 0x6Cu;
    static constexpr ::std::size_t kField_FloatingFallDuration = 0x70u;
    static constexpr ::std::size_t kField_FloatingFailAnimRecover = 0x78u;
    static constexpr ::std::size_t kField_DisableLookAtIK = 0x80u;
    static constexpr ::std::size_t kField_SpecialStandbyForbidVisualState = 0x81u;
    static constexpr ::std::size_t kField_SpecialCharacterForbidVisualState = 0x82u;
    static constexpr ::std::size_t kField_OnlyAffectPlayer = 0x83u;
    static constexpr ::std::size_t kField_IgnoreAnimConfig = 0x84u;
    static constexpr ::std::size_t kField_EmoAnimName = 0x88u;
    static constexpr ::std::size_t kField_AnimLoopCat = 0x90u;
    static constexpr ::std::size_t kField_AnimOccurCat = 0x91u;
    static constexpr ::std::size_t kField_AnimRecoverCat = 0x92u;
    static constexpr ::std::size_t kField_AnimLoopHash = 0x94u;
    static constexpr ::std::size_t kField_AnimOccurHash = 0x98u;
    static constexpr ::std::size_t kField_AnimRecoverHash = 0x9Cu;
    static constexpr ::std::size_t kField_FloatingFailAnimRecoverHash = 0xA0u;
    static constexpr ::std::size_t kField_EmoAnimHash = 0xA4u;
    static constexpr ::std::size_t kField_FloatingParams = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F951B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F951280u;
    static constexpr ::std::uintptr_t kRva_get_HasLoopAnim = 0x1F951B30u;
    static constexpr ::std::uintptr_t kRva_get_HasOccurAnim = 0x1F951B50u;
    static constexpr ::std::uintptr_t kRva_get_HasRecoverAnim = 0x1F951B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierBehaviorVisual_TypeDefinitionIndex = 18985u;
#pragma pack(push, 1)
class ModifierBehaviorVisual : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ModifierBehaviorFlag Flag; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ModifierBehaviorVisualPriority; // 0x18
    ::System::String* AnimOccur; // 0x20
    ::System::String* AnimLoop; // 0x28
    ::System::String* AnimRecover; // 0x30
    ::System::Single AnimOccurTransition; // 0x38
    ::System::Single AnimLoopTransition; // 0x3C
    ::System::Single AnimRecoverTransition; // 0x40
    ::System::Single AnimSpeedFactor; // 0x44
    ::System::Single AnimSpeedTransitTime; // 0x48
    ::System::Single AnimSpeedTransitTimeRange; // 0x4C
    ::System::Single RepeatOccurAnimWhenBeHitNormalizedTime; // 0x50
    ::System::Boolean ForecHitH; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::GameCore::CharacterReactionAnimConfig* ReactionAnims; // 0x58
    ::RPG::GameCore::CharacterMaterialEffectType MaterialEffect; // 0x60
    ::System::Single MaterialTransitTime; // 0x64
    ::System::Single FloatingHeight; // 0x68
    ::System::Single FloatingRiseDuration; // 0x6C
    ::System::Single FloatingFallDuration; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* FloatingFailAnimRecover; // 0x78
    ::System::Boolean DisableLookAtIK; // 0x80
    ::System::Boolean SpecialStandbyForbidVisualState; // 0x81
    ::System::Boolean SpecialCharacterForbidVisualState; // 0x82
    ::System::Boolean OnlyAffectPlayer; // 0x83
    ::System::Boolean IgnoreAnimConfig; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::String* EmoAnimName; // 0x88
    ::RPG::GameCore::AnimCategory AnimLoopCat; // 0x90
    ::RPG::GameCore::AnimCategory AnimOccurCat; // 0x91
    ::RPG::GameCore::AnimCategory AnimRecoverCat; // 0x92
    ::std::uint8_t _pad_0x93[0x1];
    ::System::Int32 AnimLoopHash; // 0x94
    ::System::Int32 AnimOccurHash; // 0x98
    ::System::Int32 AnimRecoverHash; // 0x9C
    ::System::Int32 FloatingFailAnimRecoverHash; // 0xA0
    ::System::Int32 EmoAnimHash; // 0xA4
    ::RPG::GameCore::HitMotionParams* FloatingParams; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F951B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBehaviorVisual**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F951280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierBehaviorVisual** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierBehaviorVisual**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_HasLoopAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLoopAnim { static constexpr ::std::uintptr_t rva = 0x1F951B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLoopAnim"; using Fn = Fn_get_HasLoopAnim; };
    ::System::Boolean get_HasLoopAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASLOOPANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASLOOPANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOccurAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOccurAnim { static constexpr ::std::uintptr_t rva = 0x1F951B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOccurAnim"; using Fn = Fn_get_HasOccurAnim; };
    ::System::Boolean get_HasOccurAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASOCCURANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASOCCURANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecoverAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecoverAnim { static constexpr ::std::uintptr_t rva = 0x1F951B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecoverAnim"; using Fn = Fn_get_HasRecoverAnim; };
    ::System::Boolean get_HasRecoverAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASRECOVERANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERBEHAVIORVISUAL_GET_HASRECOVERANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierBehaviorVisual) == 0xB0, "ModifierBehaviorVisual size mismatch");
static_assert(offsetof(ModifierBehaviorVisual, Flag) == 0x10, "ModifierBehaviorVisual.Flag offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, ModifierBehaviorVisualPriority) == 0x18, "ModifierBehaviorVisual.ModifierBehaviorVisualPriority offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimOccur) == 0x20, "ModifierBehaviorVisual.AnimOccur offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimLoop) == 0x28, "ModifierBehaviorVisual.AnimLoop offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimRecover) == 0x30, "ModifierBehaviorVisual.AnimRecover offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimOccurTransition) == 0x38, "ModifierBehaviorVisual.AnimOccurTransition offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimLoopTransition) == 0x3C, "ModifierBehaviorVisual.AnimLoopTransition offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimRecoverTransition) == 0x40, "ModifierBehaviorVisual.AnimRecoverTransition offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimSpeedFactor) == 0x44, "ModifierBehaviorVisual.AnimSpeedFactor offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimSpeedTransitTime) == 0x48, "ModifierBehaviorVisual.AnimSpeedTransitTime offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimSpeedTransitTimeRange) == 0x4C, "ModifierBehaviorVisual.AnimSpeedTransitTimeRange offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, RepeatOccurAnimWhenBeHitNormalizedTime) == 0x50, "ModifierBehaviorVisual.RepeatOccurAnimWhenBeHitNormalizedTime offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, ForecHitH) == 0x54, "ModifierBehaviorVisual.ForecHitH offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, ReactionAnims) == 0x58, "ModifierBehaviorVisual.ReactionAnims offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, MaterialEffect) == 0x60, "ModifierBehaviorVisual.MaterialEffect offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, MaterialTransitTime) == 0x64, "ModifierBehaviorVisual.MaterialTransitTime offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, FloatingHeight) == 0x68, "ModifierBehaviorVisual.FloatingHeight offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, FloatingRiseDuration) == 0x6C, "ModifierBehaviorVisual.FloatingRiseDuration offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, FloatingFallDuration) == 0x70, "ModifierBehaviorVisual.FloatingFallDuration offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, FloatingFailAnimRecover) == 0x78, "ModifierBehaviorVisual.FloatingFailAnimRecover offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, DisableLookAtIK) == 0x80, "ModifierBehaviorVisual.DisableLookAtIK offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, SpecialStandbyForbidVisualState) == 0x81, "ModifierBehaviorVisual.SpecialStandbyForbidVisualState offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, SpecialCharacterForbidVisualState) == 0x82, "ModifierBehaviorVisual.SpecialCharacterForbidVisualState offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, OnlyAffectPlayer) == 0x83, "ModifierBehaviorVisual.OnlyAffectPlayer offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, IgnoreAnimConfig) == 0x84, "ModifierBehaviorVisual.IgnoreAnimConfig offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, EmoAnimName) == 0x88, "ModifierBehaviorVisual.EmoAnimName offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimLoopCat) == 0x90, "ModifierBehaviorVisual.AnimLoopCat offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimOccurCat) == 0x91, "ModifierBehaviorVisual.AnimOccurCat offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimRecoverCat) == 0x92, "ModifierBehaviorVisual.AnimRecoverCat offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimLoopHash) == 0x94, "ModifierBehaviorVisual.AnimLoopHash offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimOccurHash) == 0x98, "ModifierBehaviorVisual.AnimOccurHash offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, AnimRecoverHash) == 0x9C, "ModifierBehaviorVisual.AnimRecoverHash offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, FloatingFailAnimRecoverHash) == 0xA0, "ModifierBehaviorVisual.FloatingFailAnimRecoverHash offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, EmoAnimHash) == 0xA4, "ModifierBehaviorVisual.EmoAnimHash offset mismatch");
static_assert(offsetof(ModifierBehaviorVisual, FloatingParams) == 0xA8, "ModifierBehaviorVisual.FloatingParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
