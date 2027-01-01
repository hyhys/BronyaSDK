#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectMutexType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectParamEntityUsage.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectScaleAdaptType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRIGGEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD03950)
#define RPG_GAMECORE_TRIGGEREFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD03650)
#define RPG_GAMECORE_TRIGGEREFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD039A0)
#define RPG_GAMECORE_TRIGGEREFFECT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD06FB0)
#define RPG_GAMECORE_TRIGGEREFFECT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD07440)

namespace RPG::GameCore {
namespace offsets {
struct TriggerEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21250u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsAttachToTargetEntity = 0x20u;
    static constexpr ::std::size_t kField_IsAttachToTimeline = 0x21u;
    static constexpr ::std::size_t kField_IsActiveLevelUpOverride = 0x22u;
    static constexpr ::std::size_t kField_IsHideTargetEntityWhenLoading = 0x23u;
    static constexpr ::std::size_t kField_Flags = 0x28u;
    static constexpr ::std::size_t kField_AliveOnly = 0x30u;
    static constexpr ::std::size_t kField_EffectPathKey = 0x38u;
    static constexpr ::std::size_t kField_EffectPath = 0x40u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x48u;
    static constexpr ::std::size_t kField_AttachPoint = 0x50u;
    static constexpr ::std::size_t kField_PositionOffset = 0x58u;
    static constexpr ::std::size_t kField_RotationOffset = 0x64u;
    static constexpr ::std::size_t kField_Scale = 0x70u;
    static constexpr ::std::size_t kField_ParameterScale = 0x80u;
    static constexpr ::std::size_t kField_ScaleAdaptType = 0x88u;
    static constexpr ::std::size_t kField_Delay = 0x8Cu;
    static constexpr ::std::size_t kField_DynamicDelay = 0x90u;
    static constexpr ::std::size_t kField_IsNeedFadeIn = 0x98u;
    static constexpr ::std::size_t kField_IsEnableReplay = 0x99u;
    static constexpr ::std::size_t kField_ForceSimulateImmediately = 0x9Au;
    static constexpr ::std::size_t kField_OverrideMonoEffectConfig = 0xA0u;
    static constexpr ::std::size_t kField_AddColliderHeightOffset = 0xA8u;
    static constexpr ::std::size_t kField_PositionOffsetRatio = 0xB0u;
    static constexpr ::std::size_t kField_PositionOffsetDeltaX = 0xB8u;
    static constexpr ::std::size_t kField_PositionOffsetDeltaY = 0xC0u;
    static constexpr ::std::size_t kField_PositionOffsetDeltaZ = 0xC8u;
    static constexpr ::std::size_t kField_DynamicPitch = 0xD0u;
    static constexpr ::std::size_t kField_DynamicYaw = 0xD8u;
    static constexpr ::std::size_t kField_DynamicRoll = 0xE0u;
    static constexpr ::std::size_t kField_ParamEntityUsage = 0xE8u;
    static constexpr ::std::size_t kField_TowardTarget = 0xF0u;
    static constexpr ::std::size_t kField_TowardAttachPoint = 0xF8u;
    static constexpr ::std::size_t kField_TowardRotatePitchOnly = 0x100u;
    static constexpr ::std::size_t kField_TowardMaxPitchAngle = 0x104u;
    static constexpr ::std::size_t kField_SubObjectModifyDataList = 0x108u;
    static constexpr ::std::size_t kField_IsAttachToCaster = 0x110u;
    static constexpr ::std::size_t kField_ExecuteOnSkip = 0x111u;
    static constexpr ::std::size_t kField_MinMutexTime = 0x114u;
    static constexpr ::std::size_t kField_MinMutexType = 0x118u;
    static constexpr ::std::size_t kField_MaxMutexCount = 0x11Cu;
    static constexpr ::std::size_t kField_IgnoreFadeOutMutexError = 0x120u;
    static constexpr ::std::size_t kField_SyncPropState = 0x121u;
    static constexpr ::std::size_t kField_InitEffectState = 0x128u;
    static constexpr ::std::size_t kField_FollowCasterTimeSlow = 0x130u;
    static constexpr ::std::size_t kField_TimeScale = 0x138u;
    static constexpr ::std::size_t kField_AudioSwitchGroup = 0x140u;
    static constexpr ::std::size_t kField_AudioSwitchName = 0x148u;
    static constexpr ::std::size_t kField_ForbidLod = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD03950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD03650u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD039A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD06FB0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD07440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEffect_TypeDefinitionIndex = 21250u;
#pragma pack(push, 1)
class TriggerEffect : public ::RPG::GameCore::TaskConfig {
public:
    using u_u_O = ::RPG::GameCore::TriggerEffect__u_u_O;
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsAttachToTargetEntity; // 0x20
    ::System::Boolean IsAttachToTimeline; // 0x21
    ::System::Boolean IsActiveLevelUpOverride; // 0x22
    ::System::Boolean IsHideTargetEntityWhenLoading; // 0x23
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* Flags; // 0x28
    ::System::Boolean AliveOnly; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* EffectPathKey; // 0x38
    ::System::String* EffectPath; // 0x40
    ::System::String* UniqueEffectName; // 0x48
    ::System::String* AttachPoint; // 0x50
    ::RPG::MVector3 PositionOffset; // 0x58
    ::RPG::MVector3 RotationOffset; // 0x64
    ::RPG::MVector3 Scale; // 0x70
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::DynamicFloat* ParameterScale; // 0x80
    ::RPG::GameCore::EffectScaleAdaptType ScaleAdaptType; // 0x88
    ::System::Single Delay; // 0x8C
    ::RPG::GameCore::DynamicFloat* DynamicDelay; // 0x90
    ::System::Boolean IsNeedFadeIn; // 0x98
    ::System::Boolean IsEnableReplay; // 0x99
    ::System::Boolean ForceSimulateImmediately; // 0x9A
    ::std::uint8_t _pad_0x9B[0x5];
    ::RPG::GameCore::OverrideMonoEffectConfig* OverrideMonoEffectConfig; // 0xA0
    ::System::Boolean AddColliderHeightOffset; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::RPG::GameCore::DynamicFloat* PositionOffsetRatio; // 0xB0
    ::RPG::GameCore::DynamicFloat* PositionOffsetDeltaX; // 0xB8
    ::RPG::GameCore::DynamicFloat* PositionOffsetDeltaY; // 0xC0
    ::RPG::GameCore::DynamicFloat* PositionOffsetDeltaZ; // 0xC8
    ::RPG::GameCore::DynamicFloat* DynamicPitch; // 0xD0
    ::RPG::GameCore::DynamicFloat* DynamicYaw; // 0xD8
    ::RPG::GameCore::DynamicFloat* DynamicRoll; // 0xE0
    ::RPG::GameCore::EffectParamEntityUsage ParamEntityUsage; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::RPG::GameCore::TargetEvaluator* TowardTarget; // 0xF0
    ::System::String* TowardAttachPoint; // 0xF8
    ::System::Boolean TowardRotatePitchOnly; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::System::Single TowardMaxPitchAngle; // 0x104
    ::Il2CppArray<::RPG::GameCore::EffectModifyData*>* SubObjectModifyDataList; // 0x108
    ::System::Boolean IsAttachToCaster; // 0x110
    ::System::Boolean ExecuteOnSkip; // 0x111
    ::std::uint8_t _pad_0x112[0x2];
    ::System::Single MinMutexTime; // 0x114
    ::RPG::GameCore::EffectMutexType MinMutexType; // 0x118
    ::System::UInt32 MaxMutexCount; // 0x11C
    ::System::Boolean IgnoreFadeOutMutexError; // 0x120
    ::System::Boolean SyncPropState; // 0x121
    ::std::uint8_t _pad_0x122[0x6];
    ::System::String* InitEffectState; // 0x128
    ::System::Boolean FollowCasterTimeSlow; // 0x130
    ::std::uint8_t _pad_0x131[0x7];
    ::RPG::GameCore::DynamicFloat* TimeScale; // 0x138
    ::System::String* AudioSwitchGroup; // 0x140
    ::System::String* AudioSwitchName; // 0x148
    ::System::Boolean ForbidLod; // 0x150
    ::std::uint8_t _tail_pad_0x151[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD03950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD03650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD039A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TriggerEffect**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD06FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TriggerEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREFFECT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TriggerEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREFFECT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD07440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TriggerEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGEREFFECT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TriggerEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGEREFFECT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEffect) == 0x158, "TriggerEffect size mismatch");
static_assert(offsetof(TriggerEffect, TargetType) == 0x18, "TriggerEffect.TargetType offset mismatch");
static_assert(offsetof(TriggerEffect, IsAttachToTargetEntity) == 0x20, "TriggerEffect.IsAttachToTargetEntity offset mismatch");
static_assert(offsetof(TriggerEffect, IsAttachToTimeline) == 0x21, "TriggerEffect.IsAttachToTimeline offset mismatch");
static_assert(offsetof(TriggerEffect, IsActiveLevelUpOverride) == 0x22, "TriggerEffect.IsActiveLevelUpOverride offset mismatch");
static_assert(offsetof(TriggerEffect, IsHideTargetEntityWhenLoading) == 0x23, "TriggerEffect.IsHideTargetEntityWhenLoading offset mismatch");
static_assert(offsetof(TriggerEffect, Flags) == 0x28, "TriggerEffect.Flags offset mismatch");
static_assert(offsetof(TriggerEffect, AliveOnly) == 0x30, "TriggerEffect.AliveOnly offset mismatch");
static_assert(offsetof(TriggerEffect, EffectPathKey) == 0x38, "TriggerEffect.EffectPathKey offset mismatch");
static_assert(offsetof(TriggerEffect, EffectPath) == 0x40, "TriggerEffect.EffectPath offset mismatch");
static_assert(offsetof(TriggerEffect, UniqueEffectName) == 0x48, "TriggerEffect.UniqueEffectName offset mismatch");
static_assert(offsetof(TriggerEffect, AttachPoint) == 0x50, "TriggerEffect.AttachPoint offset mismatch");
static_assert(offsetof(TriggerEffect, PositionOffset) == 0x58, "TriggerEffect.PositionOffset offset mismatch");
static_assert(offsetof(TriggerEffect, RotationOffset) == 0x64, "TriggerEffect.RotationOffset offset mismatch");
static_assert(offsetof(TriggerEffect, Scale) == 0x70, "TriggerEffect.Scale offset mismatch");
static_assert(offsetof(TriggerEffect, ParameterScale) == 0x80, "TriggerEffect.ParameterScale offset mismatch");
static_assert(offsetof(TriggerEffect, ScaleAdaptType) == 0x88, "TriggerEffect.ScaleAdaptType offset mismatch");
static_assert(offsetof(TriggerEffect, Delay) == 0x8C, "TriggerEffect.Delay offset mismatch");
static_assert(offsetof(TriggerEffect, DynamicDelay) == 0x90, "TriggerEffect.DynamicDelay offset mismatch");
static_assert(offsetof(TriggerEffect, IsNeedFadeIn) == 0x98, "TriggerEffect.IsNeedFadeIn offset mismatch");
static_assert(offsetof(TriggerEffect, IsEnableReplay) == 0x99, "TriggerEffect.IsEnableReplay offset mismatch");
static_assert(offsetof(TriggerEffect, ForceSimulateImmediately) == 0x9A, "TriggerEffect.ForceSimulateImmediately offset mismatch");
static_assert(offsetof(TriggerEffect, OverrideMonoEffectConfig) == 0xA0, "TriggerEffect.OverrideMonoEffectConfig offset mismatch");
static_assert(offsetof(TriggerEffect, AddColliderHeightOffset) == 0xA8, "TriggerEffect.AddColliderHeightOffset offset mismatch");
static_assert(offsetof(TriggerEffect, PositionOffsetRatio) == 0xB0, "TriggerEffect.PositionOffsetRatio offset mismatch");
static_assert(offsetof(TriggerEffect, PositionOffsetDeltaX) == 0xB8, "TriggerEffect.PositionOffsetDeltaX offset mismatch");
static_assert(offsetof(TriggerEffect, PositionOffsetDeltaY) == 0xC0, "TriggerEffect.PositionOffsetDeltaY offset mismatch");
static_assert(offsetof(TriggerEffect, PositionOffsetDeltaZ) == 0xC8, "TriggerEffect.PositionOffsetDeltaZ offset mismatch");
static_assert(offsetof(TriggerEffect, DynamicPitch) == 0xD0, "TriggerEffect.DynamicPitch offset mismatch");
static_assert(offsetof(TriggerEffect, DynamicYaw) == 0xD8, "TriggerEffect.DynamicYaw offset mismatch");
static_assert(offsetof(TriggerEffect, DynamicRoll) == 0xE0, "TriggerEffect.DynamicRoll offset mismatch");
static_assert(offsetof(TriggerEffect, ParamEntityUsage) == 0xE8, "TriggerEffect.ParamEntityUsage offset mismatch");
static_assert(offsetof(TriggerEffect, TowardTarget) == 0xF0, "TriggerEffect.TowardTarget offset mismatch");
static_assert(offsetof(TriggerEffect, TowardAttachPoint) == 0xF8, "TriggerEffect.TowardAttachPoint offset mismatch");
static_assert(offsetof(TriggerEffect, TowardRotatePitchOnly) == 0x100, "TriggerEffect.TowardRotatePitchOnly offset mismatch");
static_assert(offsetof(TriggerEffect, TowardMaxPitchAngle) == 0x104, "TriggerEffect.TowardMaxPitchAngle offset mismatch");
static_assert(offsetof(TriggerEffect, SubObjectModifyDataList) == 0x108, "TriggerEffect.SubObjectModifyDataList offset mismatch");
static_assert(offsetof(TriggerEffect, IsAttachToCaster) == 0x110, "TriggerEffect.IsAttachToCaster offset mismatch");
static_assert(offsetof(TriggerEffect, ExecuteOnSkip) == 0x111, "TriggerEffect.ExecuteOnSkip offset mismatch");
static_assert(offsetof(TriggerEffect, MinMutexTime) == 0x114, "TriggerEffect.MinMutexTime offset mismatch");
static_assert(offsetof(TriggerEffect, MinMutexType) == 0x118, "TriggerEffect.MinMutexType offset mismatch");
static_assert(offsetof(TriggerEffect, MaxMutexCount) == 0x11C, "TriggerEffect.MaxMutexCount offset mismatch");
static_assert(offsetof(TriggerEffect, IgnoreFadeOutMutexError) == 0x120, "TriggerEffect.IgnoreFadeOutMutexError offset mismatch");
static_assert(offsetof(TriggerEffect, SyncPropState) == 0x121, "TriggerEffect.SyncPropState offset mismatch");
static_assert(offsetof(TriggerEffect, InitEffectState) == 0x128, "TriggerEffect.InitEffectState offset mismatch");
static_assert(offsetof(TriggerEffect, FollowCasterTimeSlow) == 0x130, "TriggerEffect.FollowCasterTimeSlow offset mismatch");
static_assert(offsetof(TriggerEffect, TimeScale) == 0x138, "TriggerEffect.TimeScale offset mismatch");
static_assert(offsetof(TriggerEffect, AudioSwitchGroup) == 0x140, "TriggerEffect.AudioSwitchGroup offset mismatch");
static_assert(offsetof(TriggerEffect, AudioSwitchName) == 0x148, "TriggerEffect.AudioSwitchName offset mismatch");
static_assert(offsetof(TriggerEffect, ForbidLod) == 0x150, "TriggerEffect.ForbidLod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
