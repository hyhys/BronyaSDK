#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorClipInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC86A0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x20ECB100)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x20ECB180)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET_2 UNITYSDK_OFFSET(0x20ECB200)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET_2 UNITYSDK_OFFSET(0x20ECB280)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x20ECB300)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_MECANIMLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x20ECB310)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_MECANIMLAYERNAMES_OFFSET UNITYSDK_OFFSET(0x20ECB330)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EC8870)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYANIMATION_OFFSET UNITYSDK_OFFSET(0x20ECB590)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYINTERRUPTIONANIMATION_OFFSET UNITYSDK_OFFSET(0x20ECBC30)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ONCLIPAPPLIEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x20ECBB30)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLY_OFFSET UNITYSDK_OFFSET(0x20EC8CD0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETACTIVEANIMATIONANDTIME_OFFSET UNITYSDK_OFFSET(0x20ECC730)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ANIMATIONTIME_OFFSET UNITYSDK_OFFSET(0x20ECBAA0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_TOSPINEANIMATIONTIME_OFFSET UNITYSDK_OFFSET(0x20ECC950)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITCLIPINFOSFORLAYERS_OFFSET UNITYSDK_OFFSET(0x20ECBFC0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLEARCLIPINFOSFORLAYERS_OFFSET UNITYSDK_OFFSET(0x20ECB410)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETMIXMODE_OFFSET UNITYSDK_OFFSET(0x20ECC6D0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETSTATEUPDATESFROMANIMATOR_OFFSET UNITYSDK_OFFSET(0x20ECC130)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORCLIPINFOS_OFFSET UNITYSDK_OFFSET(0x20ECC560)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORSTATEINFOS_OFFSET UNITYSDK_OFFSET(0x20ECC600)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATION_OFFSET UNITYSDK_OFFSET(0x20ECB8A0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonMecanim__MecanimTranslator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46939u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoReset = 0x10u;
    static constexpr ::std::size_t kField_useCustomMixMode = 0x11u;
    static constexpr ::std::size_t kField_layerMixModes = 0x18u;
    static constexpr ::std::size_t kField_layerBlendModes = 0x20u;
    static constexpr ::std::size_t kField_m_OnClipApplied = 0x28u;
    static constexpr ::std::size_t kField_animationTable = 0x30u;
    static constexpr ::std::size_t kField_clipNameHashCodeTable = 0x38u;
    static constexpr ::std::size_t kField_previousAnimations = 0x40u;
    static constexpr ::std::size_t kField_layerClipInfos = 0x48u;
    static constexpr ::std::size_t kField_animator = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC86A0u;
    static constexpr ::std::uintptr_t kRva_add_u_OnClipApplied = 0x20ECB100u;
    static constexpr ::std::uintptr_t kRva_remove_u_OnClipApplied = 0x20ECB180u;
    static constexpr ::std::uintptr_t kRva_add_OnClipApplied = 0x20ECB200u;
    static constexpr ::std::uintptr_t kRva_remove_OnClipApplied = 0x20ECB280u;
    static constexpr ::std::uintptr_t kRva_get_Animator = 0x20ECB300u;
    static constexpr ::std::uintptr_t kRva_get_MecanimLayerCount = 0x20ECB310u;
    static constexpr ::std::uintptr_t kRva_get_MecanimLayerNames = 0x20ECB330u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EC8870u;
    static constexpr ::std::uintptr_t kRva_ApplyAnimation = 0x20ECB590u;
    static constexpr ::std::uintptr_t kRva_ApplyInterruptionAnimation = 0x20ECBC30u;
    static constexpr ::std::uintptr_t kRva_OnClipAppliedCallback = 0x20ECBB30u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20EC8CD0u;
    static constexpr ::std::uintptr_t kRva_GetActiveAnimationAndTime = 0x20ECC730u;
    static constexpr ::std::uintptr_t kRva_AnimationTime = 0x20ECBAA0u;
    static constexpr ::std::uintptr_t kRva_ToSpineAnimationTime = 0x20ECC950u;
    static constexpr ::std::uintptr_t kRva_InitClipInfosForLayers = 0x20ECBFC0u;
    static constexpr ::std::uintptr_t kRva_ClearClipInfosForLayers = 0x20ECB410u;
    static constexpr ::std::uintptr_t kRva_GetMixMode = 0x20ECC6D0u;
    static constexpr ::std::uintptr_t kRva_GetStateUpdatesFromAnimator = 0x20ECC130u;
    static constexpr ::std::uintptr_t kRva_GetAnimatorClipInfos = 0x20ECC560u;
    static constexpr ::std::uintptr_t kRva_GetAnimatorStateInfos = 0x20ECC600u;
    static constexpr ::std::uintptr_t kRva_GetAnimation = 0x20ECB8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonMecanim__MecanimTranslator_TypeDefinitionIndex = 46939u;
