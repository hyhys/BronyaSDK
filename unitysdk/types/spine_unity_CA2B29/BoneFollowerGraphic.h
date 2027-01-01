#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/spine_unity_CA2B29/BoneFollower__AxisOrientation.h"

#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20EADD80)
#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_GET_SKELETONGRAPHIC_OFFSET UNITYSDK_OFFSET(0x20EAD230)
#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_SET_SKELETONGRAPHIC_OFFSET UNITYSDK_OFFSET(0x20EAD240)
#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_SETBONE_OFFSET UNITYSDK_OFFSET(0x20EAD310)
#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EAD440)
#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EAD250)
#define SPINE_UNITY_BONEFOLLOWERGRAPHIC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EAD460)

namespace Spine::Unity {
namespace offsets {
struct BoneFollowerGraphic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46918u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonGraphic = 0x18u;
    static constexpr ::std::size_t kField_initializeOnAwake = 0x20u;
    static constexpr ::std::size_t kField_boneName = 0x28u;
    static constexpr ::std::size_t kField_followBoneRotation = 0x30u;
    static constexpr ::std::size_t kField_followSkeletonFlip = 0x31u;
    static constexpr ::std::size_t kField_followLocalScale = 0x32u;
    static constexpr ::std::size_t kField_followParentWorldScale = 0x33u;
    static constexpr ::std::size_t kField_followXYPosition = 0x34u;
    static constexpr ::std::size_t kField_followZPosition = 0x35u;
    static constexpr ::std::size_t kField_maintainedAxisOrientation = 0x38u;
    static constexpr ::std::size_t kField_bone = 0x40u;
    static constexpr ::std::size_t kField_skeletonTransform = 0x48u;
    static constexpr ::std::size_t kField_skeletonTransformIsParent = 0x50u;
    static constexpr ::std::size_t kField_valid = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EADD80u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonGraphic = 0x20EAD230u;
    static constexpr ::std::uintptr_t kRva_set_SkeletonGraphic = 0x20EAD240u;
    static constexpr ::std::uintptr_t kRva_SetBone = 0x20EAD310u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EAD440u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EAD250u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EAD460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneFollowerGraphic_TypeDefinitionIndex = 46918u;
#pragma pack(push, 1)
class BoneFollowerGraphic : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::SkeletonGraphic* skeletonGraphic; // 0x18
    ::System::Boolean initializeOnAwake; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* boneName; // 0x28
    ::System::Boolean followBoneRotation; // 0x30
    ::System::Boolean followSkeletonFlip; // 0x31
    ::System::Boolean followLocalScale; // 0x32
    ::System::Boolean followParentWorldScale; // 0x33
    ::System::Boolean followXYPosition; // 0x34
    ::System::Boolean followZPosition; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::Spine::Unity::BoneFollower__AxisOrientation maintainedAxisOrientation; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Spine::Bone* bone; // 0x40
    ::UnityEngine::Transform* skeletonTransform; // 0x48
    ::System::Boolean skeletonTransformIsParent; // 0x50
    ::System::Boolean valid; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EADD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonGraphic = ::Spine::Unity::SkeletonGraphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonGraphic { static constexpr ::std::uintptr_t rva = 0x20EAD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonGraphic"; using Fn = Fn_get_SkeletonGraphic; };
    ::Spine::Unity::SkeletonGraphic* get_SkeletonGraphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_GET_SKELETONGRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonGraphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_GET_SKELETONGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkeletonGraphic = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_set_SkeletonGraphic { static constexpr ::std::uintptr_t rva = 0x20EAD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkeletonGraphic"; using Fn = Fn_set_SkeletonGraphic; };
    ::System::Void set_SkeletonGraphic(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_SET_SKELETONGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_SET_SKELETONGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBone = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBone { static constexpr ::std::uintptr_t rva = 0x20EAD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBone"; using Fn = Fn_SetBone; };
    ::System::Boolean SetBone(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_SETBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_SETBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EAD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EAD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EAD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BONEFOLLOWERGRAPHIC_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BONEFOLLOWERGRAPHIC_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneFollowerGraphic) == 0x58, "BoneFollowerGraphic size mismatch");
static_assert(offsetof(BoneFollowerGraphic, skeletonGraphic) == 0x18, "BoneFollowerGraphic.skeletonGraphic offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, initializeOnAwake) == 0x20, "BoneFollowerGraphic.initializeOnAwake offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, boneName) == 0x28, "BoneFollowerGraphic.boneName offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, followBoneRotation) == 0x30, "BoneFollowerGraphic.followBoneRotation offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, followSkeletonFlip) == 0x31, "BoneFollowerGraphic.followSkeletonFlip offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, followLocalScale) == 0x32, "BoneFollowerGraphic.followLocalScale offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, followParentWorldScale) == 0x33, "BoneFollowerGraphic.followParentWorldScale offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, followXYPosition) == 0x34, "BoneFollowerGraphic.followXYPosition offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, followZPosition) == 0x35, "BoneFollowerGraphic.followZPosition offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, maintainedAxisOrientation) == 0x38, "BoneFollowerGraphic.maintainedAxisOrientation offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, bone) == 0x40, "BoneFollowerGraphic.bone offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, skeletonTransform) == 0x48, "BoneFollowerGraphic.skeletonTransform offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, skeletonTransformIsParent) == 0x50, "BoneFollowerGraphic.skeletonTransformIsParent offset mismatch");
static_assert(offsetof(BoneFollowerGraphic, valid) == 0x51, "BoneFollowerGraphic.valid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
