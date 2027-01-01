#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ax/AxisType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_NEWPROJECTILECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99B950)
#define RPG_GAMECORE_NEWPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99A400)
#define RPG_GAMECORE_NEWPROJECTILECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F99B9F0)

namespace RPG::GameCore {
namespace offsets {
struct NewProjectileConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16184u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FlySpeed = 0x10u;
    static constexpr ::std::size_t kField_FlyTime = 0x18u;
    static constexpr ::std::size_t kField_ExtraRetainTime = 0x20u;
    static constexpr ::std::size_t kField_ExtraRetainAlongLastVelocity = 0x24u;
    static constexpr ::std::size_t kField_SpeedEaseType = 0x28u;
    static constexpr ::std::size_t kField_CustomSpeedEaseCurve = 0x30u;
    static constexpr ::std::size_t kField_HitEffect = 0x38u;
    static constexpr ::std::size_t kField_AlignHitEffect = 0x40u;
    static constexpr ::std::size_t kField_AttachHitEffectToTargetEntity = 0x41u;
    static constexpr ::std::size_t kField_CorrectedWhenTargetFormationChange = 0x42u;
    static constexpr ::std::size_t kField_InitDirection = 0x44u;
    static constexpr ::std::size_t kField_AttachPoint = 0x50u;
    static constexpr ::std::size_t kField_AttachOffset = 0x58u;
    static constexpr ::std::size_t kField_StartFromLastHitPos = 0x64u;
    static constexpr ::std::size_t kField_FreezeRotation = 0x65u;
    static constexpr ::std::size_t kField_TargetAttachPoint = 0x68u;
    static constexpr ::std::size_t kField_TargetAttachPoint2 = 0x70u;
    static constexpr ::std::size_t kField_TargetOffset = 0x78u;
    static constexpr ::std::size_t kField_UseLookat = 0x84u;
    static constexpr ::std::size_t kField_UseLastHitVelocity = 0x85u;
    static constexpr ::std::size_t kField_AlignWithAttachPoint = 0x86u;
    static constexpr ::std::size_t kField_AttachPointAxis = 0x88u;
    static constexpr ::std::size_t kField_IgnoreTargetHitbox = 0x8Cu;
    static constexpr ::std::size_t kField_IgnoreCasterWallCheck = 0x8Du;
    static constexpr ::std::size_t kField_ColliderTemplate = 0x90u;
    static constexpr ::std::size_t kField_EnableRayCast = 0x98u;
    static constexpr ::std::size_t kField_FlyEffectUniqueName = 0xA0u;
    static constexpr ::std::size_t kField_FlyEffect = 0xA8u;
    static constexpr ::std::size_t kField_FlyEffectFadeOut = 0xB0u;
    static constexpr ::std::size_t kField_TriggerHitCallback = 0xB1u;
    static constexpr ::std::size_t kField_WriteProgressToEffectAnimator = 0xB2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99B950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99A400u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F99B9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewProjectileConfig_TypeDefinitionIndex = 16184u;
#pragma pack(push, 1)
class NewProjectileConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* FlySpeed; // 0x10
    ::RPG::GameCore::DynamicFloat* FlyTime; // 0x18
    ::System::Single ExtraRetainTime; // 0x20
    ::System::Boolean ExtraRetainAlongLastVelocity; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::EaseType SpeedEaseType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* CustomSpeedEaseCurve; // 0x30
    ::System::String* HitEffect; // 0x38
    ::System::Boolean AlignHitEffect; // 0x40
    ::System::Boolean AttachHitEffectToTargetEntity; // 0x41
    ::System::Boolean CorrectedWhenTargetFormationChange; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::RPG::MVector3 InitDirection; // 0x44
    ::System::String* AttachPoint; // 0x50
    ::RPG::MVector3 AttachOffset; // 0x58
    ::System::Boolean StartFromLastHitPos; // 0x64
    ::System::Boolean FreezeRotation; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::String* TargetAttachPoint; // 0x68
    ::System::String* TargetAttachPoint2; // 0x70
    ::RPG::MVector3 TargetOffset; // 0x78
    ::System::Boolean UseLookat; // 0x84
    ::System::Boolean UseLastHitVelocity; // 0x85
    ::System::Boolean AlignWithAttachPoint; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::RPG::GameCore::AxisType AttachPointAxis; // 0x88
    ::System::Boolean IgnoreTargetHitbox; // 0x8C
    ::System::Boolean IgnoreCasterWallCheck; // 0x8D
    ::std::uint8_t _pad_0x8E[0x2];
    ::System::String* ColliderTemplate; // 0x90
    ::System::Boolean EnableRayCast; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::System::String* FlyEffectUniqueName; // 0xA0
    ::System::String* FlyEffect; // 0xA8
    ::System::Boolean FlyEffectFadeOut; // 0xB0
    ::System::Boolean TriggerHitCallback; // 0xB1
    ::System::Boolean WriteProgressToEffectAnimator; // 0xB2
    ::std::uint8_t _tail_pad_0xB3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWPROJECTILECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWPROJECTILECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewProjectileConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewProjectileConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewProjectileConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F99B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NewProjectileConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NEWPROJECTILECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NEWPROJECTILECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewProjectileConfig) == 0xB8, "NewProjectileConfig size mismatch");