#pragma pack(push, 1)
class SkeletonMecanim__MecanimTranslator : public ::Il2CppObject {
public:
    using OnClipAppliedDelegate = ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate;
    using MixMode = ::Spine::Unity::SkeletonMecanim__MecanimTranslator__MixMode;
    using ClipInfos = ::Spine::Unity::SkeletonMecanim__MecanimTranslator__ClipInfos;
    using AnimationClipEqualityComparer = ::Spine::Unity::SkeletonMecanim__MecanimTranslator__AnimationClipEqualityComparer;
    using IntEqualityComparer = ::Spine::Unity::SkeletonMecanim__MecanimTranslator__IntEqualityComparer;
    ::System::Boolean autoReset; // 0x10
    ::System::Boolean useCustomMixMode; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppArray<::Spine::Unity::SkeletonMecanim__MecanimTranslator__MixMode>* layerMixModes; // 0x18
    ::Il2CppArray<::Spine::MixBlend>* layerBlendModes; // 0x20
    ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate* m_OnClipApplied; // 0x28
    ::Il2CppDictionary<::System::Int32, ::Spine::Animation*>* animationTable; // 0x30
    ::Il2CppDictionary<::UnityEngine::AnimationClip*, ::System::Int32>* clipNameHashCodeTable; // 0x38
    ::Il2CppList<::Spine::Animation*>* previousAnimations; // 0x40
    ::Il2CppArray<::Spine::Unity::SkeletonMecanim__MecanimTranslator__ClipInfos*>* layerClipInfos; // 0x48
    ::UnityEngine::Animator* animator; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_u_OnClipApplied = ::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*);
    struct Hook_add_u_OnClipApplied { static constexpr ::std::uintptr_t rva = 0x20ECB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__OnClipApplied"; using Fn = Fn_add_u_OnClipApplied; };
    ::System::Void add_u_OnClipApplied(::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_OnClipApplied = ::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_OnClipApplied { static constexpr ::std::uintptr_t rva = 0x20ECB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__OnClipApplied"; using Fn = Fn_remove_u_OnClipApplied; };
    ::System::Void remove_u_OnClipApplied(::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnClipApplied = ::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*);
    struct Hook_add_OnClipApplied { static constexpr ::std::uintptr_t rva = 0x20ECB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClipApplied"; using Fn = Fn_add_OnClipApplied; };
    ::System::Void add_OnClipApplied(::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClipApplied = ::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnClipApplied { static constexpr ::std::uintptr_t rva = 0x20ECB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClipApplied"; using Fn = Fn_remove_OnClipApplied; };
    ::System::Void remove_OnClipApplied(::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonMecanim__MecanimTranslator__OnClipAppliedDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animator { static constexpr ::std::uintptr_t rva = 0x20ECB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animator"; using Fn = Fn_get_Animator; };
    ::UnityEngine::Animator* get_Animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MecanimLayerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MecanimLayerCount { static constexpr ::std::uintptr_t rva = 0x20ECB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MecanimLayerCount"; using Fn = Fn_get_MecanimLayerCount; };
    ::System::Int32 get_MecanimLayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_MECANIMLAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_MECANIMLAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MecanimLayerNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MecanimLayerNames { static constexpr ::std::uintptr_t rva = 0x20ECB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MecanimLayerNames"; using Fn = Fn_get_MecanimLayerNames; };
    ::Il2CppArray<::System::String*>* get_MecanimLayerNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_MECANIMLAYERNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_MECANIMLAYERNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::Spine::Unity::SkeletonDataAsset*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EC8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::UnityEngine::Animator* a1, ::Spine::Unity::SkeletonDataAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::Spine::Unity::SkeletonDataAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyAnimation = ::System::Boolean (*)(void*, ::Spine::Skeleton*, ::UnityEngine::AnimatorClipInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::Spine::MixBlend, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyAnimation { static constexpr ::std::uintptr_t rva = 0x20ECB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAnimation"; using Fn = Fn_ApplyAnimation; };
    ::System::Boolean ApplyAnimation(::Spine::Skeleton* a1, ::UnityEngine::AnimatorClipInfo a2, ::UnityEngine::AnimatorStateInfo a3, ::System::Int32 a4, ::System::Single a5, ::Spine::MixBlend a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Skeleton*, ::UnityEngine::AnimatorClipInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::Spine::MixBlend, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ApplyInterruptionAnimation = ::System::Boolean (*)(void*, ::Spine::Skeleton*, ::System::Boolean, ::UnityEngine::AnimatorClipInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::Spine::MixBlend, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyInterruptionAnimation { static constexpr ::std::uintptr_t rva = 0x20ECBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyInterruptionAnimation"; using Fn = Fn_ApplyInterruptionAnimation; };
    ::System::Boolean ApplyInterruptionAnimation(::Spine::Skeleton* a1, ::System::Boolean a2, ::UnityEngine::AnimatorClipInfo a3, ::UnityEngine::AnimatorStateInfo a4, ::System::Int32 a5, ::System::Single a6, ::Spine::MixBlend a7, ::System::Single a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYINTERRUPTIONANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::Skeleton*, ::System::Boolean, ::UnityEngine::AnimatorClipInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::Spine::MixBlend, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYINTERRUPTIONANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_OnClipAppliedCallback = ::System::Void (*)(void*, ::Spine::Animation*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_OnClipAppliedCallback { static constexpr ::std::uintptr_t rva = 0x20ECBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClipAppliedCallback"; using Fn = Fn_OnClipAppliedCallback; };
    ::System::Void OnClipAppliedCallback(::Spine::Animation* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, ::System::Single a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ONCLIPAPPLIEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Animation*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ONCLIPAPPLIEDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20EC8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveAnimationAndTime = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetActiveAnimationAndTime { static constexpr ::std::uintptr_t rva = 0x20ECC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveAnimationAndTime"; using Fn = Fn_GetActiveAnimationAndTime; };
    ::Il2CppObject* GetActiveAnimationAndTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETACTIVEANIMATIONANDTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETACTIVEANIMATIONANDTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnimationTime = ::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AnimationTime { static constexpr ::std::uintptr_t rva = 0x20ECBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimationTime"; using Fn = Fn_AnimationTime; };
    static ::System::Single AnimationTime(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ANIMATIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ANIMATIONTIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToSpineAnimationTime = ::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToSpineAnimationTime { static constexpr ::std::uintptr_t rva = 0x20ECC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSpineAnimationTime"; using Fn = Fn_ToSpineAnimationTime; };
    static ::System::Single ToSpineAnimationTime(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_TOSPINEANIMATIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_TOSPINEANIMATIONTIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitClipInfosForLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitClipInfosForLayers { static constexpr ::std::uintptr_t rva = 0x20ECBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitClipInfosForLayers"; using Fn = Fn_InitClipInfosForLayers; };
    ::System::Void InitClipInfosForLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITCLIPINFOSFORLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITCLIPINFOSFORLAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearClipInfosForLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearClipInfosForLayers { static constexpr ::std::uintptr_t rva = 0x20ECB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearClipInfosForLayers"; using Fn = Fn_ClearClipInfosForLayers; };
    ::System::Void ClearClipInfosForLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLEARCLIPINFOSFORLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLEARCLIPINFOSFORLAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMixMode = ::Spine::Unity::SkeletonMecanim__MecanimTranslator__MixMode (*)(void*, ::System::Int32, ::Spine::MixBlend, const ::MethodInfo*);
    struct Hook_GetMixMode { static constexpr ::std::uintptr_t rva = 0x20ECC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMixMode"; using Fn = Fn_GetMixMode; };
    ::Spine::Unity::SkeletonMecanim__MecanimTranslator__MixMode GetMixMode(::System::Int32 a1, ::Spine::MixBlend a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETMIXMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonMecanim__MecanimTranslator__MixMode (*)(void*, ::System::Int32, ::Spine::MixBlend, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETMIXMODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStateUpdatesFromAnimator = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStateUpdatesFromAnimator { static constexpr ::std::uintptr_t rva = 0x20ECC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateUpdatesFromAnimator"; using Fn = Fn_GetStateUpdatesFromAnimator; };
    ::System::Void GetStateUpdatesFromAnimator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETSTATEUPDATESFROMANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETSTATEUPDATESFROMANIMATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimatorClipInfos = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetAnimatorClipInfos { static constexpr ::std::uintptr_t rva = 0x20ECC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimatorClipInfos"; using Fn = Fn_GetAnimatorClipInfos; };
    ::System::Void GetAnimatorClipInfos(::System::Int32 a1, ::System::Boolean* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, ::Il2CppObject** a6, ::Il2CppObject** a7, ::Il2CppObject** a8, ::System::Boolean* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORCLIPINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORCLIPINFOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetAnimatorStateInfos = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, ::UnityEngine::AnimatorStateInfo*, ::UnityEngine::AnimatorStateInfo*, ::UnityEngine::AnimatorStateInfo*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetAnimatorStateInfos { static constexpr ::std::uintptr_t rva = 0x20ECC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimatorStateInfos"; using Fn = Fn_GetAnimatorStateInfos; };
    ::System::Void GetAnimatorStateInfos(::System::Int32 a1, ::System::Boolean* a2, ::UnityEngine::AnimatorStateInfo* a3, ::UnityEngine::AnimatorStateInfo* a4, ::UnityEngine::AnimatorStateInfo* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORSTATEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, ::UnityEngine::AnimatorStateInfo*, ::UnityEngine::AnimatorStateInfo*, ::UnityEngine::AnimatorStateInfo*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORSTATEINFOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetAnimation = ::Spine::Animation* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_GetAnimation { static constexpr ::std::uintptr_t rva = 0x20ECB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimation"; using Fn = Fn_GetAnimation; };
    ::Spine::Animation* GetAnimation(::UnityEngine::AnimationClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(void*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonMecanim__MecanimTranslator) == 0x58, "SkeletonMecanim__MecanimTranslator size mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, autoReset) == 0x10, "SkeletonMecanim__MecanimTranslator.autoReset offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, useCustomMixMode) == 0x11, "SkeletonMecanim__MecanimTranslator.useCustomMixMode offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, layerMixModes) == 0x18, "SkeletonMecanim__MecanimTranslator.layerMixModes offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, layerBlendModes) == 0x20, "SkeletonMecanim__MecanimTranslator.layerBlendModes offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, m_OnClipApplied) == 0x28, "SkeletonMecanim__MecanimTranslator.m_OnClipApplied offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, animationTable) == 0x30, "SkeletonMecanim__MecanimTranslator.animationTable offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, clipNameHashCodeTable) == 0x38, "SkeletonMecanim__MecanimTranslator.clipNameHashCodeTable offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, previousAnimations) == 0x40, "SkeletonMecanim__MecanimTranslator.previousAnimations offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, layerClipInfos) == 0x48, "SkeletonMecanim__MecanimTranslator.layerClipInfos offset mismatch");
static_assert(offsetof(SkeletonMecanim__MecanimTranslator, animator) == 0x50, "SkeletonMecanim__MecanimTranslator.animator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
