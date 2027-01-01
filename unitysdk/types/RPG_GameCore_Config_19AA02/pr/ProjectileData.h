#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ax/AxisType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/ProjectileMoveBehavior.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA350E0)
#define RPG_GAMECORE_PROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA33EA0)

namespace RPG::GameCore {
namespace offsets {
struct ProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16183u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderTemplate = 0x10u;
    static constexpr ::std::size_t kField_Behavior = 0x18u;
    static constexpr ::std::size_t kField_FlySpeed = 0x20u;
    static constexpr ::std::size_t kField_EnableRayCast = 0x28u;
    static constexpr ::std::size_t kField_FlyTime = 0x30u;
    static constexpr ::std::size_t kField_SpeedEaseType = 0x38u;
    static constexpr ::std::size_t kField_CustomSpeedEaseCurve = 0x40u;
    static constexpr ::std::size_t kField_Gravity = 0x48u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0x4Cu;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0x50u;
    static constexpr ::std::size_t kField_StartFromLastHitPos = 0x54u;
    static constexpr ::std::size_t kField_UseLastHitVelocity = 0x55u;
    static constexpr ::std::size_t kField_AttachPoint = 0x58u;
    static constexpr ::std::size_t kField_AlignWithAttachPoint = 0x60u;
    static constexpr ::std::size_t kField_AttachPointAxis = 0x64u;
    static constexpr ::std::size_t kField_AttachOffset = 0x68u;
    static constexpr ::std::size_t kField_TargetAttachPoint = 0x78u;
    static constexpr ::std::size_t kField_TargetOffset = 0x80u;
    static constexpr ::std::size_t kField_UseLookat = 0x8Cu;
    static constexpr ::std::size_t kField_TargetDistanceOffset = 0x90u;
    static constexpr ::std::size_t kField_HitEffectDistanceOffset = 0x94u;
    static constexpr ::std::size_t kField_IgnoreTargetHitbox = 0x98u;
    static constexpr ::std::size_t kField_FlyEffectUniqueName = 0xA0u;
    static constexpr ::std::size_t kField_FlyEffect = 0xA8u;
    static constexpr ::std::size_t kField_HitEffect = 0xB0u;
    static constexpr ::std::size_t kField_FlyEffectFadeOut = 0xB8u;
    static constexpr ::std::size_t kField_AlignHitEffect = 0xB9u;
    static constexpr ::std::size_t kField_AttachHitEffectToTargetEntity = 0xBAu;
    static constexpr ::std::size_t kField_CorrectedWhenTargetFormationChange = 0xBBu;
    static constexpr ::std::size_t kField_LinearPitchAngle = 0xC0u;
    static constexpr ::std::size_t kField_BoomerangEccentricity = 0xC8u;
    static constexpr ::std::size_t kField_BoomerangAngleRoll = 0xD0u;
    static constexpr ::std::size_t kField_WriteProgressToEffectAnimator = 0xD8u;
    static constexpr ::std::size_t kField_TriggerHitCallback = 0xD9u;
    static constexpr ::std::size_t kField_StaticProjectileCanPassAirWall = 0xDAu;
    static constexpr ::std::size_t kField_StaticExtraRadius = 0xDCu;
    static constexpr ::std::size_t kField_StaticProjectileKeepHigh = 0xE0u;
    static constexpr ::std::size_t kField_KeepHorizontalForward = 0xE1u;
    static constexpr ::std::size_t kField_StartDirction = 0xE4u;
    static constexpr ::std::size_t kField_StartOffsetRange = 0xF0u;
    static constexpr ::std::size_t kField_TargetOffsetRange = 0xFCu;
    static constexpr ::std::size_t kField_TraceDelay = 0x108u;
    static constexpr ::std::size_t kField_TurnSpeed = 0x10Cu;
    static constexpr ::std::size_t kField_ArriveDistance = 0x110u;
    static constexpr ::std::size_t kField_ParabolaHeightRatio = 0x114u;
    static constexpr ::std::size_t kField_ParabolaRoll = 0x118u;
    static constexpr ::std::size_t kField_ParabolaUseWorldSpaceUp = 0x11Cu;
    static constexpr ::std::size_t kField_BezierControlPointList = 0x120u;
    static constexpr ::std::size_t kField_Bounciness = 0x128u;
    static constexpr ::std::size_t kField_InitDirection = 0x12Cu;
    static constexpr ::std::size_t kField_FreezeRotation = 0x138u;
    static constexpr ::std::size_t kField_SubCurveIndex = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA350E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA33EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileData_TypeDefinitionIndex = 16183u;
#pragma pack(push, 1)
class ProjectileData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ColliderTemplate; // 0x10
    ::RPG::GameCore::ProjectileMoveBehavior Behavior; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* FlySpeed; // 0x20
    ::System::Boolean EnableRayCast; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicFloat* FlyTime; // 0x30
    ::RPG::GameCore::EaseType SpeedEaseType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* CustomSpeedEaseCurve; // 0x40
    ::System::Single Gravity; // 0x48
    ::System::Single MaxLifeTime; // 0x4C
    ::System::Single CollisionEnableDelay; // 0x50
    ::System::Boolean StartFromLastHitPos; // 0x54
    ::System::Boolean UseLastHitVelocity; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::String* AttachPoint; // 0x58
    ::System::Boolean AlignWithAttachPoint; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::RPG::GameCore::AxisType AttachPointAxis; // 0x64
    ::RPG::MVector3 AttachOffset; // 0x68
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* TargetAttachPoint; // 0x78
    ::RPG::MVector3 TargetOffset; // 0x80
    ::System::Boolean UseLookat; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single TargetDistanceOffset; // 0x90
    ::System::Single HitEffectDistanceOffset; // 0x94
    ::System::Boolean IgnoreTargetHitbox; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::System::String* FlyEffectUniqueName; // 0xA0
    ::System::String* FlyEffect; // 0xA8
    ::System::String* HitEffect; // 0xB0
    ::System::Boolean FlyEffectFadeOut; // 0xB8
    ::System::Boolean AlignHitEffect; // 0xB9
    ::System::Boolean AttachHitEffectToTargetEntity; // 0xBA
    ::System::Boolean CorrectedWhenTargetFormationChange; // 0xBB
    ::std::uint8_t _pad_0xBC[0x4];
    ::RPG::GameCore::DynamicFloat* LinearPitchAngle; // 0xC0
    ::RPG::GameCore::DynamicFloat* BoomerangEccentricity; // 0xC8
    ::RPG::GameCore::DynamicFloat* BoomerangAngleRoll; // 0xD0
    ::System::Boolean WriteProgressToEffectAnimator; // 0xD8
    ::System::Boolean TriggerHitCallback; // 0xD9
    ::System::Boolean StaticProjectileCanPassAirWall; // 0xDA
    ::std::uint8_t _pad_0xDB[0x1];
    ::System::Single StaticExtraRadius; // 0xDC
    ::System::Boolean StaticProjectileKeepHigh; // 0xE0
    ::System::Boolean KeepHorizontalForward; // 0xE1
    ::std::uint8_t _pad_0xE2[0x2];
    ::RPG::MVector3 StartDirction; // 0xE4
    ::RPG::MVector3 StartOffsetRange; // 0xF0
    ::RPG::MVector3 TargetOffsetRange; // 0xFC
    ::System::Single TraceDelay; // 0x108
    ::System::Single TurnSpeed; // 0x10C
    ::System::Single ArriveDistance; // 0x110
    ::System::Single ParabolaHeightRatio; // 0x114
    ::System::Single ParabolaRoll; // 0x118
    ::System::Boolean ParabolaUseWorldSpaceUp; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::Il2CppArray<::RPG::GameCore::ProjectileBezierControlPoint*>* BezierControlPointList; // 0x120
    ::System::Single Bounciness; // 0x128
    ::RPG::MVector3 InitDirection; // 0x12C
    ::System::Boolean FreezeRotation; // 0x138
    ::std::uint8_t _pad_0x139[0x7];
    ::RPG::GameCore::DynamicFloat* SubCurveIndex; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA350E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA33EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileData) == 0x148, "ProjectileData size mismatch");
