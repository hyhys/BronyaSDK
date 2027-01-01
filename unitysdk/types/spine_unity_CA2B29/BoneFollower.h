#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/spine_unity_CA2B29/BoneFollower__AxisOrientation.h"

#define SPINE_UNITY_BONEFOLLOWER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EAD210)
#define SPINE_UNITY_BONEFOLLOWER_GET_SKELETONRENDERER_OFFSET UNITYSDK_OFFSET(0x20EAC2F0)
#define SPINE_UNITY_BONEFOLLOWER_SET_SKELETONRENDERER_OFFSET UNITYSDK_OFFSET(0x20EAC300)
#define SPINE_UNITY_BONEFOLLOWER_SETBONE_OFFSET UNITYSDK_OFFSET(0x20EAC580)
#define SPINE_UNITY_BONEFOLLOWER_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EAC690)
#define SPINE_UNITY_BONEFOLLOWER_HANDLEREBUILDRENDERER_OFFSET UNITYSDK_OFFSET(0x20EAC6A0)
#define SPINE_UNITY_BONEFOLLOWER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EAC310)
#define SPINE_UNITY_BONEFOLLOWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20EAC7B0)
#define SPINE_UNITY_BONEFOLLOWER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EAC8B0)

namespace Spine::Unity {
namespace offsets {
struct BoneFollower_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46916u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonRenderer = 0x18u;
    static constexpr ::std::size_t kField_boneName = 0x20u;
    static constexpr ::std::size_t kField_followXYPosition = 0x28u;
    static constexpr ::std::size_t kField_followZPosition = 0x29u;
    static constexpr ::std::size_t kField_followBoneRotation = 0x2Au;
    static constexpr ::std::size_t kField_followSkeletonFlip = 0x2Bu;
    static constexpr ::std::size_t kField_followLocalScale = 0x2Cu;
    static constexpr ::std::size_t kField_followParentWorldScale = 0x2Du;
    static constexpr ::std::size_t kField_maintainedAxisOrientation = 0x30u;
    static constexpr ::std::size_t kField_initializeOnAwake = 0x34u;
    static constexpr ::std::size_t kField_valid = 0x35u;
    static constexpr ::std::size_t kField_bone = 0x38u;
    static constexpr ::std::size_t kField_skeletonTransform = 0x40u;
    static constexpr ::std::size_t kField_skeletonTransformIsParent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EAD210u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonRenderer = 0x20EAC2F0u;
    static constexpr ::std::uintptr_t kRva_set_SkeletonRenderer = 0x20EAC300u;
    static constexpr ::std::uintptr_t kRva_SetBone = 0x20EAC580u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EAC690u;
    static constexpr ::std::uintptr_t kRva_HandleRebuildRenderer = 0x20EAC6A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EAC310u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20EAC7B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EAC8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneFollower_TypeDefinitionIndex = 46916u;
#pragma pack(push, 1)
class BoneFollower : public ::UnityEngine::MonoBehaviour {
public:
    using AxisOrientation = ::Spine::Unity::BoneFollower__AxisOrientation;
    ::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x18
    ::System::String* boneName; // 0x20
    ::System::Boolean followXYPosition; // 0x28
    ::System::Boolean followZPosition; // 0x29
    ::System::Boolean followBoneRotation; // 0x2A
    ::System::Boolean followSkeletonFlip; // 0x2B
    ::System::Boolean followLocalScale; // 0x2C
    ::System::Boolean followParentWorldScale; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::Spine::Unity::BoneFollower__AxisOrientation maintainedAxisOrientation; // 0x30
    ::System::Boolean initializeOnAwake; // 0x34
    ::System::Boolean valid; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::Spine::Bone* bone; // 0x38
    ::UnityEngine::Transform* skeletonTransform; // 0x40
    ::System::Boolean skeletonTransformIsParent; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EAD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonRenderer = ::Spine::Unity::SkeletonRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonRenderer { static constexpr ::std::uintptr_t rva = 0x20EAC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonRenderer"; using Fn = Fn_get_SkeletonRenderer; };
    ::Spine::Unity::SkeletonRenderer* get_SkeletonRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_GET_SKELETONRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_GET_SKELETONRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkeletonRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*);
    struct Hook_set_SkeletonRenderer { static constexpr ::std::uintptr_t rva = 0x20EAC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkeletonRenderer"; using Fn = Fn_set_SkeletonRenderer; };
    ::System::Void set_SkeletonRenderer(::Spine::Unity::SkeletonRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_SET_SKELETONRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_SET_SKELETONRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBone = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBone { static constexpr ::std::uintptr_t rva = 0x20EAC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBone"; using Fn = Fn_SetBone; };
    ::System::Boolean SetBone(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_SETBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_SETBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EAC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRebuildRenderer = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*);
    struct Hook_HandleRebuildRenderer { static constexpr ::std::uintptr_t rva = 0x20EAC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRebuildRenderer"; using Fn = Fn_HandleRebuildRenderer; };
    ::System::Void HandleRebuildRenderer(::Spine::Unity::SkeletonRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_HANDLEREBUILDRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_HANDLEREBUILDRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EAC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20EAC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EAC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneFollower) == 0x50, "BoneFollower size mismatch");
static_assert(offsetof(BoneFollower, skeletonRenderer) == 0x18, "BoneFollower.skeletonRenderer offset mismatch");
static_assert(offsetof(BoneFollower, boneName) == 0x20, "BoneFollower.boneName offset mismatch");
static_assert(offsetof(BoneFollower, followXYPosition) == 0x28, "BoneFollower.followXYPosition offset mismatch");
static_assert(offsetof(BoneFollower, followZPosition) == 0x29, "BoneFollower.followZPosition offset mismatch");
static_assert(offsetof(BoneFollower, followBoneRotation) == 0x2A, "BoneFollower.followBoneRotation offset mismatch");
static_assert(offsetof(BoneFollower, followSkeletonFlip) == 0x2B, "BoneFollower.followSkeletonFlip offset mismatch");
static_assert(offsetof(BoneFollower, followLocalScale) == 0x2C, "BoneFollower.followLocalScale offset mismatch");
static_assert(offsetof(BoneFollower, followParentWorldScale) == 0x2D, "BoneFollower.followParentWorldScale offset mismatch");
static_assert(offsetof(BoneFollower, maintainedAxisOrientation) == 0x30, "BoneFollower.maintainedAxisOrientation offset mismatch");
static_assert(offsetof(BoneFollower, initializeOnAwake) == 0x34, "BoneFollower.initializeOnAwake offset mismatch");
static_assert(offsetof(BoneFollower, valid) == 0x35, "BoneFollower.valid offset mismatch");
static_assert(offsetof(BoneFollower, bone) == 0x38, "BoneFollower.bone offset mismatch");
static_assert(offsetof(BoneFollower, skeletonTransform) == 0x40, "BoneFollower.skeletonTransform offset mismatch");
static_assert(offsetof(BoneFollower, skeletonTransformIsParent) == 0x48, "BoneFollower.skeletonTransformIsParent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
