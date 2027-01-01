#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRootMotionBase__RootMotionInfo.h"

#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x20ECEB10)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PROCESSROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED4F70)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PROCESSROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED4FF0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED5070)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x20ED50F0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ROOTMOTIONBONE_OFFSET UNITYSDK_OFFSET(0x20ED5170)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_USESRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x20ED5180)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION2D_OFFSET UNITYSDK_OFFSET(0x20ED51B0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION3D_OFFSET UNITYSDK_OFFSET(0x20ED51C0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET UNITYSDK_OFFSET(0x20ED51E0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_SET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET UNITYSDK_OFFSET(0x20ED51F0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_SKELETONANIMATIONUSESFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20ED5200)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_RESET_OFFSET UNITYSDK_OFFSET(0x20ECDD80)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_START_OFFSET UNITYSDK_OFFSET(0x20ECDFE0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20ED59C0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_PHYSICSUPDATE_OFFSET UNITYSDK_OFFSET(0x20ED5A60)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20ED6520)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDRIGIDBODYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20ED5350)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALSCALE_OFFSET UNITYSDK_OFFSET(0x20ED6580)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CALCULATEANIMATIONSROTATIONDELTA_OFFSET UNITYSDK_OFFSET(0x20ED6590)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20ED65A0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONANIMATIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20ED6640)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_SETROOTMOTIONBONE_OFFSET UNITYSDK_OFFSET(0x20ED5760)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ADJUSTROOTMOTIONTODISTANCE_OFFSET UNITYSDK_OFFSET(0x20ED6A20)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET UNITYSDK_OFFSET(0x20ED6D40)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET_2 UNITYSDK_OFFSET(0x20ECCFF0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET UNITYSDK_OFFSET(0x20ED7150)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET_2 UNITYSDK_OFFSET(0x20ECE4B0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOPOS_OFFSET UNITYSDK_OFFSET(0x20ED6D70)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOROTATION_OFFSET UNITYSDK_OFFSET(0x20ED7180)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTPOS_OFFSET UNITYSDK_OFFSET(0x20ED6FC0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTROTATION_OFFSET UNITYSDK_OFFSET(0x20ED73C0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONINFO_OFFSET UNITYSDK_OFFSET(0x20ECD910)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETCONSTRAINTLASTPOSINDEX_OFFSET UNITYSDK_OFFSET(0x20ED7540)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDTRANSFORMCONSTRAINTSAFFECTINGBONE_OFFSET UNITYSDK_OFFSET(0x20ED6740)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETTIMELINEMOVEMENTDELTA_OFFSET UNITYSDK_OFFSET(0x20ED7750)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GATHERTOPLEVELBONES_OFFSET UNITYSDK_OFFSET(0x20ED54C0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_HANDLEUPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20ED78B0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYROOTMOTION_OFFSET UNITYSDK_OFFSET(0x20ED7C20)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYTRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20ED8750)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET UNITYSDK_OFFSET(0x20ED6D20)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET_2 UNITYSDK_OFFSET(0x20ED61D0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEMOVEMENTDELTA_OFFSET UNITYSDK_OFFSET(0x20ED7B50)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEROTATIONDELTA_OFFSET UNITYSDK_OFFSET(0x20ED7BF0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_SETEFFECTIVEBONEOFFSETSTO_OFFSET UNITYSDK_OFFSET(0x20ED81D0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEAREFFECTIVEBONEOFFSETS_OFFSET UNITYSDK_OFFSET(0x20ED6480)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEARRIGIDBODYTEMPMOVEMENT_OFFSET UNITYSDK_OFFSET(0x20ED64A0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRootMotionBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46925u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rootMotionBoneName = 0x18u;
    static constexpr ::std::size_t kField_transformPositionX = 0x20u;
    static constexpr ::std::size_t kField_transformPositionY = 0x21u;
    static constexpr ::std::size_t kField_transformRotation = 0x22u;
    static constexpr ::std::size_t kField_rootMotionScaleX = 0x24u;
    static constexpr ::std::size_t kField_rootMotionScaleY = 0x28u;
    static constexpr ::std::size_t kField_rootMotionScaleRotation = 0x2Cu;
    static constexpr ::std::size_t kField_rootMotionTranslateXPerY = 0x30u;
    static constexpr ::std::size_t kField_rootMotionTranslateYPerX = 0x34u;
    static constexpr ::std::size_t kField_rigidBody2D = 0x38u;
    static constexpr ::std::size_t kField_applyRigidbody2DGravity = 0x40u;
    static constexpr ::std::size_t kField_rigidBody = 0x48u;
    static constexpr ::std::size_t kField_ProcessRootMotionOverride = 0x50u;
    static constexpr ::std::size_t kField_PhysicsUpdateRootMotionOverride = 0x58u;
    static constexpr ::std::size_t kField_disableOnOverride = 0x60u;
    static constexpr ::std::size_t kField_skeletonComponent = 0x68u;
    static constexpr ::std::size_t kField_rootMotionBone = 0x70u;
    static constexpr ::std::size_t kField_rootMotionBoneIndex = 0x78u;
    static constexpr ::std::size_t kField_transformConstraintIndices = 0x80u;
    static constexpr ::std::size_t kField_transformConstraintLastPos = 0x88u;
    static constexpr ::std::size_t kField_transformConstraintLastRotation = 0x90u;
    static constexpr ::std::size_t kField_topLevelBones = 0x98u;
    static constexpr ::std::size_t kField_initialOffset = 0xA0u;
    static constexpr ::std::size_t kField_accumulatedUntilFixedUpdate = 0xA8u;
    static constexpr ::std::size_t kField_tempSkeletonDisplacement = 0xACu;
    static constexpr ::std::size_t kField_rigidbodyDisplacement = 0xB4u;
    static constexpr ::std::size_t kField_previousRigidbodyRootMotion = 0xC0u;
    static constexpr ::std::size_t kField_additionalRigidbody2DMovement = 0xCCu;
    static constexpr ::std::size_t kField_rigidbodyLocalRotation = 0xD4u;
    static constexpr ::std::size_t kField_rigidbody2DRotation = 0xE4u;
    static constexpr ::std::size_t kField_initialOffsetRotation = 0xE8u;
    static constexpr ::std::size_t kField_tempSkeletonRotation = 0xECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ECEB10u;
    static constexpr ::std::uintptr_t kRva_add_ProcessRootMotionOverride = 0x20ED4F70u;
    static constexpr ::std::uintptr_t kRva_remove_ProcessRootMotionOverride = 0x20ED4FF0u;
    static constexpr ::std::uintptr_t kRva_add_PhysicsUpdateRootMotionOverride = 0x20ED5070u;
    static constexpr ::std::uintptr_t kRva_remove_PhysicsUpdateRootMotionOverride = 0x20ED50F0u;
    static constexpr ::std::uintptr_t kRva_get_RootMotionBone = 0x20ED5170u;
    static constexpr ::std::uintptr_t kRva_get_UsesRigidbody = 0x20ED5180u;
    static constexpr ::std::uintptr_t kRva_get_PreviousRigidbodyRootMotion2D = 0x20ED51B0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousRigidbodyRootMotion3D = 0x20ED51C0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalRigidbody2DMovement = 0x20ED51E0u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalRigidbody2DMovement = 0x20ED51F0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonAnimationUsesFixedUpdate = 0x20ED5200u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20ECDD80u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x20ECDFE0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20ED59C0u;
    static constexpr int kSlot_FixedUpdate = 6;
    static constexpr ::std::uintptr_t kRva_PhysicsUpdate = 0x20ED5A60u;
    static constexpr int kSlot_PhysicsUpdate = 7;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20ED6520u;
    static constexpr int kSlot_OnDisable = 8;
    static constexpr ::std::uintptr_t kRva_FindRigidbodyComponent = 0x20ED5350u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalScale = 0x20ED6580u;
    static constexpr int kSlot_get_AdditionalScale = 9;
    static constexpr ::std::uintptr_t kRva_CalculateAnimationsRotationDelta = 0x20ED6590u;
    static constexpr int kSlot_CalculateAnimationsRotationDelta = 11;
    static constexpr ::std::uintptr_t kRva_get_TargetSkeletonComponent = 0x20ED65A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetSkeletonAnimationComponent = 0x20ED6640u;
    static constexpr ::std::uintptr_t kRva_SetRootMotionBone = 0x20ED5760u;
    static constexpr ::std::uintptr_t kRva_AdjustRootMotionToDistance = 0x20ED6A20u;
    static constexpr ::std::uintptr_t kRva_GetAnimationRootMotion = 0x20ED6D40u;
    static constexpr ::std::uintptr_t kRva_GetAnimationRootMotion_2 = 0x20ECCFF0u;
    static constexpr ::std::uintptr_t kRva_GetAnimationRootMotionRotation = 0x20ED7150u;
    static constexpr ::std::uintptr_t kRva_GetAnimationRootMotionRotation_2 = 0x20ECE4B0u;
    static constexpr ::std::uintptr_t kRva_ApplyConstraintToPos = 0x20ED6D70u;
    static constexpr ::std::uintptr_t kRva_ApplyConstraintToRotation = 0x20ED7180u;
    static constexpr ::std::uintptr_t kRva_UpdateLastConstraintPos = 0x20ED6FC0u;
    static constexpr ::std::uintptr_t kRva_UpdateLastConstraintRotation = 0x20ED73C0u;
    static constexpr ::std::uintptr_t kRva_GetAnimationRootMotionInfo = 0x20ECD910u;
    static constexpr ::std::uintptr_t kRva_GetConstraintLastPosIndex = 0x20ED7540u;
    static constexpr ::std::uintptr_t kRva_FindTransformConstraintsAffectingBone = 0x20ED6740u;
    static constexpr ::std::uintptr_t kRva_GetTimelineMovementDelta = 0x20ED7750u;
    static constexpr ::std::uintptr_t kRva_GatherTopLevelBones = 0x20ED54C0u;
    static constexpr ::std::uintptr_t kRva_HandleUpdateLocal = 0x20ED78B0u;
    static constexpr ::std::uintptr_t kRva_ApplyRootMotion = 0x20ED7C20u;
    static constexpr ::std::uintptr_t kRva_ApplyTransformConstraints = 0x20ED8750u;
    static constexpr ::std::uintptr_t kRva_GetScaleAffectingRootMotion = 0x20ED6D20u;
    static constexpr ::std::uintptr_t kRva_GetScaleAffectingRootMotion_2 = 0x20ED61D0u;
    static constexpr ::std::uintptr_t kRva_GetSkeletonSpaceMovementDelta = 0x20ED7B50u;
    static constexpr ::std::uintptr_t kRva_GetSkeletonSpaceRotationDelta = 0x20ED7BF0u;
    static constexpr ::std::uintptr_t kRva_SetEffectiveBoneOffsetsTo = 0x20ED81D0u;
    static constexpr ::std::uintptr_t kRva_ClearEffectiveBoneOffsets = 0x20ED6480u;
    static constexpr ::std::uintptr_t kRva_ClearRigidbodyTempMovement = 0x20ED64A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRootMotionBase_TypeDefinitionIndex = 46925u;
