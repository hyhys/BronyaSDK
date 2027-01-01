#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SPINE_UNITY_ANIMATIONREFERENCEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EA36D0)
#define SPINE_UNITY_ANIMATIONREFERENCEASSET_GET_SKELETONDATAASSET_OFFSET UNITYSDK_OFFSET(0x20EA2F70)
#define SPINE_UNITY_ANIMATIONREFERENCEASSET_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0x20EA2F80)
#define SPINE_UNITY_ANIMATIONREFERENCEASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EA31A0)
#define SPINE_UNITY_ANIMATIONREFERENCEASSET_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EA2FB0)
#define SPINE_UNITY_ANIMATIONREFERENCEASSET_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20EA3690)

namespace Spine::Unity {
namespace offsets {
struct AnimationReferenceAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46899u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonDataAsset = 0x18u;
    static constexpr ::std::size_t kField_animationName = 0x20u;
    static constexpr ::std::size_t kField_animation = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EA36D0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonDataAsset = 0x20EA2F70u;
    static constexpr int kSlot_get_SkeletonDataAsset = 4;
    static constexpr ::std::uintptr_t kRva_get_Animation = 0x20EA2F80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EA31A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EA2FB0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x20EA3690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationReferenceAsset_TypeDefinitionIndex = 46899u;
#pragma pack(push, 1)
class AnimationReferenceAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Spine::Unity::SkeletonDataAsset* skeletonDataAsset; // 0x18
    ::System::String* animationName; // 0x20
    ::Spine::Animation* animation; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EA36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONREFERENCEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONREFERENCEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonDataAsset = ::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonDataAsset { static constexpr ::std::uintptr_t rva = 0x20EA2F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkeletonDataAsset"; using Fn = Fn_get_SkeletonDataAsset; };
    ::Spine::Unity::SkeletonDataAsset* get_SkeletonDataAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONREFERENCEASSET_GET_SKELETONDATAASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonDataAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONREFERENCEASSET_GET_SKELETONDATAASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::SkeletonDataAsset* CallVirtual_get_SkeletonDataAsset() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonDataAsset*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Animation = ::Spine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animation { static constexpr ::std::uintptr_t rva = 0x20EA2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animation"; using Fn = Fn_get_Animation; };
    ::Spine::Animation* get_Animation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONREFERENCEASSET_GET_ANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONREFERENCEASSET_GET_ANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EA31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONREFERENCEASSET_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONREFERENCEASSET_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EA2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONREFERENCEASSET_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONREFERENCEASSET_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::Spine::Animation* (*)(::Spine::Unity::AnimationReferenceAsset*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x20EA3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::Spine::Animation* op_Implicit(::Spine::Unity::AnimationReferenceAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONREFERENCEASSET_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(::Spine::Unity::AnimationReferenceAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONREFERENCEASSET_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationReferenceAsset) == 0x30, "AnimationReferenceAsset size mismatch");
static_assert(offsetof(AnimationReferenceAsset, skeletonDataAsset) == 0x18, "AnimationReferenceAsset.skeletonDataAsset offset mismatch");
static_assert(offsetof(AnimationReferenceAsset, animationName) == 0x20, "AnimationReferenceAsset.animationName offset mismatch");
static_assert(offsetof(AnimationReferenceAsset, animation) == 0x28, "AnimationReferenceAsset.animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
