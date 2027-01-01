#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bi/BindTimeRewindMultiControlType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropTagComponent.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindObjectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindSelectPointBlendMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4AA00)
#define RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4B5C0)
#define RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4AA20)

namespace RPG::GameCore {
namespace offsets {
struct PropTagTimeRewindEntityComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18354u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeRewindObjectType = 0x18u;
    static constexpr ::std::size_t kField_EnablePersistence = 0x1Cu;
    static constexpr ::std::size_t kField_EnableOverrideEraStateType = 0x1Du;
    static constexpr ::std::size_t kField_OverrideEraStateType = 0x20u;
    static constexpr ::std::size_t kField_RebuildWhenHitPlayer = 0x24u;
    static constexpr ::std::size_t kField_IgnoreOtherTimeRewindHit = 0x25u;
    static constexpr ::std::size_t kField_HitPlayerWhenRewind = 0x26u;
    static constexpr ::std::size_t kField_RewindDisableCameraDamp = 0x27u;
    static constexpr ::std::size_t kField_InitState = 0x28u;
    static constexpr ::std::size_t kField_OptimizeCameraLookAt = 0x30u;
    static constexpr ::std::size_t kField_ResetCameraAxisWhenRewindFinish = 0x31u;
    static constexpr ::std::size_t kField_LookAtAttachPoint = 0x38u;
    static constexpr ::std::size_t kField_BackupLookAtAttachPoint = 0x40u;
    static constexpr ::std::size_t kField_LockRangeOverride = 0x48u;
    static constexpr ::std::size_t kField_MaxRewindTimeOverride = 0x4Cu;
    static constexpr ::std::size_t kField_SelectTargetAttachPoint = 0x50u;
    static constexpr ::std::size_t kField_BackupSelectTargetAttachPoint = 0x58u;
    static constexpr ::std::size_t kField_SelectPointBlendType = 0x60u;
    static constexpr ::std::size_t kField_LookAtOffsetOverride = 0x64u;
    static constexpr ::std::size_t kField_AnimStateOverride = 0x70u;
    static constexpr ::std::size_t kField_TimeRewindAnimEventJson = 0x78u;
    static constexpr ::std::size_t kField_ResetPlayerAnchorID = 0x80u;
    static constexpr ::std::size_t kField_DetectColliderAttachPoint = 0x88u;
    static constexpr ::std::size_t kField_UseSpecialRewindView = 0x90u;
    static constexpr ::std::size_t kField_EnableReverseRewind = 0x91u;
    static constexpr ::std::size_t kField_EnableLoopRewindControl = 0x92u;
    static constexpr ::std::size_t kField_EnableLoopRewindSnap = 0x93u;
    static constexpr ::std::size_t kField_EnableLoopRewindSnapRatio = 0x94u;
    static constexpr ::std::size_t kField_ConstraintLoopRewindTime = 0x98u;
    static constexpr ::std::size_t kField_BindSpecialControl = 0x9Cu;
    static constexpr ::std::size_t kField_FoundationAndBallBind = 0xA0u;
    static constexpr ::std::size_t kField_DestructibleBridgeBind = 0xA8u;
    static constexpr ::std::size_t kField_ContainerAndSeedBind = 0xB0u;
    static constexpr ::std::size_t kField_PerformanceSplitObjectBind = 0xB8u;
    static constexpr ::std::size_t kField_EnableOverrideOverlayConfig = 0xC0u;
    static constexpr ::std::size_t kField_OverrideOverlayConfig = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4AA00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4B5C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4AA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropTagTimeRewindEntityComponent_TypeDefinitionIndex = 18354u;
#pragma pack(push, 1)
class PropTagTimeRewindEntityComponent : public ::RPG::GameCore::PropTagComponent {
public:
    ::RPG::GameCore::TimeRewindObjectType TimeRewindObjectType; // 0x18
    ::System::Boolean EnablePersistence; // 0x1C
    ::System::Boolean EnableOverrideEraStateType; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::EraStateType OverrideEraStateType; // 0x20
    ::System::Boolean RebuildWhenHitPlayer; // 0x24
    ::System::Boolean IgnoreOtherTimeRewindHit; // 0x25
    ::System::Boolean HitPlayerWhenRewind; // 0x26
    ::System::Boolean RewindDisableCameraDamp; // 0x27
    ::System::String* InitState; // 0x28
    ::System::Boolean OptimizeCameraLookAt; // 0x30
    ::System::Boolean ResetCameraAxisWhenRewindFinish; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::System::String* LookAtAttachPoint; // 0x38
    ::System::String* BackupLookAtAttachPoint; // 0x40
    ::System::Single LockRangeOverride; // 0x48
    ::System::Single MaxRewindTimeOverride; // 0x4C
    ::System::String* SelectTargetAttachPoint; // 0x50
    ::System::String* BackupSelectTargetAttachPoint; // 0x58
    ::RPG::GameCore::TimeRewindSelectPointBlendMode SelectPointBlendType; // 0x60
    ::RPG::MVector3 LookAtOffsetOverride; // 0x64
    ::Il2CppArray<::RPG::GameCore::TimeRewindEntityAnimOverride*>* AnimStateOverride; // 0x70
    ::System::String* TimeRewindAnimEventJson; // 0x78
    ::System::UInt32 ResetPlayerAnchorID; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* DetectColliderAttachPoint; // 0x88
    ::System::Boolean UseSpecialRewindView; // 0x90
    ::System::Boolean EnableReverseRewind; // 0x91
    ::System::Boolean EnableLoopRewindControl; // 0x92
    ::System::Boolean EnableLoopRewindSnap; // 0x93
    ::System::Single EnableLoopRewindSnapRatio; // 0x94
    ::System::Boolean ConstraintLoopRewindTime; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::GameCore::BindTimeRewindMultiControlType BindSpecialControl; // 0x9C
    ::RPG::GameCore::FoundationAndBallBind* FoundationAndBallBind; // 0xA0
    ::RPG::GameCore::DestructibleBridgeBind* DestructibleBridgeBind; // 0xA8
    ::RPG::GameCore::ContainerAndSeedBind* ContainerAndSeedBind; // 0xB0
    ::RPG::GameCore::PerformanceSplitObjectBind* PerformanceSplitObjectBind; // 0xB8
    ::System::Boolean EnableOverrideOverlayConfig; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::RPG::GameCore::TimeRewindMaterialOverlayConfig* OverrideOverlayConfig; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagTimeRewindEntityComponent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropTagTimeRewindEntityComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagTimeRewindEntityComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagTimeRewindEntityComponent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropTagTimeRewindEntityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropTagTimeRewindEntityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPTAGTIMEREWINDENTITYCOMPONENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropTagTimeRewindEntityComponent) == 0xD0, "PropTagTimeRewindEntityComponent size mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, TimeRewindObjectType) == 0x18, "PropTagTimeRewindEntityComponent.TimeRewindObjectType offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnablePersistence) == 0x1C, "PropTagTimeRewindEntityComponent.EnablePersistence offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnableOverrideEraStateType) == 0x1D, "PropTagTimeRewindEntityComponent.EnableOverrideEraStateType offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, OverrideEraStateType) == 0x20, "PropTagTimeRewindEntityComponent.OverrideEraStateType offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, RebuildWhenHitPlayer) == 0x24, "PropTagTimeRewindEntityComponent.RebuildWhenHitPlayer offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, IgnoreOtherTimeRewindHit) == 0x25, "PropTagTimeRewindEntityComponent.IgnoreOtherTimeRewindHit offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, HitPlayerWhenRewind) == 0x26, "PropTagTimeRewindEntityComponent.HitPlayerWhenRewind offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, RewindDisableCameraDamp) == 0x27, "PropTagTimeRewindEntityComponent.RewindDisableCameraDamp offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, InitState) == 0x28, "PropTagTimeRewindEntityComponent.InitState offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, OptimizeCameraLookAt) == 0x30, "PropTagTimeRewindEntityComponent.OptimizeCameraLookAt offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, ResetCameraAxisWhenRewindFinish) == 0x31, "PropTagTimeRewindEntityComponent.ResetCameraAxisWhenRewindFinish offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, LookAtAttachPoint) == 0x38, "PropTagTimeRewindEntityComponent.LookAtAttachPoint offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, BackupLookAtAttachPoint) == 0x40, "PropTagTimeRewindEntityComponent.BackupLookAtAttachPoint offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, LockRangeOverride) == 0x48, "PropTagTimeRewindEntityComponent.LockRangeOverride offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, MaxRewindTimeOverride) == 0x4C, "PropTagTimeRewindEntityComponent.MaxRewindTimeOverride offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, SelectTargetAttachPoint) == 0x50, "PropTagTimeRewindEntityComponent.SelectTargetAttachPoint offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, BackupSelectTargetAttachPoint) == 0x58, "PropTagTimeRewindEntityComponent.BackupSelectTargetAttachPoint offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, SelectPointBlendType) == 0x60, "PropTagTimeRewindEntityComponent.SelectPointBlendType offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, LookAtOffsetOverride) == 0x64, "PropTagTimeRewindEntityComponent.LookAtOffsetOverride offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, AnimStateOverride) == 0x70, "PropTagTimeRewindEntityComponent.AnimStateOverride offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, TimeRewindAnimEventJson) == 0x78, "PropTagTimeRewindEntityComponent.TimeRewindAnimEventJson offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, ResetPlayerAnchorID) == 0x80, "PropTagTimeRewindEntityComponent.ResetPlayerAnchorID offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, DetectColliderAttachPoint) == 0x88, "PropTagTimeRewindEntityComponent.DetectColliderAttachPoint offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, UseSpecialRewindView) == 0x90, "PropTagTimeRewindEntityComponent.UseSpecialRewindView offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnableReverseRewind) == 0x91, "PropTagTimeRewindEntityComponent.EnableReverseRewind offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnableLoopRewindControl) == 0x92, "PropTagTimeRewindEntityComponent.EnableLoopRewindControl offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnableLoopRewindSnap) == 0x93, "PropTagTimeRewindEntityComponent.EnableLoopRewindSnap offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnableLoopRewindSnapRatio) == 0x94, "PropTagTimeRewindEntityComponent.EnableLoopRewindSnapRatio offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, ConstraintLoopRewindTime) == 0x98, "PropTagTimeRewindEntityComponent.ConstraintLoopRewindTime offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, BindSpecialControl) == 0x9C, "PropTagTimeRewindEntityComponent.BindSpecialControl offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, FoundationAndBallBind) == 0xA0, "PropTagTimeRewindEntityComponent.FoundationAndBallBind offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, DestructibleBridgeBind) == 0xA8, "PropTagTimeRewindEntityComponent.DestructibleBridgeBind offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, ContainerAndSeedBind) == 0xB0, "PropTagTimeRewindEntityComponent.ContainerAndSeedBind offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, PerformanceSplitObjectBind) == 0xB8, "PropTagTimeRewindEntityComponent.PerformanceSplitObjectBind offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, EnableOverrideOverlayConfig) == 0xC0, "PropTagTimeRewindEntityComponent.EnableOverrideOverlayConfig offset mismatch");
static_assert(offsetof(PropTagTimeRewindEntityComponent, OverrideOverlayConfig) == 0xC8, "PropTagTimeRewindEntityComponent.OverrideOverlayConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
