#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDCE40)
#define SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x20ED8C00)
#define SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXGAMEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x20ED9110)
#define SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXASCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20ED93B0)
#define SPINE_UNITY_SKELETONUTILITY_SETCOLLIDERPOINTSLOCAL_OFFSET UNITYSDK_OFFSET(0x20EAEC60)
#define SPINE_UNITY_SKELETONUTILITY_GETBOUNDINGBOXBOUNDS_OFFSET UNITYSDK_OFFSET(0x20ED9450)
#define SPINE_UNITY_SKELETONUTILITY_ADDBONERIGIDBODY2D_OFFSET UNITYSDK_OFFSET(0x20ED9530)
#define SPINE_UNITY_SKELETONUTILITY_ADD_ONRESET_OFFSET UNITYSDK_OFFSET(0x20ED9630)
#define SPINE_UNITY_SKELETONUTILITY_REMOVE_ONRESET_OFFSET UNITYSDK_OFFSET(0x20ED96B0)
#define SPINE_UNITY_SKELETONUTILITY_UPDATE_OFFSET UNITYSDK_OFFSET(0x20ED9730)
#define SPINE_UNITY_SKELETONUTILITY_GET_SKELETONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20ED9990)
#define SPINE_UNITY_SKELETONUTILITY_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20ED9A60)
#define SPINE_UNITY_SKELETONUTILITY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x20ED9BA0)
#define SPINE_UNITY_SKELETONUTILITY_GET_POSITIONSCALE_OFFSET UNITYSDK_OFFSET(0x20ED9BE0)
#define SPINE_UNITY_SKELETONUTILITY_RESUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0x20ED9BF0)
#define SPINE_UNITY_SKELETONUTILITY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20EDA120)
#define SPINE_UNITY_SKELETONUTILITY_START_OFFSET UNITYSDK_OFFSET(0x20EDB2A0)
#define SPINE_UNITY_SKELETONUTILITY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20ED9C10)
#define SPINE_UNITY_SKELETONUTILITY_HANDLERENDERERRESET_OFFSET UNITYSDK_OFFSET(0x20EDB2B0)
#define SPINE_UNITY_SKELETONUTILITY_HANDLERENDERERRESET_OFFSET_2 UNITYSDK_OFFSET(0x20EDB2F0)
#define SPINE_UNITY_SKELETONUTILITY_REGISTERBONE_OFFSET UNITYSDK_OFFSET(0x20EDB320)
#define SPINE_UNITY_SKELETONUTILITY_UNREGISTERBONE_OFFSET UNITYSDK_OFFSET(0x20EDB3F0)
#define SPINE_UNITY_SKELETONUTILITY_REGISTERCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20EDB450)
#define SPINE_UNITY_SKELETONUTILITY_UNREGISTERCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20EDB520)
#define SPINE_UNITY_SKELETONUTILITY_COLLECTBONES_OFFSET UNITYSDK_OFFSET(0x20EDA930)
#define SPINE_UNITY_SKELETONUTILITY_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EDC110)
#define SPINE_UNITY_SKELETONUTILITY_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EDC240)
#define SPINE_UNITY_SKELETONUTILITY_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EDC370)
#define SPINE_UNITY_SKELETONUTILITY_UPDATEALLBONES_OFFSET UNITYSDK_OFFSET(0x20EDC1A0)
#define SPINE_UNITY_SKELETONUTILITY_GETBONEROOT_OFFSET UNITYSDK_OFFSET(0x20EDC380)
#define SPINE_UNITY_SKELETONUTILITY_SPAWNROOT_OFFSET UNITYSDK_OFFSET(0x20EDC500)
#define SPINE_UNITY_SKELETONUTILITY_SPAWNHIERARCHY_OFFSET UNITYSDK_OFFSET(0x20EDC920)
#define SPINE_UNITY_SKELETONUTILITY_SPAWNBONERECURSIVELY_OFFSET UNITYSDK_OFFSET(0x20EDCAE0)
#define SPINE_UNITY_SKELETONUTILITY_SPAWNBONE_OFFSET UNITYSDK_OFFSET(0x20EDC6C0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46963u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnReset = 0x18u;
    static constexpr ::std::size_t kField_boneRoot = 0x20u;
    static constexpr ::std::size_t kField_flipBy180DegreeRotation = 0x28u;
    static constexpr ::std::size_t kField_skeletonRenderer = 0x30u;
    static constexpr ::std::size_t kField_skeletonGraphic = 0x38u;
    static constexpr ::std::size_t kField_canvas = 0x40u;
    static constexpr ::std::size_t kField_skeletonAnimation = 0x48u;
    static constexpr ::std::size_t kField_skeletonComponent = 0x50u;
    static constexpr ::std::size_t kField_boneComponents = 0x58u;
    static constexpr ::std::size_t kField_constraintComponents = 0x60u;
    static constexpr ::std::size_t kField_positionScale = 0x68u;
    static constexpr ::std::size_t kField_hasOverrideBones = 0x6Cu;
    static constexpr ::std::size_t kField_hasConstraints = 0x6Du;
    static constexpr ::std::size_t kField_needToReprocessBones = 0x6Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDCE40u;
    static constexpr ::std::uintptr_t kRva_AddBoundingBoxGameObject = 0x20ED8C00u;
    static constexpr ::std::uintptr_t kRva_AddBoundingBoxGameObject_2 = 0x20ED9110u;
    static constexpr ::std::uintptr_t kRva_AddBoundingBoxAsComponent = 0x20ED93B0u;
    static constexpr ::std::uintptr_t kRva_SetColliderPointsLocal = 0x20EAEC60u;
    static constexpr ::std::uintptr_t kRva_GetBoundingBoxBounds = 0x20ED9450u;
    static constexpr ::std::uintptr_t kRva_AddBoneRigidbody2D = 0x20ED9530u;
    static constexpr ::std::uintptr_t kRva_add_OnReset = 0x20ED9630u;
    static constexpr ::std::uintptr_t kRva_remove_OnReset = 0x20ED96B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20ED9730u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonComponent = 0x20ED9990u;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0x20ED9A60u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x20ED9BA0u;
    static constexpr ::std::uintptr_t kRva_get_PositionScale = 0x20ED9BE0u;
    static constexpr ::std::uintptr_t kRva_ResubscribeEvents = 0x20ED9BF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20EDA120u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20EDB2A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20ED9C10u;
    static constexpr ::std::uintptr_t kRva_HandleRendererReset = 0x20EDB2B0u;
    static constexpr ::std::uintptr_t kRva_HandleRendererReset_2 = 0x20EDB2F0u;
    static constexpr ::std::uintptr_t kRva_RegisterBone = 0x20EDB320u;
    static constexpr ::std::uintptr_t kRva_UnregisterBone = 0x20EDB3F0u;
    static constexpr ::std::uintptr_t kRva_RegisterConstraint = 0x20EDB450u;
    static constexpr ::std::uintptr_t kRva_UnregisterConstraint = 0x20EDB520u;
    static constexpr ::std::uintptr_t kRva_CollectBones = 0x20EDA930u;
    static constexpr ::std::uintptr_t kRva_UpdateLocal = 0x20EDC110u;
    static constexpr ::std::uintptr_t kRva_UpdateWorld = 0x20EDC240u;
    static constexpr ::std::uintptr_t kRva_UpdateComplete = 0x20EDC370u;
    static constexpr ::std::uintptr_t kRva_UpdateAllBones = 0x20EDC1A0u;
    static constexpr ::std::uintptr_t kRva_GetBoneRoot = 0x20EDC380u;
    static constexpr ::std::uintptr_t kRva_SpawnRoot = 0x20EDC500u;
    static constexpr ::std::uintptr_t kRva_SpawnHierarchy = 0x20EDC920u;
    static constexpr ::std::uintptr_t kRva_SpawnBoneRecursively = 0x20EDCAE0u;
    static constexpr ::std::uintptr_t kRva_SpawnBone = 0x20EDC6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonUtility_TypeDefinitionIndex = 46963u;