#pragma pack(push, 1)
class SkeletonRootMotionBase : public ::UnityEngine::MonoBehaviour {
public:
    using RootMotionDelegate = ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate;
    using RootMotionInfo = ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo;
    using u_u_c_u_DisplayClass78_0 = ::Spine::Unity::SkeletonRootMotionBase__u_u_c_u_DisplayClass78_0;
    ::System::String* rootMotionBoneName; // 0x18
    ::System::Boolean transformPositionX; // 0x20
    ::System::Boolean transformPositionY; // 0x21
    ::System::Boolean transformRotation; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Single rootMotionScaleX; // 0x24
    ::System::Single rootMotionScaleY; // 0x28
    ::System::Single rootMotionScaleRotation; // 0x2C
    ::System::Single rootMotionTranslateXPerY; // 0x30
    ::System::Single rootMotionTranslateYPerX; // 0x34
    ::UnityEngine::Rigidbody2D* rigidBody2D; // 0x38
    ::System::Boolean applyRigidbody2DGravity; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Rigidbody* rigidBody; // 0x48
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate* ProcessRootMotionOverride; // 0x50
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate* PhysicsUpdateRootMotionOverride; // 0x58
    ::System::Boolean disableOnOverride; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::Spine::Unity::ISkeletonComponent* skeletonComponent; // 0x68
    ::Spine::Bone* rootMotionBone; // 0x70
    ::System::Int32 rootMotionBoneIndex; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppList<::System::Int32>* transformConstraintIndices; // 0x80
    ::Il2CppList<::UnityEngine::Vector2>* transformConstraintLastPos; // 0x88
    ::Il2CppList<::System::Single>* transformConstraintLastRotation; // 0x90
    ::Il2CppList<::Spine::Bone*>* topLevelBones; // 0x98
    ::UnityEngine::Vector2 initialOffset; // 0xA0
    ::System::Boolean accumulatedUntilFixedUpdate; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::UnityEngine::Vector2 tempSkeletonDisplacement; // 0xAC
    ::UnityEngine::Vector3 rigidbodyDisplacement; // 0xB4
    ::UnityEngine::Vector3 previousRigidbodyRootMotion; // 0xC0
    ::UnityEngine::Vector2 additionalRigidbody2DMovement; // 0xCC
    ::UnityEngine::Quaternion rigidbodyLocalRotation; // 0xD4
    ::System::Single rigidbody2DRotation; // 0xE4
    ::System::Single initialOffsetRotation; // 0xE8
    ::System::Single tempSkeletonRotation; // 0xEC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ECEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ProcessRootMotionOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*);
    struct Hook_add_ProcessRootMotionOverride { static constexpr ::std::uintptr_t rva = 0x20ED4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ProcessRootMotionOverride"; using Fn = Fn_add_ProcessRootMotionOverride; };
    ::System::Void add_ProcessRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PROCESSROOTMOTIONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PROCESSROOTMOTIONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ProcessRootMotionOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*);
    struct Hook_remove_ProcessRootMotionOverride { static constexpr ::std::uintptr_t rva = 0x20ED4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ProcessRootMotionOverride"; using Fn = Fn_remove_ProcessRootMotionOverride; };
    ::System::Void remove_ProcessRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PROCESSROOTMOTIONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PROCESSROOTMOTIONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_PhysicsUpdateRootMotionOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*);
    struct Hook_add_PhysicsUpdateRootMotionOverride { static constexpr ::std::uintptr_t rva = 0x20ED5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_PhysicsUpdateRootMotionOverride"; using Fn = Fn_add_PhysicsUpdateRootMotionOverride; };
    ::System::Void add_PhysicsUpdateRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_PhysicsUpdateRootMotionOverride = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*);
    struct Hook_remove_PhysicsUpdateRootMotionOverride { static constexpr ::std::uintptr_t rva = 0x20ED50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_PhysicsUpdateRootMotionOverride"; using Fn = Fn_remove_PhysicsUpdateRootMotionOverride; };
    ::System::Void remove_PhysicsUpdateRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRootMotionBase__RootMotionDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootMotionBone = ::Spine::Bone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootMotionBone { static constexpr ::std::uintptr_t rva = 0x20ED5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootMotionBone"; using Fn = Fn_get_RootMotionBone; };
    ::Spine::Bone* get_RootMotionBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ROOTMOTIONBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ROOTMOTIONBONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsesRigidbody = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsesRigidbody { static constexpr ::std::uintptr_t rva = 0x20ED5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsesRigidbody"; using Fn = Fn_get_UsesRigidbody; };
    ::System::Boolean get_UsesRigidbody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_USESRIGIDBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_USESRIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousRigidbodyRootMotion2D = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousRigidbodyRootMotion2D { static constexpr ::std::uintptr_t rva = 0x20ED51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousRigidbodyRootMotion2D"; using Fn = Fn_get_PreviousRigidbodyRootMotion2D; };
    ::UnityEngine::Vector2 get_PreviousRigidbodyRootMotion2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION2D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousRigidbodyRootMotion3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousRigidbodyRootMotion3D { static constexpr ::std::uintptr_t rva = 0x20ED51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousRigidbodyRootMotion3D"; using Fn = Fn_get_PreviousRigidbodyRootMotion3D; };
    ::UnityEngine::Vector3 get_PreviousRigidbodyRootMotion3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditionalRigidbody2DMovement = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalRigidbody2DMovement { static constexpr ::std::uintptr_t rva = 0x20ED51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalRigidbody2DMovement"; using Fn = Fn_get_AdditionalRigidbody2DMovement; };
    ::UnityEngine::Vector2 get_AdditionalRigidbody2DMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalRigidbody2DMovement = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_AdditionalRigidbody2DMovement { static constexpr ::std::uintptr_t rva = 0x20ED51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalRigidbody2DMovement"; using Fn = Fn_set_AdditionalRigidbody2DMovement; };
    ::System::Void set_AdditionalRigidbody2DMovement(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_SET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_SET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkeletonAnimationUsesFixedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonAnimationUsesFixedUpdate { static constexpr ::std::uintptr_t rva = 0x20ED5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonAnimationUsesFixedUpdate"; using Fn = Fn_get_SkeletonAnimationUsesFixedUpdate; };
    ::System::Boolean get_SkeletonAnimationUsesFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_SKELETONANIMATIONUSESFIXEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_SKELETONANIMATIONUSESFIXEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20ECDD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20ECDFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20ED59C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PhysicsUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PhysicsUpdate { static constexpr ::std::uintptr_t rva = 0x20ED5A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PhysicsUpdate"; using Fn = Fn_PhysicsUpdate; };
    ::System::Void PhysicsUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_PHYSICSUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_PHYSICSUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PhysicsUpdate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20ED6520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FindRigidbodyComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FindRigidbodyComponent { static constexpr ::std::uintptr_t rva = 0x20ED5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRigidbodyComponent"; using Fn = Fn_FindRigidbodyComponent; };
    ::System::Void FindRigidbodyComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDRIGIDBODYCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDRIGIDBODYCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditionalScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalScale { static constexpr ::std::uintptr_t rva = 0x20ED6580u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AdditionalScale"; using Fn = Fn_get_AdditionalScale; };
    ::System::Single get_AdditionalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AdditionalScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CalculateAnimationsRotationDelta = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAnimationsRotationDelta { static constexpr ::std::uintptr_t rva = 0x20ED6590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CalculateAnimationsRotationDelta"; using Fn = Fn_CalculateAnimationsRotationDelta; };
    ::System::Single CalculateAnimationsRotationDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_CALCULATEANIMATIONSROTATIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_CALCULATEANIMATIONSROTATIONDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CalculateAnimationsRotationDelta() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_TargetSkeletonComponent = ::Spine::Unity::ISkeletonComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSkeletonComponent { static constexpr ::std::uintptr_t rva = 0x20ED65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSkeletonComponent"; using Fn = Fn_get_TargetSkeletonComponent; };
    ::Spine::Unity::ISkeletonComponent* get_TargetSkeletonComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::ISkeletonComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetSkeletonAnimationComponent = ::Spine::Unity::ISkeletonAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSkeletonAnimationComponent { static constexpr ::std::uintptr_t rva = 0x20ED6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSkeletonAnimationComponent"; using Fn = Fn_get_TargetSkeletonAnimationComponent; };
    ::Spine::Unity::ISkeletonAnimation* get_TargetSkeletonAnimationComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONANIMATIONCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::ISkeletonAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONANIMATIONCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRootMotionBone = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRootMotionBone { static constexpr ::std::uintptr_t rva = 0x20ED5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRootMotionBone"; using Fn = Fn_SetRootMotionBone; };
    ::System::Void SetRootMotionBone(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_SETROOTMOTIONBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_SETROOTMOTIONBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustRootMotionToDistance = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AdjustRootMotionToDistance { static constexpr ::std::uintptr_t rva = 0x20ED6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustRootMotionToDistance"; using Fn = Fn_AdjustRootMotionToDistance; };
    ::System::Void AdjustRootMotionToDistance(::UnityEngine::Vector2 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Boolean a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_ADJUSTROOTMOTIONTODISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_ADJUSTROOTMOTIONTODISTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_GetAnimationRootMotion = ::UnityEngine::Vector2 (*)(void*, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook_GetAnimationRootMotion { static constexpr ::std::uintptr_t rva = 0x20ED6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationRootMotion"; using Fn = Fn_GetAnimationRootMotion; };
    ::UnityEngine::Vector2 GetAnimationRootMotion(::Spine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimationRootMotion_2 = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook_GetAnimationRootMotion_2 { static constexpr ::std::uintptr_t rva = 0x20ECCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationRootMotion"; using Fn = Fn_GetAnimationRootMotion_2; };
    ::UnityEngine::Vector2 GetAnimationRootMotion_2(::System::Single a1, ::System::Single a2, ::Spine::Animation* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAnimationRootMotionRotation = ::System::Single (*)(void*, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook_GetAnimationRootMotionRotation { static constexpr ::std::uintptr_t rva = 0x20ED7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationRootMotionRotation"; using Fn = Fn_GetAnimationRootMotionRotation; };
    ::System::Single GetAnimationRootMotionRotation(::Spine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimationRootMotionRotation_2 = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook_GetAnimationRootMotionRotation_2 { static constexpr ::std::uintptr_t rva = 0x20ECE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationRootMotionRotation"; using Fn = Fn_GetAnimationRootMotionRotation_2; };
    ::System::Single GetAnimationRootMotionRotation_2(::System::Single a1, ::System::Single a2, ::Spine::Animation* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyConstraintToPos = ::System::Void (*)(void*, ::Spine::Animation*, ::Spine::TransformConstraint*, ::System::Int32, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_ApplyConstraintToPos { static constexpr ::std::uintptr_t rva = 0x20ED6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyConstraintToPos"; using Fn = Fn_ApplyConstraintToPos; };
    ::System::Void ApplyConstraintToPos(::Spine::Animation* a1, ::Spine::TransformConstraint* a2, ::System::Int32 a3, ::System::Single a4, ::System::Boolean a5, ::UnityEngine::Vector2* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Animation*, ::Spine::TransformConstraint*, ::System::Int32, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyConstraintToRotation = ::System::Void (*)(void*, ::Spine::Animation*, ::Spine::TransformConstraint*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single*, const ::MethodInfo*);
    struct Hook_ApplyConstraintToRotation { static constexpr ::std::uintptr_t rva = 0x20ED7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyConstraintToRotation"; using Fn = Fn_ApplyConstraintToRotation; };
    ::System::Void ApplyConstraintToRotation(::Spine::Animation* a1, ::Spine::TransformConstraint* a2, ::System::Int32 a3, ::System::Single a4, ::System::Boolean a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Animation*, ::Spine::TransformConstraint*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOROTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdateLastConstraintPos = ::System::Void (*)(void*, ::Il2CppArray<::Spine::TransformConstraint*>*, const ::MethodInfo*);
    struct Hook_UpdateLastConstraintPos { static constexpr ::std::uintptr_t rva = 0x20ED6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLastConstraintPos"; using Fn = Fn_UpdateLastConstraintPos; };
    ::System::Void UpdateLastConstraintPos(::Il2CppArray<::Spine::TransformConstraint*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Spine::TransformConstraint*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLastConstraintRotation = ::System::Void (*)(void*, ::Il2CppArray<::Spine::TransformConstraint*>*, const ::MethodInfo*);
    struct Hook_UpdateLastConstraintRotation { static constexpr ::std::uintptr_t rva = 0x20ED73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLastConstraintRotation"; using Fn = Fn_UpdateLastConstraintRotation; };
    ::System::Void UpdateLastConstraintRotation(::Il2CppArray<::Spine::TransformConstraint*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Spine::TransformConstraint*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimationRootMotionInfo = ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo (*)(void*, ::Spine::Animation*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetAnimationRootMotionInfo { static constexpr ::std::uintptr_t rva = 0x20ECD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationRootMotionInfo"; using Fn = Fn_GetAnimationRootMotionInfo; };
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo GetAnimationRootMotionInfo(::Spine::Animation* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo (*)(void*, ::Spine::Animation*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConstraintLastPosIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetConstraintLastPosIndex { static constexpr ::std::uintptr_t rva = 0x20ED7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstraintLastPosIndex"; using Fn = Fn_GetConstraintLastPosIndex; };
    ::System::Int32 GetConstraintLastPosIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETCONSTRAINTLASTPOSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETCONSTRAINTLASTPOSINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTransformConstraintsAffectingBone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FindTransformConstraintsAffectingBone { static constexpr ::std::uintptr_t rva = 0x20ED6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTransformConstraintsAffectingBone"; using Fn = Fn_FindTransformConstraintsAffectingBone; };
    ::System::Void FindTransformConstraintsAffectingBone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDTRANSFORMCONSTRAINTSAFFECTINGBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDTRANSFORMCONSTRAINTSAFFECTINGBONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimelineMovementDelta = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, ::Spine::TranslateXTimeline*, ::Spine::TranslateYTimeline*, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook_GetTimelineMovementDelta { static constexpr ::std::uintptr_t rva = 0x20ED7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimelineMovementDelta"; using Fn = Fn_GetTimelineMovementDelta; };
    ::UnityEngine::Vector2 GetTimelineMovementDelta(::System::Single a1, ::System::Single a2, ::Spine::TranslateXTimeline* a3, ::Spine::TranslateYTimeline* a4, ::Spine::Animation* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETTIMELINEMOVEMENTDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, ::Spine::TranslateXTimeline*, ::Spine::TranslateYTimeline*, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETTIMELINEMOVEMENTDELTA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GatherTopLevelBones = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GatherTopLevelBones { static constexpr ::std::uintptr_t rva = 0x20ED54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherTopLevelBones"; using Fn = Fn_GatherTopLevelBones; };
    ::System::Void GatherTopLevelBones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GATHERTOPLEVELBONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GATHERTOPLEVELBONES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleUpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*);
    struct Hook_HandleUpdateLocal { static constexpr ::std::uintptr_t rva = 0x20ED78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleUpdateLocal"; using Fn = Fn_HandleUpdateLocal; };
    ::System::Void HandleUpdateLocal(::Spine::Unity::ISkeletonAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_HANDLEUPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_HANDLEUPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyRootMotion = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyRootMotion { static constexpr ::std::uintptr_t rva = 0x20ED7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRootMotion"; using Fn = Fn_ApplyRootMotion; };
    ::System::Void ApplyRootMotion(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::Vector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYROOTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYROOTMOTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyTransformConstraints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyTransformConstraints { static constexpr ::std::uintptr_t rva = 0x20ED8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTransformConstraints"; using Fn = Fn_ApplyTransformConstraints; };
    ::System::Void ApplyTransformConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYTRANSFORMCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYTRANSFORMCONSTRAINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaleAffectingRootMotion = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetScaleAffectingRootMotion { static constexpr ::std::uintptr_t rva = 0x20ED6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleAffectingRootMotion"; using Fn = Fn_GetScaleAffectingRootMotion; };
    ::UnityEngine::Vector2 GetScaleAffectingRootMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScaleAffectingRootMotion_2 = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetScaleAffectingRootMotion_2 { static constexpr ::std::uintptr_t rva = 0x20ED61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleAffectingRootMotion"; using Fn = Fn_GetScaleAffectingRootMotion_2; };
    ::UnityEngine::Vector2 GetScaleAffectingRootMotion_2(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkeletonSpaceMovementDelta = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetSkeletonSpaceMovementDelta { static constexpr ::std::uintptr_t rva = 0x20ED7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkeletonSpaceMovementDelta"; using Fn = Fn_GetSkeletonSpaceMovementDelta; };
    ::UnityEngine::Vector2 GetSkeletonSpaceMovementDelta(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEMOVEMENTDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEMOVEMENTDELTA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSkeletonSpaceRotationDelta = ::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetSkeletonSpaceRotationDelta { static constexpr ::std::uintptr_t rva = 0x20ED7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkeletonSpaceRotationDelta"; using Fn = Fn_GetSkeletonSpaceRotationDelta; };
    ::System::Single GetSkeletonSpaceRotationDelta(::System::Single a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEROTATIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEROTATIONDELTA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEffectiveBoneOffsetsTo = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetEffectiveBoneOffsetsTo { static constexpr ::std::uintptr_t rva = 0x20ED81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectiveBoneOffsetsTo"; using Fn = Fn_SetEffectiveBoneOffsetsTo; };
    ::System::Void SetEffectiveBoneOffsetsTo(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_SETEFFECTIVEBONEOFFSETSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_SETEFFECTIVEBONEOFFSETSTO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearEffectiveBoneOffsets = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ClearEffectiveBoneOffsets { static constexpr ::std::uintptr_t rva = 0x20ED6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEffectiveBoneOffsets"; using Fn = Fn_ClearEffectiveBoneOffsets; };
    ::System::Void ClearEffectiveBoneOffsets(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEAREFFECTIVEBONEOFFSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEAREFFECTIVEBONEOFFSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRigidbodyTempMovement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRigidbodyTempMovement { static constexpr ::std::uintptr_t rva = 0x20ED64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRigidbodyTempMovement"; using Fn = Fn_ClearRigidbodyTempMovement; };
    ::System::Void ClearRigidbodyTempMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEARRIGIDBODYTEMPMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEARRIGIDBODYTEMPMOVEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRootMotionBase) == 0xF0, "SkeletonRootMotionBase size mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionBoneName) == 0x18, "SkeletonRootMotionBase.rootMotionBoneName offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, transformPositionX) == 0x20, "SkeletonRootMotionBase.transformPositionX offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, transformPositionY) == 0x21, "SkeletonRootMotionBase.transformPositionY offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, transformRotation) == 0x22, "SkeletonRootMotionBase.transformRotation offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionScaleX) == 0x24, "SkeletonRootMotionBase.rootMotionScaleX offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionScaleY) == 0x28, "SkeletonRootMotionBase.rootMotionScaleY offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionScaleRotation) == 0x2C, "SkeletonRootMotionBase.rootMotionScaleRotation offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionTranslateXPerY) == 0x30, "SkeletonRootMotionBase.rootMotionTranslateXPerY offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionTranslateYPerX) == 0x34, "SkeletonRootMotionBase.rootMotionTranslateYPerX offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rigidBody2D) == 0x38, "SkeletonRootMotionBase.rigidBody2D offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, applyRigidbody2DGravity) == 0x40, "SkeletonRootMotionBase.applyRigidbody2DGravity offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rigidBody) == 0x48, "SkeletonRootMotionBase.rigidBody offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, ProcessRootMotionOverride) == 0x50, "SkeletonRootMotionBase.ProcessRootMotionOverride offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, PhysicsUpdateRootMotionOverride) == 0x58, "SkeletonRootMotionBase.PhysicsUpdateRootMotionOverride offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, disableOnOverride) == 0x60, "SkeletonRootMotionBase.disableOnOverride offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, skeletonComponent) == 0x68, "SkeletonRootMotionBase.skeletonComponent offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionBone) == 0x70, "SkeletonRootMotionBase.rootMotionBone offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rootMotionBoneIndex) == 0x78, "SkeletonRootMotionBase.rootMotionBoneIndex offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, transformConstraintIndices) == 0x80, "SkeletonRootMotionBase.transformConstraintIndices offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, transformConstraintLastPos) == 0x88, "SkeletonRootMotionBase.transformConstraintLastPos offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, transformConstraintLastRotation) == 0x90, "SkeletonRootMotionBase.transformConstraintLastRotation offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, topLevelBones) == 0x98, "SkeletonRootMotionBase.topLevelBones offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, initialOffset) == 0xA0, "SkeletonRootMotionBase.initialOffset offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, accumulatedUntilFixedUpdate) == 0xA8, "SkeletonRootMotionBase.accumulatedUntilFixedUpdate offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, tempSkeletonDisplacement) == 0xAC, "SkeletonRootMotionBase.tempSkeletonDisplacement offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rigidbodyDisplacement) == 0xB4, "SkeletonRootMotionBase.rigidbodyDisplacement offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, previousRigidbodyRootMotion) == 0xC0, "SkeletonRootMotionBase.previousRigidbodyRootMotion offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, additionalRigidbody2DMovement) == 0xCC, "SkeletonRootMotionBase.additionalRigidbody2DMovement offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rigidbodyLocalRotation) == 0xD4, "SkeletonRootMotionBase.rigidbodyLocalRotation offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, rigidbody2DRotation) == 0xE4, "SkeletonRootMotionBase.rigidbody2DRotation offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, initialOffsetRotation) == 0xE8, "SkeletonRootMotionBase.initialOffsetRotation offset mismatch");
static_assert(offsetof(SkeletonRootMotionBase, tempSkeletonRotation) == 0xEC, "SkeletonRootMotionBase.tempSkeletonRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
