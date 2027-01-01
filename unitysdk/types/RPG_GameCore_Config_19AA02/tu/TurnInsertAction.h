#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TURNINSERTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD21410)
#define RPG_GAMECORE_TURNINSERTACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD21330)
#define RPG_GAMECORE_TURNINSERTACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD214C0)

namespace RPG::GameCore {
namespace offsets {
struct TurnInsertAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23728u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_CustomSource = 0x20u;
    static constexpr ::std::size_t kField_PrepareAbilityName = 0x28u;
    static constexpr ::std::size_t kField_InsertActionPriority = 0x30u;
    static constexpr ::std::size_t kField_SkillType = 0x38u;
    static constexpr ::std::size_t kField_SkillIndex = 0x40u;
    static constexpr ::std::size_t kField_SkillTag = 0x48u;
    static constexpr ::std::size_t kField_DynamicValues = 0x50u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x58u;
    static constexpr ::std::size_t kField_PlayReadyCamera = 0x60u;
    static constexpr ::std::size_t kField_PlayReadyAnim = 0x61u;
    static constexpr ::std::size_t kField_CancelPrepareAbilityIfDelayed = 0x62u;
    static constexpr ::std::size_t kField_PlayReadyAnimIfPrepareAbilityCancel = 0x63u;
    static constexpr ::std::size_t kField_CanInsertUltraSkill = 0x64u;
    static constexpr ::std::size_t kField_IsSilence = 0x65u;
    static constexpr ::std::size_t kField_SkillTypeWhenDelayed = 0x68u;
    static constexpr ::std::size_t kField_AbortBehaviorFlags = 0x70u;
    static constexpr ::std::size_t kField_AutoCast = 0x78u;
    static constexpr ::std::size_t kField_AutoCastTargetType = 0x80u;
    static constexpr ::std::size_t kField_AutoCastTargetAliveState = 0x88u;
    static constexpr ::std::size_t kField_CanRunAfterFightFinish = 0x8Au;
    static constexpr ::std::size_t kField_OnInsertAbort = 0x90u;
    static constexpr ::std::size_t kField_CopyAbortContext = 0x98u;
    static constexpr ::std::size_t kField_CustomTags = 0xA0u;
    static constexpr ::std::size_t kField_IgnoreBPDec = 0xA8u;
    static constexpr ::std::size_t kField_IgnoreSPDec = 0xA9u;
    static constexpr ::std::size_t kField_OverrideElationPoint = 0xB0u;
    static constexpr ::std::size_t kField_FollowSameTagNormalAction = 0xB8u;
    static constexpr ::std::size_t kField_UIConfig = 0xC0u;
    static constexpr ::std::size_t kField_IgnoreUltraButtonEffect = 0xC8u;
    static constexpr ::std::size_t kField_OverrideCutIn = 0xCCu;
    static constexpr ::std::size_t kField_PreCheck = 0xD0u;
    static constexpr ::std::size_t kField_ActivePredicate = 0xD8u;
    static constexpr ::std::size_t kField_PendingInsertAbilityPriority = 0xE0u;
    static constexpr ::std::size_t kField_SkipPendingInsertAbilityPreCheck = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD21410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD21330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD214C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnInsertAction_TypeDefinitionIndex = 23728u;
#pragma pack(push, 1)
class TurnInsertAction : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* CustomSource; // 0x20
    ::System::String* PrepareAbilityName; // 0x28
    ::System::String* InsertActionPriority; // 0x30
    ::RPG::GameCore::ControlSkillType SkillType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicFloat* SkillIndex; // 0x40
    ::RPG::GameCore::JsonEnum* SkillTag; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x50
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* DynamicStrings; // 0x58
    ::System::Boolean PlayReadyCamera; // 0x60
    ::System::Boolean PlayReadyAnim; // 0x61
    ::System::Boolean CancelPrepareAbilityIfDelayed; // 0x62
    ::System::Boolean PlayReadyAnimIfPrepareAbilityCancel; // 0x63
    ::System::Boolean CanInsertUltraSkill; // 0x64
    ::System::Boolean IsSilence; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::RPG::GameCore::ControlSkillType SkillTypeWhenDelayed; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* AbortBehaviorFlags; // 0x70
    ::System::Boolean AutoCast; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::RPG::GameCore::TargetEvaluator* AutoCastTargetType; // 0x80
    ::RPG::GameCore::AliveStateMask AutoCastTargetAliveState; // 0x88
    ::System::Boolean CanRunAfterFightFinish; // 0x8A
    ::std::uint8_t _pad_0x8B[0x5];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInsertAbort; // 0x90
    ::System::Boolean CopyAbortContext; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* CustomTags; // 0xA0
    ::System::Boolean IgnoreBPDec; // 0xA8
    ::System::Boolean IgnoreSPDec; // 0xA9
    ::std::uint8_t _pad_0xAA[0x6];
    ::RPG::GameCore::DynamicFloat* OverrideElationPoint; // 0xB0
    ::System::Boolean FollowSameTagNormalAction; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::RPG::GameCore::TurnInsertActionUIConfig* UIConfig; // 0xC0
    ::System::Boolean IgnoreUltraButtonEffect; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::RPG::GameCore::BoolEx OverrideCutIn; // 0xCC
    ::JKMJGCFCMMC* PreCheck; // 0xD0
    ::RPG::GameCore::PredicateConfig* ActivePredicate; // 0xD8
    ::System::String* PendingInsertAbilityPriority; // 0xE0
    ::System::Boolean SkipPendingInsertAbilityPreCheck; // 0xE8
    ::std::uint8_t _tail_pad_0xE9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD21410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD21330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD214C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNINSERTACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNINSERTACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnInsertAction) == 0xF0, "TurnInsertAction size mismatch");
