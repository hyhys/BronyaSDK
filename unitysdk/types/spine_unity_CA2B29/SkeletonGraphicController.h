#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONGRAPHICCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC6E30)
#define SPINE_UNITY_SKELETONGRAPHICCONTROLLER_ONANIMATIONCHECK_OFFSET UNITYSDK_OFFSET(0x20EC6B90)
#define SPINE_UNITY_SKELETONGRAPHICCONTROLLER_ONSKINCHECK_OFFSET UNITYSDK_OFFSET(0x20EC6D80)
#define SPINE_UNITY_SKELETONGRAPHICCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EC6E10)

namespace Spine::Unity {
namespace offsets {
struct SkeletonGraphicController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46937u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mAnimationList = 0x18u;
    static constexpr ::std::size_t kField_mSkinList = 0x20u;
    static constexpr ::std::size_t kField_mSkeletonGraphic = 0x28u;
    static constexpr ::std::size_t kField_AnimationIndex = 0x30u;
    static constexpr ::std::size_t kField_mAnimationIndex = 0x34u;
    static constexpr ::std::size_t kField_mSkinIndex = 0x38u;
    static constexpr ::std::size_t kField_SkinIndex = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC6E30u;
    static constexpr ::std::uintptr_t kRva_OnAnimationCheck = 0x20EC6B90u;
    static constexpr ::std::uintptr_t kRva_OnSkinCheck = 0x20EC6D80u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EC6E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonGraphicController_TypeDefinitionIndex = 46937u;
#pragma pack(push, 1)
class SkeletonGraphicController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::Spine::Unity::AnimationData*>* mAnimationList; // 0x18
    ::Il2CppList<::System::String*>* mSkinList; // 0x20
    ::Spine::Unity::SkeletonGraphic* mSkeletonGraphic; // 0x28
    ::System::Int32 AnimationIndex; // 0x30
    ::System::Int32 mAnimationIndex; // 0x34
    ::System::Int32 mSkinIndex; // 0x38
    ::System::Int32 SkinIndex; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimationCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAnimationCheck { static constexpr ::std::uintptr_t rva = 0x20EC6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimationCheck"; using Fn = Fn_OnAnimationCheck; };
    ::System::Void OnAnimationCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCONTROLLER_ONANIMATIONCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCONTROLLER_ONANIMATIONCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSkinCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkinCheck { static constexpr ::std::uintptr_t rva = 0x20EC6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkinCheck"; using Fn = Fn_OnSkinCheck; };
    ::System::Void OnSkinCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCONTROLLER_ONSKINCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCONTROLLER_ONSKINCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EC6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONGRAPHICCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONGRAPHICCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonGraphicController) == 0x40, "SkeletonGraphicController size mismatch");
static_assert(offsetof(SkeletonGraphicController, mAnimationList) == 0x18, "SkeletonGraphicController.mAnimationList offset mismatch");
static_assert(offsetof(SkeletonGraphicController, mSkinList) == 0x20, "SkeletonGraphicController.mSkinList offset mismatch");
static_assert(offsetof(SkeletonGraphicController, mSkeletonGraphic) == 0x28, "SkeletonGraphicController.mSkeletonGraphic offset mismatch");
static_assert(offsetof(SkeletonGraphicController, AnimationIndex) == 0x30, "SkeletonGraphicController.AnimationIndex offset mismatch");
static_assert(offsetof(SkeletonGraphicController, mAnimationIndex) == 0x34, "SkeletonGraphicController.mAnimationIndex offset mismatch");
static_assert(offsetof(SkeletonGraphicController, mSkinIndex) == 0x38, "SkeletonGraphicController.mSkinIndex offset mismatch");
static_assert(offsetof(SkeletonGraphicController, SkinIndex) == 0x3C, "SkeletonGraphicController.SkinIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
