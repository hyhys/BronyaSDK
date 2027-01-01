#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_POINTFOLLOWER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBBC30)
#define SPINE_UNITY_POINTFOLLOWER_GET_SKELETONRENDERER_OFFSET UNITYSDK_OFFSET(0x20EBB120)
#define SPINE_UNITY_POINTFOLLOWER_GET_SKELETONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x20EBB130)
#define SPINE_UNITY_POINTFOLLOWER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x20EBB140)
#define SPINE_UNITY_POINTFOLLOWER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EBB150)
#define SPINE_UNITY_POINTFOLLOWER_HANDLEREBUILDRENDERER_OFFSET UNITYSDK_OFFSET(0x20EBB4A0)
#define SPINE_UNITY_POINTFOLLOWER_UPDATEREFERENCES_OFFSET UNITYSDK_OFFSET(0x20EBB180)
#define SPINE_UNITY_POINTFOLLOWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20EBB560)
#define SPINE_UNITY_POINTFOLLOWER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EBB660)

namespace Spine::Unity {
namespace offsets {
struct PointFollower_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46921u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonRenderer = 0x18u;
    static constexpr ::std::size_t kField_slotName = 0x20u;
    static constexpr ::std::size_t kField_pointAttachmentName = 0x28u;
    static constexpr ::std::size_t kField_followRotation = 0x30u;
    static constexpr ::std::size_t kField_followSkeletonFlip = 0x31u;
    static constexpr ::std::size_t kField_followSkeletonZPosition = 0x32u;
    static constexpr ::std::size_t kField_skeletonTransform = 0x38u;
    static constexpr ::std::size_t kField_skeletonTransformIsParent = 0x40u;
    static constexpr ::std::size_t kField_point = 0x48u;
    static constexpr ::std::size_t kField_bone = 0x50u;
    static constexpr ::std::size_t kField_valid = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBBC30u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonRenderer = 0x20EBB120u;
    static constexpr int kSlot_get_SkeletonRenderer = 4;
    static constexpr ::std::uintptr_t kRva_get_SkeletonComponent = 0x20EBB130u;
    static constexpr int kSlot_get_SkeletonComponent = 5;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x20EBB140u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EBB150u;
    static constexpr ::std::uintptr_t kRva_HandleRebuildRenderer = 0x20EBB4A0u;
    static constexpr ::std::uintptr_t kRva_UpdateReferences = 0x20EBB180u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20EBB560u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EBB660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointFollower_TypeDefinitionIndex = 46921u;
#pragma pack(push, 1)
class PointFollower : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x18
    ::System::String* slotName; // 0x20
    ::System::String* pointAttachmentName; // 0x28
    ::System::Boolean followRotation; // 0x30
    ::System::Boolean followSkeletonFlip; // 0x31
    ::System::Boolean followSkeletonZPosition; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::UnityEngine::Transform* skeletonTransform; // 0x38
    ::System::Boolean skeletonTransformIsParent; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Spine::PointAttachment* point; // 0x48
    ::Spine::Bone* bone; // 0x50
    ::System::Boolean valid; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonRenderer = ::Spine::Unity::SkeletonRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonRenderer { static constexpr ::std::uintptr_t rva = 0x20EBB120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkeletonRenderer"; using Fn = Fn_get_SkeletonRenderer; };
    ::Spine::Unity::SkeletonRenderer* get_SkeletonRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_GET_SKELETONRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_GET_SKELETONRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::SkeletonRenderer* CallVirtual_get_SkeletonRenderer() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonRenderer*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SkeletonComponent = ::Spine::Unity::ISkeletonComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonComponent { static constexpr ::std::uintptr_t rva = 0x20EBB130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SkeletonComponent"; using Fn = Fn_get_SkeletonComponent; };
    ::Spine::Unity::ISkeletonComponent* get_SkeletonComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_GET_SKELETONCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::ISkeletonComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_GET_SKELETONCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::ISkeletonComponent* CallVirtual_get_SkeletonComponent() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::ISkeletonComponent*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x20EBB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EBB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRebuildRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*);
    struct Hook_HandleRebuildRenderer { static constexpr ::std::uintptr_t rva = 0x20EBB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRebuildRenderer"; using Fn = Fn_HandleRebuildRenderer; };
    ::System::Void HandleRebuildRenderer(::Spine::Unity::SkeletonRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_HANDLEREBUILDRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_HANDLEREBUILDRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateReferences = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateReferences { static constexpr ::std::uintptr_t rva = 0x20EBB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReferences"; using Fn = Fn_UpdateReferences; };
    ::System::Void UpdateReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_UPDATEREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_UPDATEREFERENCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20EBB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EBB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_POINTFOLLOWER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_POINTFOLLOWER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointFollower) == 0x60, "PointFollower size mismatch");
static_assert(offsetof(PointFollower, skeletonRenderer) == 0x18, "PointFollower.skeletonRenderer offset mismatch");
static_assert(offsetof(PointFollower, slotName) == 0x20, "PointFollower.slotName offset mismatch");
static_assert(offsetof(PointFollower, pointAttachmentName) == 0x28, "PointFollower.pointAttachmentName offset mismatch");
static_assert(offsetof(PointFollower, followRotation) == 0x30, "PointFollower.followRotation offset mismatch");
static_assert(offsetof(PointFollower, followSkeletonFlip) == 0x31, "PointFollower.followSkeletonFlip offset mismatch");
static_assert(offsetof(PointFollower, followSkeletonZPosition) == 0x32, "PointFollower.followSkeletonZPosition offset mismatch");
static_assert(offsetof(PointFollower, skeletonTransform) == 0x38, "PointFollower.skeletonTransform offset mismatch");
static_assert(offsetof(PointFollower, skeletonTransformIsParent) == 0x40, "PointFollower.skeletonTransformIsParent offset mismatch");
static_assert(offsetof(PointFollower, point) == 0x48, "PointFollower.point offset mismatch");
static_assert(offsetof(PointFollower, bone) == 0x50, "PointFollower.bone offset mismatch");
static_assert(offsetof(PointFollower, valid) == 0x58, "PointFollower.valid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