static_assert(offsetof(TurnInsertAction, TargetType) == 0x18, "TurnInsertAction.TargetType offset mismatch");
static_assert(offsetof(TurnInsertAction, CustomSource) == 0x20, "TurnInsertAction.CustomSource offset mismatch");
static_assert(offsetof(TurnInsertAction, PrepareAbilityName) == 0x28, "TurnInsertAction.PrepareAbilityName offset mismatch");
static_assert(offsetof(TurnInsertAction, InsertActionPriority) == 0x30, "TurnInsertAction.InsertActionPriority offset mismatch");
static_assert(offsetof(TurnInsertAction, SkillType) == 0x38, "TurnInsertAction.SkillType offset mismatch");
static_assert(offsetof(TurnInsertAction, SkillIndex) == 0x40, "TurnInsertAction.SkillIndex offset mismatch");
static_assert(offsetof(TurnInsertAction, SkillTag) == 0x48, "TurnInsertAction.SkillTag offset mismatch");
static_assert(offsetof(TurnInsertAction, DynamicValues) == 0x50, "TurnInsertAction.DynamicValues offset mismatch");
static_assert(offsetof(TurnInsertAction, DynamicStrings) == 0x58, "TurnInsertAction.DynamicStrings offset mismatch");
static_assert(offsetof(TurnInsertAction, PlayReadyCamera) == 0x60, "TurnInsertAction.PlayReadyCamera offset mismatch");
static_assert(offsetof(TurnInsertAction, PlayReadyAnim) == 0x61, "TurnInsertAction.PlayReadyAnim offset mismatch");
static_assert(offsetof(TurnInsertAction, CancelPrepareAbilityIfDelayed) == 0x62, "TurnInsertAction.CancelPrepareAbilityIfDelayed offset mismatch");
static_assert(offsetof(TurnInsertAction, PlayReadyAnimIfPrepareAbilityCancel) == 0x63, "TurnInsertAction.PlayReadyAnimIfPrepareAbilityCancel offset mismatch");
static_assert(offsetof(TurnInsertAction, CanInsertUltraSkill) == 0x64, "TurnInsertAction.CanInsertUltraSkill offset mismatch");
static_assert(offsetof(TurnInsertAction, IsSilence) == 0x65, "TurnInsertAction.IsSilence offset mismatch");
static_assert(offsetof(TurnInsertAction, SkillTypeWhenDelayed) == 0x68, "TurnInsertAction.SkillTypeWhenDelayed offset mismatch");
static_assert(offsetof(TurnInsertAction, AbortBehaviorFlags) == 0x70, "TurnInsertAction.AbortBehaviorFlags offset mismatch");
static_assert(offsetof(TurnInsertAction, AutoCast) == 0x78, "TurnInsertAction.AutoCast offset mismatch");
static_assert(offsetof(TurnInsertAction, AutoCastTargetType) == 0x80, "TurnInsertAction.AutoCastTargetType offset mismatch");
static_assert(offsetof(TurnInsertAction, AutoCastTargetAliveState) == 0x88, "TurnInsertAction.AutoCastTargetAliveState offset mismatch");
static_assert(offsetof(TurnInsertAction, CanRunAfterFightFinish) == 0x8A, "TurnInsertAction.CanRunAfterFightFinish offset mismatch");
static_assert(offsetof(TurnInsertAction, OnInsertAbort) == 0x90, "TurnInsertAction.OnInsertAbort offset mismatch");
static_assert(offsetof(TurnInsertAction, CopyAbortContext) == 0x98, "TurnInsertAction.CopyAbortContext offset mismatch");
static_assert(offsetof(TurnInsertAction, CustomTags) == 0xA0, "TurnInsertAction.CustomTags offset mismatch");
static_assert(offsetof(TurnInsertAction, IgnoreBPDec) == 0xA8, "TurnInsertAction.IgnoreBPDec offset mismatch");
static_assert(offsetof(TurnInsertAction, IgnoreSPDec) == 0xA9, "TurnInsertAction.IgnoreSPDec offset mismatch");
static_assert(offsetof(TurnInsertAction, OverrideElationPoint) == 0xB0, "TurnInsertAction.OverrideElationPoint offset mismatch");
static_assert(offsetof(TurnInsertAction, FollowSameTagNormalAction) == 0xB8, "TurnInsertAction.FollowSameTagNormalAction offset mismatch");
static_assert(offsetof(TurnInsertAction, UIConfig) == 0xC0, "TurnInsertAction.UIConfig offset mismatch");
static_assert(offsetof(TurnInsertAction, IgnoreUltraButtonEffect) == 0xC8, "TurnInsertAction.IgnoreUltraButtonEffect offset mismatch");
static_assert(offsetof(TurnInsertAction, OverrideCutIn) == 0xCC, "TurnInsertAction.OverrideCutIn offset mismatch");
static_assert(offsetof(TurnInsertAction, PreCheck) == 0xD0, "TurnInsertAction.PreCheck offset mismatch");
static_assert(offsetof(TurnInsertAction, ActivePredicate) == 0xD8, "TurnInsertAction.ActivePredicate offset mismatch");
static_assert(offsetof(TurnInsertAction, PendingInsertAbilityPriority) == 0xE0, "TurnInsertAction.PendingInsertAbilityPriority offset mismatch");
static_assert(offsetof(TurnInsertAction, SkipPendingInsertAbilityPreCheck) == 0xE8, "TurnInsertAction.SkipPendingInsertAbilityPreCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
