#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonUtilityBone__Mode.h"

#define SPINE_UNITY_SKELETONUTILITYBONE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDD3C0)
#define SPINE_UNITY_SKELETONUTILITYBONE_GET_INCOMPATIBLETRANSFORMMODE_OFFSET UNITYSDK_OFFSET(0x20EDCF70)
#define SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET UNITYSDK_OFFSET(0x20EDCC00)
#define SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20EDCF80)
#define SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET UNITYSDK_OFFSET(0x20EDD1A0)
#define SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20EDD1B0)
#define SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x20EDB580)
#define SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x20EDD300)
#define SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x20EDD330)

namespace Spine::Unity {
namespace offsets {
struct SkeletonUtilityBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46965u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boneName = 0x18u;
    static constexpr ::std::size_t kField_parentReference = 0x20u;
    static constexpr ::std::size_t kField_mode = 0x28u;
    static constexpr ::std::size_t kField_position = 0x2Cu;
    static constexpr ::std::size_t kField_rotation = 0x2Du;
    static constexpr ::std::size_t kField_scale = 0x2Eu;
    static constexpr ::std::size_t kField_zPosition = 0x2Fu;
    static constexpr ::std::size_t kField_overrideAlpha = 0x30u;
    static constexpr ::std::size_t kField_hierarchy = 0x38u;
    static constexpr ::std::size_t kField_bone = 0x40u;
    static constexpr ::std::size_t kField_transformLerpComplete = 0x48u;
    static constexpr ::std::size_t kField_valid = 0x49u;
    static constexpr ::std::size_t kField_cachedTransform = 0x50u;
    static constexpr ::std::size_t kField_skeletonTransform = 0x58u;
    static constexpr ::std::size_t kField_incompatibleTransformMode = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDD3C0u;
    static constexpr ::std::uintptr_t kRva_get_IncompatibleTransformMode = 0x20EDCF70u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20EDCC00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20EDCF80u;
    static constexpr ::std::uintptr_t kRva_HandleOnReset = 0x20EDD1A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20EDD1B0u;
    static constexpr ::std::uintptr_t kRva_DoUpdate = 0x20EDB580u;
    static constexpr ::std::uintptr_t kRva_BoneTransformModeIncompatible = 0x20EDD300u;
    static constexpr ::std::uintptr_t kRva_AddBoundingBox = 0x20EDD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonUtilityBone_TypeDefinitionIndex = 46965u;
#pragma pack(push, 1)
class SkeletonUtilityBone : public ::UnityEngine::MonoBehaviour {
public:
    using Mode = ::Spine::Unity::SkeletonUtilityBone__Mode;
    using UpdatePhase = ::Spine::Unity::SkeletonUtilityBone__UpdatePhase;
    ::System::String* boneName; // 0x18
    ::UnityEngine::Transform* parentReference; // 0x20
    ::Spine::Unity::SkeletonUtilityBone__Mode mode; // 0x28
    ::System::Boolean position; // 0x2C
    ::System::Boolean rotation; // 0x2D
    ::System::Boolean scale; // 0x2E
    ::System::Boolean zPosition; // 0x2F
    ::System::Single overrideAlpha; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Spine::Unity::SkeletonUtility* hierarchy; // 0x38
    ::Spine::Bone* bone; // 0x40
    ::System::Boolean transformLerpComplete; // 0x48
    ::System::Boolean valid; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::UnityEngine::Transform* cachedTransform; // 0x50
    ::UnityEngine::Transform* skeletonTransform; // 0x58
    ::System::Boolean incompatibleTransformMode; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncompatibleTransformMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncompatibleTransformMode { static constexpr ::std::uintptr_t rva = 0x20EDCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncompatibleTransformMode"; using Fn = Fn_get_IncompatibleTransformMode; };
    ::System::Boolean get_IncompatibleTransformMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_GET_INCOMPATIBLETRANSFORMMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_GET_INCOMPATIBLETRANSFORMMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20EDCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20EDCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleOnReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleOnReset { static constexpr ::std::uintptr_t rva = 0x20EDD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleOnReset"; using Fn = Fn_HandleOnReset; };
    ::System::Void HandleOnReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_HANDLEONRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20EDD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoUpdate = ::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone__UpdatePhase, const ::MethodInfo*);
    struct Hook_DoUpdate { static constexpr ::std::uintptr_t rva = 0x20EDB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoUpdate"; using Fn = Fn_DoUpdate; };
    ::System::Void DoUpdate(::Spine::Unity::SkeletonUtilityBone__UpdatePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonUtilityBone__UpdatePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_DOUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BoneTransformModeIncompatible = ::System::Boolean (*)(::Spine::Bone*, const ::MethodInfo*);
    struct Hook_BoneTransformModeIncompatible { static constexpr ::std::uintptr_t rva = 0x20EDD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoneTransformModeIncompatible"; using Fn = Fn_BoneTransformModeIncompatible; };
    static ::System::Boolean BoneTransformModeIncompatible(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_BONETRANSFORMMODEINCOMPATIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddBoundingBox = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddBoundingBox { static constexpr ::std::uintptr_t rva = 0x20EDD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBoundingBox"; using Fn = Fn_AddBoundingBox; };
    ::System::Void AddBoundingBox(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYBONE_ADDBOUNDINGBOX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonUtilityBone) == 0x68, "SkeletonUtilityBone size mismatch");
static_assert(offsetof(SkeletonUtilityBone, boneName) == 0x18, "SkeletonUtilityBone.boneName offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, parentReference) == 0x20, "SkeletonUtilityBone.parentReference offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, mode) == 0x28, "SkeletonUtilityBone.mode offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, position) == 0x2C, "SkeletonUtilityBone.position offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, rotation) == 0x2D, "SkeletonUtilityBone.rotation offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, scale) == 0x2E, "SkeletonUtilityBone.scale offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, zPosition) == 0x2F, "SkeletonUtilityBone.zPosition offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, overrideAlpha) == 0x30, "SkeletonUtilityBone.overrideAlpha offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, hierarchy) == 0x38, "SkeletonUtilityBone.hierarchy offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, bone) == 0x40, "SkeletonUtilityBone.bone offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, transformLerpComplete) == 0x48, "SkeletonUtilityBone.transformLerpComplete offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, valid) == 0x49, "SkeletonUtilityBone.valid offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, cachedTransform) == 0x50, "SkeletonUtilityBone.cachedTransform offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, skeletonTransform) == 0x58, "SkeletonUtilityBone.skeletonTransform offset mismatch");
static_assert(offsetof(SkeletonUtilityBone, incompatibleTransformMode) == 0x60, "SkeletonUtilityBone.incompatibleTransformMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