static_assert(offsetof(ProjectileData, ColliderTemplate) == 0x10, "ProjectileData.ColliderTemplate offset mismatch");
static_assert(offsetof(ProjectileData, Behavior) == 0x18, "ProjectileData.Behavior offset mismatch");
static_assert(offsetof(ProjectileData, FlySpeed) == 0x20, "ProjectileData.FlySpeed offset mismatch");
static_assert(offsetof(ProjectileData, EnableRayCast) == 0x28, "ProjectileData.EnableRayCast offset mismatch");
static_assert(offsetof(ProjectileData, FlyTime) == 0x30, "ProjectileData.FlyTime offset mismatch");
static_assert(offsetof(ProjectileData, SpeedEaseType) == 0x38, "ProjectileData.SpeedEaseType offset mismatch");
static_assert(offsetof(ProjectileData, CustomSpeedEaseCurve) == 0x40, "ProjectileData.CustomSpeedEaseCurve offset mismatch");
static_assert(offsetof(ProjectileData, Gravity) == 0x48, "ProjectileData.Gravity offset mismatch");
static_assert(offsetof(ProjectileData, MaxLifeTime) == 0x4C, "ProjectileData.MaxLifeTime offset mismatch");
static_assert(offsetof(ProjectileData, CollisionEnableDelay) == 0x50, "ProjectileData.CollisionEnableDelay offset mismatch");
static_assert(offsetof(ProjectileData, StartFromLastHitPos) == 0x54, "ProjectileData.StartFromLastHitPos offset mismatch");
static_assert(offsetof(ProjectileData, UseLastHitVelocity) == 0x55, "ProjectileData.UseLastHitVelocity offset mismatch");
static_assert(offsetof(ProjectileData, AttachPoint) == 0x58, "ProjectileData.AttachPoint offset mismatch");
static_assert(offsetof(ProjectileData, AlignWithAttachPoint) == 0x60, "ProjectileData.AlignWithAttachPoint offset mismatch");
static_assert(offsetof(ProjectileData, AttachPointAxis) == 0x64, "ProjectileData.AttachPointAxis offset mismatch");
static_assert(offsetof(ProjectileData, AttachOffset) == 0x68, "ProjectileData.AttachOffset offset mismatch");
static_assert(offsetof(ProjectileData, TargetAttachPoint) == 0x78, "ProjectileData.TargetAttachPoint offset mismatch");
static_assert(offsetof(ProjectileData, TargetOffset) == 0x80, "ProjectileData.TargetOffset offset mismatch");
static_assert(offsetof(ProjectileData, UseLookat) == 0x8C, "ProjectileData.UseLookat offset mismatch");
static_assert(offsetof(ProjectileData, TargetDistanceOffset) == 0x90, "ProjectileData.TargetDistanceOffset offset mismatch");
static_assert(offsetof(ProjectileData, HitEffectDistanceOffset) == 0x94, "ProjectileData.HitEffectDistanceOffset offset mismatch");
static_assert(offsetof(ProjectileData, IgnoreTargetHitbox) == 0x98, "ProjectileData.IgnoreTargetHitbox offset mismatch");
static_assert(offsetof(ProjectileData, FlyEffectUniqueName) == 0xA0, "ProjectileData.FlyEffectUniqueName offset mismatch");
static_assert(offsetof(ProjectileData, FlyEffect) == 0xA8, "ProjectileData.FlyEffect offset mismatch");
static_assert(offsetof(ProjectileData, HitEffect) == 0xB0, "ProjectileData.HitEffect offset mismatch");
static_assert(offsetof(ProjectileData, FlyEffectFadeOut) == 0xB8, "ProjectileData.FlyEffectFadeOut offset mismatch");
static_assert(offsetof(ProjectileData, AlignHitEffect) == 0xB9, "ProjectileData.AlignHitEffect offset mismatch");
static_assert(offsetof(ProjectileData, AttachHitEffectToTargetEntity) == 0xBA, "ProjectileData.AttachHitEffectToTargetEntity offset mismatch");
static_assert(offsetof(ProjectileData, CorrectedWhenTargetFormationChange) == 0xBB, "ProjectileData.CorrectedWhenTargetFormationChange offset mismatch");
static_assert(offsetof(ProjectileData, LinearPitchAngle) == 0xC0, "ProjectileData.LinearPitchAngle offset mismatch");
static_assert(offsetof(ProjectileData, BoomerangEccentricity) == 0xC8, "ProjectileData.BoomerangEccentricity offset mismatch");
static_assert(offsetof(ProjectileData, BoomerangAngleRoll) == 0xD0, "ProjectileData.BoomerangAngleRoll offset mismatch");
static_assert(offsetof(ProjectileData, WriteProgressToEffectAnimator) == 0xD8, "ProjectileData.WriteProgressToEffectAnimator offset mismatch");
static_assert(offsetof(ProjectileData, TriggerHitCallback) == 0xD9, "ProjectileData.TriggerHitCallback offset mismatch");
static_assert(offsetof(ProjectileData, StaticProjectileCanPassAirWall) == 0xDA, "ProjectileData.StaticProjectileCanPassAirWall offset mismatch");
static_assert(offsetof(ProjectileData, StaticExtraRadius) == 0xDC, "ProjectileData.StaticExtraRadius offset mismatch");
static_assert(offsetof(ProjectileData, StaticProjectileKeepHigh) == 0xE0, "ProjectileData.StaticProjectileKeepHigh offset mismatch");
static_assert(offsetof(ProjectileData, KeepHorizontalForward) == 0xE1, "ProjectileData.KeepHorizontalForward offset mismatch");
static_assert(offsetof(ProjectileData, StartDirction) == 0xE4, "ProjectileData.StartDirction offset mismatch");
static_assert(offsetof(ProjectileData, StartOffsetRange) == 0xF0, "ProjectileData.StartOffsetRange offset mismatch");
static_assert(offsetof(ProjectileData, TargetOffsetRange) == 0xFC, "ProjectileData.TargetOffsetRange offset mismatch");
static_assert(offsetof(ProjectileData, TraceDelay) == 0x108, "ProjectileData.TraceDelay offset mismatch");
static_assert(offsetof(ProjectileData, TurnSpeed) == 0x10C, "ProjectileData.TurnSpeed offset mismatch");
static_assert(offsetof(ProjectileData, ArriveDistance) == 0x110, "ProjectileData.ArriveDistance offset mismatch");
static_assert(offsetof(ProjectileData, ParabolaHeightRatio) == 0x114, "ProjectileData.ParabolaHeightRatio offset mismatch");
static_assert(offsetof(ProjectileData, ParabolaRoll) == 0x118, "ProjectileData.ParabolaRoll offset mismatch");
static_assert(offsetof(ProjectileData, ParabolaUseWorldSpaceUp) == 0x11C, "ProjectileData.ParabolaUseWorldSpaceUp offset mismatch");
static_assert(offsetof(ProjectileData, BezierControlPointList) == 0x120, "ProjectileData.BezierControlPointList offset mismatch");
static_assert(offsetof(ProjectileData, Bounciness) == 0x128, "ProjectileData.Bounciness offset mismatch");
static_assert(offsetof(ProjectileData, InitDirection) == 0x12C, "ProjectileData.InitDirection offset mismatch");
static_assert(offsetof(ProjectileData, FreezeRotation) == 0x138, "ProjectileData.FreezeRotation offset mismatch");
static_assert(offsetof(ProjectileData, SubCurveIndex) == 0x140, "ProjectileData.SubCurveIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