static_assert(offsetof(NewProjectileConfig, FlySpeed) == 0x10, "NewProjectileConfig.FlySpeed offset mismatch");
static_assert(offsetof(NewProjectileConfig, FlyTime) == 0x18, "NewProjectileConfig.FlyTime offset mismatch");
static_assert(offsetof(NewProjectileConfig, ExtraRetainTime) == 0x20, "NewProjectileConfig.ExtraRetainTime offset mismatch");
static_assert(offsetof(NewProjectileConfig, ExtraRetainAlongLastVelocity) == 0x24, "NewProjectileConfig.ExtraRetainAlongLastVelocity offset mismatch");
static_assert(offsetof(NewProjectileConfig, SpeedEaseType) == 0x28, "NewProjectileConfig.SpeedEaseType offset mismatch");
static_assert(offsetof(NewProjectileConfig, CustomSpeedEaseCurve) == 0x30, "NewProjectileConfig.CustomSpeedEaseCurve offset mismatch");
static_assert(offsetof(NewProjectileConfig, HitEffect) == 0x38, "NewProjectileConfig.HitEffect offset mismatch");
static_assert(offsetof(NewProjectileConfig, AlignHitEffect) == 0x40, "NewProjectileConfig.AlignHitEffect offset mismatch");
static_assert(offsetof(NewProjectileConfig, AttachHitEffectToTargetEntity) == 0x41, "NewProjectileConfig.AttachHitEffectToTargetEntity offset mismatch");
static_assert(offsetof(NewProjectileConfig, CorrectedWhenTargetFormationChange) == 0x42, "NewProjectileConfig.CorrectedWhenTargetFormationChange offset mismatch");
static_assert(offsetof(NewProjectileConfig, InitDirection) == 0x44, "NewProjectileConfig.InitDirection offset mismatch");
static_assert(offsetof(NewProjectileConfig, AttachPoint) == 0x50, "NewProjectileConfig.AttachPoint offset mismatch");
static_assert(offsetof(NewProjectileConfig, AttachOffset) == 0x58, "NewProjectileConfig.AttachOffset offset mismatch");
static_assert(offsetof(NewProjectileConfig, StartFromLastHitPos) == 0x64, "NewProjectileConfig.StartFromLastHitPos offset mismatch");
static_assert(offsetof(NewProjectileConfig, FreezeRotation) == 0x65, "NewProjectileConfig.FreezeRotation offset mismatch");
static_assert(offsetof(NewProjectileConfig, TargetAttachPoint) == 0x68, "NewProjectileConfig.TargetAttachPoint offset mismatch");
static_assert(offsetof(NewProjectileConfig, TargetAttachPoint2) == 0x70, "NewProjectileConfig.TargetAttachPoint2 offset mismatch");
static_assert(offsetof(NewProjectileConfig, TargetOffset) == 0x78, "NewProjectileConfig.TargetOffset offset mismatch");
static_assert(offsetof(NewProjectileConfig, UseLookat) == 0x84, "NewProjectileConfig.UseLookat offset mismatch");
static_assert(offsetof(NewProjectileConfig, UseLastHitVelocity) == 0x85, "NewProjectileConfig.UseLastHitVelocity offset mismatch");
static_assert(offsetof(NewProjectileConfig, AlignWithAttachPoint) == 0x86, "NewProjectileConfig.AlignWithAttachPoint offset mismatch");
static_assert(offsetof(NewProjectileConfig, AttachPointAxis) == 0x88, "NewProjectileConfig.AttachPointAxis offset mismatch");
static_assert(offsetof(NewProjectileConfig, IgnoreTargetHitbox) == 0x8C, "NewProjectileConfig.IgnoreTargetHitbox offset mismatch");
static_assert(offsetof(NewProjectileConfig, IgnoreCasterWallCheck) == 0x8D, "NewProjectileConfig.IgnoreCasterWallCheck offset mismatch");
static_assert(offsetof(NewProjectileConfig, ColliderTemplate) == 0x90, "NewProjectileConfig.ColliderTemplate offset mismatch");
static_assert(offsetof(NewProjectileConfig, EnableRayCast) == 0x98, "NewProjectileConfig.EnableRayCast offset mismatch");
static_assert(offsetof(NewProjectileConfig, FlyEffectUniqueName) == 0xA0, "NewProjectileConfig.FlyEffectUniqueName offset mismatch");
static_assert(offsetof(NewProjectileConfig, FlyEffect) == 0xA8, "NewProjectileConfig.FlyEffect offset mismatch");
static_assert(offsetof(NewProjectileConfig, FlyEffectFadeOut) == 0xB0, "NewProjectileConfig.FlyEffectFadeOut offset mismatch");
static_assert(offsetof(NewProjectileConfig, TriggerHitCallback) == 0xB1, "NewProjectileConfig.TriggerHitCallback offset mismatch");
static_assert(offsetof(NewProjectileConfig, WriteProgressToEffectAnimator) == 0xB2, "NewProjectileConfig.WriteProgressToEffectAnimator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