#pragma pack(push, 1)
class SkeletonUtility : public ::UnityEngine::MonoBehaviour {
public:
    using SkeletonUtilityDelegate = ::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate;
    ::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate* OnReset; // 0x18
    ::UnityEngine::Transform* boneRoot; // 0x20
    ::System::Boolean flipBy180DegreeRotation; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x30
    ::Spine::Unity::SkeletonGraphic* skeletonGraphic; // 0x38
    ::UnityEngine::Canvas* canvas; // 0x40
    ::Spine::Unity::ISkeletonAnimation* skeletonAnimation; // 0x48
    ::Spine::Unity::ISkeletonComponent* skeletonComponent; // 0x50
    ::Il2CppList<::Spine::Unity::SkeletonUtilityBone*>* boneComponents; // 0x58
    ::Il2CppList<::Spine::Unity::SkeletonUtilityConstraint*>* constraintComponents; // 0x60
    ::System::Single positionScale; // 0x68
    ::System::Boolean hasOverrideBones; // 0x6C
    ::System::Boolean hasConstraints; // 0x6D
    ::System::Boolean needToReprocessBones; // 0x6E
    ::std::uint8_t _tail_pad_0x6F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBoundingBoxGameObject = ::UnityEngine::PolygonCollider2D* (*)(::Spine::Skeleton*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddBoundingBoxGameObject { static constexpr ::std::uintptr_t rva = 0x20ED8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBoundingBoxGameObject"; using Fn = Fn_AddBoundingBoxGameObject; };
    static ::UnityEngine::PolygonCollider2D* AddBoundingBoxGameObject(::Spine::Skeleton* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::UnityEngine::Transform* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PolygonCollider2D* (*)(::Spine::Skeleton*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddBoundingBoxGameObject_2 = ::UnityEngine::PolygonCollider2D* (*)(::System::String*, ::Spine::BoundingBoxAttachment*, ::Spine::Slot*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddBoundingBoxGameObject_2 { static constexpr ::std::uintptr_t rva = 0x20ED9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBoundingBoxGameObject"; using Fn = Fn_AddBoundingBoxGameObject_2; };
    static ::UnityEngine::PolygonCollider2D* AddBoundingBoxGameObject_2(::System::String* a1, ::Spine::BoundingBoxAttachment* a2, ::Spine::Slot* a3, ::UnityEngine::Transform* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXGAMEOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PolygonCollider2D* (*)(::System::String*, ::Spine::BoundingBoxAttachment*, ::Spine::Slot*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXGAMEOBJECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddBoundingBoxAsComponent = ::UnityEngine::PolygonCollider2D* (*)(::Spine::BoundingBoxAttachment*, ::Spine::Slot*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddBoundingBoxAsComponent { static constexpr ::std::uintptr_t rva = 0x20ED93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBoundingBoxAsComponent"; using Fn = Fn_AddBoundingBoxAsComponent; };
    static ::UnityEngine::PolygonCollider2D* AddBoundingBoxAsComponent(::Spine::BoundingBoxAttachment* a1, ::Spine::Slot* a2, ::UnityEngine::GameObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXASCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PolygonCollider2D* (*)(::Spine::BoundingBoxAttachment*, ::Spine::Slot*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ADDBOUNDINGBOXASCOMPONENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetColliderPointsLocal = ::System::Void (*)(::UnityEngine::PolygonCollider2D*, ::Spine::Slot*, ::Spine::BoundingBoxAttachment*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetColliderPointsLocal { static constexpr ::std::uintptr_t rva = 0x20EAEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColliderPointsLocal"; using Fn = Fn_SetColliderPointsLocal; };
    static ::System::Void SetColliderPointsLocal(::UnityEngine::PolygonCollider2D* a1, ::Spine::Slot* a2, ::Spine::BoundingBoxAttachment* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_SETCOLLIDERPOINTSLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::PolygonCollider2D*, ::Spine::Slot*, ::Spine::BoundingBoxAttachment*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_SETCOLLIDERPOINTSLOCAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBoundingBoxBounds = ::UnityEngine::Bounds (*)(::Spine::BoundingBoxAttachment*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetBoundingBoxBounds { static constexpr ::std::uintptr_t rva = 0x20ED9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundingBoxBounds"; using Fn = Fn_GetBoundingBoxBounds; };
    static ::UnityEngine::Bounds GetBoundingBoxBounds(::Spine::BoundingBoxAttachment* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_GETBOUNDINGBOXBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Spine::BoundingBoxAttachment*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_GETBOUNDINGBOXBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddBoneRigidbody2D = ::UnityEngine::Rigidbody2D* (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_AddBoneRigidbody2D { static constexpr ::std::uintptr_t rva = 0x20ED9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBoneRigidbody2D"; using Fn = Fn_AddBoneRigidbody2D; };
    static ::UnityEngine::Rigidbody2D* AddBoneRigidbody2D(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ADDBONERIGIDBODY2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody2D* (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ADDBONERIGIDBODY2D_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_add_OnReset = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate*, const ::MethodInfo*);
    struct Hook_add_OnReset { static constexpr ::std::uintptr_t rva = 0x20ED9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReset"; using Fn = Fn_add_OnReset; };
    ::System::Void add_OnReset(::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ADD_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ADD_ONRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnReset = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnReset { static constexpr ::std::uintptr_t rva = 0x20ED96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReset"; using Fn = Fn_remove_OnReset; };
    ::System::Void remove_OnReset(::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_REMOVE_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtility__SkeletonUtilityDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_REMOVE_ONRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20ED9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonComponent = ::Spine::Unity::ISkeletonComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonComponent { static constexpr ::std::uintptr_t rva = 0x20ED9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonComponent"; using Fn = Fn_get_SkeletonComponent; };
    ::Spine::Unity::ISkeletonComponent* get_SkeletonComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_GET_SKELETONCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::ISkeletonComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_GET_SKELETONCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0x20ED9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x20ED9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionScale { static constexpr ::std::uintptr_t rva = 0x20ED9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionScale"; using Fn = Fn_get_PositionScale; };
    ::System::Single get_PositionScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_GET_POSITIONSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_GET_POSITIONSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResubscribeEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResubscribeEvents { static constexpr ::std::uintptr_t rva = 0x20ED9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResubscribeEvents"; using Fn = Fn_ResubscribeEvents; };
    ::System::Void ResubscribeEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_RESUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_RESUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20EDA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20EDB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20ED9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRendererReset = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*);
    struct Hook_HandleRendererReset { static constexpr ::std::uintptr_t rva = 0x20EDB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRendererReset"; using Fn = Fn_HandleRendererReset; };
    ::System::Void HandleRendererReset(::Spine::Unity::SkeletonRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_HANDLERENDERERRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_HANDLERENDERERRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleRendererReset_2 = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_HandleRendererReset_2 { static constexpr ::std::uintptr_t rva = 0x20EDB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRendererReset"; using Fn = Fn_HandleRendererReset_2; };
    ::System::Void HandleRendererReset_2(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_HANDLERENDERERRESET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_HANDLERENDERERRESET_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterBone = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone*, const ::MethodInfo*);
    struct Hook_RegisterBone { static constexpr ::std::uintptr_t rva = 0x20EDB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBone"; using Fn = Fn_RegisterBone; };
    ::System::Void RegisterBone(::Spine::Unity::SkeletonUtilityBone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_REGISTERBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_REGISTERBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterBone = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone*, const ::MethodInfo*);
    struct Hook_UnregisterBone { static constexpr ::std::uintptr_t rva = 0x20EDB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterBone"; using Fn = Fn_UnregisterBone; };
    ::System::Void UnregisterBone(::Spine::Unity::SkeletonUtilityBone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UNREGISTERBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UNREGISTERBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterConstraint = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityConstraint*, const ::MethodInfo*);
    struct Hook_RegisterConstraint { static constexpr ::std::uintptr_t rva = 0x20EDB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConstraint"; using Fn = Fn_RegisterConstraint; };
    ::System::Void RegisterConstraint(::Spine::Unity::SkeletonUtilityConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_REGISTERCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_REGISTERCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterConstraint = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityConstraint*, const ::MethodInfo*);
    struct Hook_UnregisterConstraint { static constexpr ::std::uintptr_t rva = 0x20EDB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterConstraint"; using Fn = Fn_UnregisterConstraint; };
    ::System::Void UnregisterConstraint(::Spine::Unity::SkeletonUtilityConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UNREGISTERCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UNREGISTERCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectBones = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectBones { static constexpr ::std::uintptr_t rva = 0x20EDA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectBones"; using Fn = Fn_CollectBones; };
    ::System::Void CollectBones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_COLLECTBONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_COLLECTBONES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*);
    struct Hook_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EDC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLocal"; using Fn = Fn_UpdateLocal; };
    ::System::Void UpdateLocal(::Spine::Unity::ISkeletonAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*);
    struct Hook_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EDC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorld"; using Fn = Fn_UpdateWorld; };
    ::System::Void UpdateWorld(::Spine::Unity::ISkeletonAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*);
    struct Hook_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EDC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateComplete"; using Fn = Fn_UpdateComplete; };
    ::System::Void UpdateComplete(::Spine::Unity::ISkeletonAnimation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllBones = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone__UpdatePhase, const ::MethodInfo*);
    struct Hook_UpdateAllBones { static constexpr ::std::uintptr_t rva = 0x20EDC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllBones"; using Fn = Fn_UpdateAllBones; };
    ::System::Void UpdateAllBones(::Spine::Unity::SkeletonUtilityBone__UpdatePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_UPDATEALLBONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone__UpdatePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_UPDATEALLBONES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoneRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoneRoot { static constexpr ::std::uintptr_t rva = 0x20EDC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneRoot"; using Fn = Fn_GetBoneRoot; };
    ::UnityEngine::Transform* GetBoneRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_GETBONEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_GETBONEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SpawnRoot = ::UnityEngine::GameObject* (*)(void*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SpawnRoot { static constexpr ::std::uintptr_t rva = 0x20EDC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnRoot"; using Fn = Fn_SpawnRoot; };
    ::UnityEngine::GameObject* SpawnRoot(::Spine::Unity::SkeletonUtilityBone__Mode a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_SPAWNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_SPAWNROOT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SpawnHierarchy = ::UnityEngine::GameObject* (*)(void*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SpawnHierarchy { static constexpr ::std::uintptr_t rva = 0x20EDC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnHierarchy"; using Fn = Fn_SpawnHierarchy; };
    ::UnityEngine::GameObject* SpawnHierarchy(::Spine::Unity::SkeletonUtilityBone__Mode a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_SPAWNHIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_SPAWNHIERARCHY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SpawnBoneRecursively = ::UnityEngine::GameObject* (*)(void*, ::Spine::Bone*, ::UnityEngine::Transform*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SpawnBoneRecursively { static constexpr ::std::uintptr_t rva = 0x20EDCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnBoneRecursively"; using Fn = Fn_SpawnBoneRecursively; };
    ::UnityEngine::GameObject* SpawnBoneRecursively(::Spine::Bone* a1, ::UnityEngine::Transform* a2, ::Spine::Unity::SkeletonUtilityBone__Mode a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_SPAWNBONERECURSIVELY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::Spine::Bone*, ::UnityEngine::Transform*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_SPAWNBONERECURSIVELY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SpawnBone = ::UnityEngine::GameObject* (*)(void*, ::Spine::Bone*, ::UnityEngine::Transform*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SpawnBone { static constexpr ::std::uintptr_t rva = 0x20EDC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnBone"; using Fn = Fn_SpawnBone; };
    ::UnityEngine::GameObject* SpawnBone(::Spine::Bone* a1, ::UnityEngine::Transform* a2, ::Spine::Unity::SkeletonUtilityBone__Mode a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITY_SPAWNBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::Spine::Bone*, ::UnityEngine::Transform*, ::Spine::Unity::SkeletonUtilityBone__Mode, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITY_SPAWNBONE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonUtility) == 0x70, "SkeletonUtility size mismatch");
static_assert(offsetof(SkeletonUtility, OnReset) == 0x18, "SkeletonUtility.OnReset offset mismatch");
static_assert(offsetof(SkeletonUtility, boneRoot) == 0x20, "SkeletonUtility.boneRoot offset mismatch");
static_assert(offsetof(SkeletonUtility, flipBy180DegreeRotation) == 0x28, "SkeletonUtility.flipBy180DegreeRotation offset mismatch");
static_assert(offsetof(SkeletonUtility, skeletonRenderer) == 0x30, "SkeletonUtility.skeletonRenderer offset mismatch");
static_assert(offsetof(SkeletonUtility, skeletonGraphic) == 0x38, "SkeletonUtility.skeletonGraphic offset mismatch");
static_assert(offsetof(SkeletonUtility, canvas) == 0x40, "SkeletonUtility.canvas offset mismatch");
static_assert(offsetof(SkeletonUtility, skeletonAnimation) == 0x48, "SkeletonUtility.skeletonAnimation offset mismatch");
static_assert(offsetof(SkeletonUtility, skeletonComponent) == 0x50, "SkeletonUtility.skeletonComponent offset mismatch");
static_assert(offsetof(SkeletonUtility, boneComponents) == 0x58, "SkeletonUtility.boneComponents offset mismatch");
static_assert(offsetof(SkeletonUtility, constraintComponents) == 0x60, "SkeletonUtility.constraintComponents offset mismatch");
static_assert(offsetof(SkeletonUtility, positionScale) == 0x68, "SkeletonUtility.positionScale offset mismatch");
static_assert(offsetof(SkeletonUtility, hasOverrideBones) == 0x6C, "SkeletonUtility.hasOverrideBones offset mismatch");
static_assert(offsetof(SkeletonUtility, hasConstraints) == 0x6D, "SkeletonUtility.hasConstraints offset mismatch");
static_assert(offsetof(SkeletonUtility, needToReprocessBones) == 0x6E, "SkeletonUtility.needToReprocessBones offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
