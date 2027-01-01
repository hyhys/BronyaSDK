#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRootMotionBase.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRootMotionBase__RootMotionInfo.h"

#define SPINE_UNITY_SKELETONROOTMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20ED4F60)
#define SPINE_UNITY_SKELETONROOTMOTION_GETREMAININGROOTMOTION_OFFSET UNITYSDK_OFFSET(0x20ED4210)
#define SPINE_UNITY_SKELETONROOTMOTION_GETROOTMOTIONINFO_OFFSET UNITYSDK_OFFSET(0x20ED4360)
#define SPINE_UNITY_SKELETONROOTMOTION_GET_ADDITIONALSCALE_OFFSET UNITYSDK_OFFSET(0x20ED44C0)
#define SPINE_UNITY_SKELETONROOTMOTION_RESET_OFFSET UNITYSDK_OFFSET(0x20ED44F0)
#define SPINE_UNITY_SKELETONROOTMOTION_START_OFFSET UNITYSDK_OFFSET(0x20ED4510)
#define SPINE_UNITY_SKELETONROOTMOTION_CALCULATEANIMATIONSMOVEMENTDELTA_OFFSET UNITYSDK_OFFSET(0x20ED46F0)
#define SPINE_UNITY_SKELETONROOTMOTION_CALCULATEANIMATIONSROTATIONDELTA_OFFSET UNITYSDK_OFFSET(0x20ED4B00)
#define SPINE_UNITY_SKELETONROOTMOTION_APPLYMIXALPHATODELTA_OFFSET UNITYSDK_OFFSET(0x20ED4A10)
#define SPINE_UNITY_SKELETONROOTMOTION_APPLYMIXALPHATODELTA_OFFSET_2 UNITYSDK_OFFSET(0x20ED4DC0)
#define SPINE_UNITY_SKELETONROOTMOTION_GETMIXALPHA_OFFSET UNITYSDK_OFFSET(0x20ED4E90)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRootMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46924u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animationTrackFlags = 0xF0u;
    static constexpr ::std::size_t kField_animationState = 0xF8u;
    static constexpr ::std::size_t kField_canvas = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ED4F60u;
    static constexpr ::std::uintptr_t kRva_GetRemainingRootMotion = 0x20ED4210u;
    static constexpr int kSlot_GetRemainingRootMotion = 12;
    static constexpr ::std::uintptr_t kRva_GetRootMotionInfo = 0x20ED4360u;
    static constexpr int kSlot_GetRootMotionInfo = 13;
    static constexpr ::std::uintptr_t kRva_get_AdditionalScale = 0x20ED44C0u;
    static constexpr int kSlot_get_AdditionalScale = 9;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20ED44F0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x20ED4510u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_CalculateAnimationsMovementDelta = 0x20ED46F0u;
    static constexpr int kSlot_CalculateAnimationsMovementDelta = 10;
    static constexpr ::std::uintptr_t kRva_CalculateAnimationsRotationDelta = 0x20ED4B00u;
    static constexpr int kSlot_CalculateAnimationsRotationDelta = 11;
    static constexpr ::std::uintptr_t kRva_ApplyMixAlphaToDelta = 0x20ED4A10u;
    static constexpr ::std::uintptr_t kRva_ApplyMixAlphaToDelta_2 = 0x20ED4DC0u;
    static constexpr ::std::uintptr_t kRva_GetMixAlpha = 0x20ED4E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRootMotion_TypeDefinitionIndex = 46924u;
#pragma pack(push, 1)
class SkeletonRootMotion : public ::Spine::Unity::SkeletonRootMotionBase {
public:
    ::System::Int32 animationTrackFlags; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::Spine::AnimationState* animationState; // 0xF8
    ::UnityEngine::Canvas* canvas; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ED4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemainingRootMotion = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRemainingRootMotion { static constexpr ::std::uintptr_t rva = 0x20ED4210u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRemainingRootMotion"; using Fn = Fn_GetRemainingRootMotion; };
    ::UnityEngine::Vector2 GetRemainingRootMotion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_GETREMAININGROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_GETREMAININGROOTMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_GetRemainingRootMotion(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetRootMotionInfo = ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRootMotionInfo { static constexpr ::std::uintptr_t rva = 0x20ED4360u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRootMotionInfo"; using Fn = Fn_GetRootMotionInfo; };
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo GetRootMotionInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_GETROOTMOTIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_GETROOTMOTIONINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo CallVirtual_GetRootMotionInfo(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_AdditionalScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalScale { static constexpr ::std::uintptr_t rva = 0x20ED44C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AdditionalScale"; using Fn = Fn_get_AdditionalScale; };
    ::System::Single get_AdditionalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_GET_ADDITIONALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_GET_ADDITIONALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AdditionalScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20ED44F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20ED4510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CalculateAnimationsMovementDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAnimationsMovementDelta { static constexpr ::std::uintptr_t rva = 0x20ED46F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CalculateAnimationsMovementDelta"; using Fn = Fn_CalculateAnimationsMovementDelta; };
    ::UnityEngine::Vector2 CalculateAnimationsMovementDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_CALCULATEANIMATIONSMOVEMENTDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_CALCULATEANIMATIONSMOVEMENTDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CalculateAnimationsMovementDelta() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CalculateAnimationsRotationDelta = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAnimationsRotationDelta { static constexpr ::std::uintptr_t rva = 0x20ED4B00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CalculateAnimationsRotationDelta"; using Fn = Fn_CalculateAnimationsRotationDelta; };
    ::System::Single CalculateAnimationsRotationDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_CALCULATEANIMATIONSROTATIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_CALCULATEANIMATIONSROTATIONDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CalculateAnimationsRotationDelta() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ApplyMixAlphaToDelta = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::Spine::TrackEntry*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_ApplyMixAlphaToDelta { static constexpr ::std::uintptr_t rva = 0x20ED4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMixAlphaToDelta"; using Fn = Fn_ApplyMixAlphaToDelta; };
    ::System::Void ApplyMixAlphaToDelta(::UnityEngine::Vector2* a1, ::Spine::TrackEntry* a2, ::Spine::TrackEntry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_APPLYMIXALPHATODELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::Spine::TrackEntry*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_APPLYMIXALPHATODELTA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyMixAlphaToDelta_2 = ::System::Void (*)(void*, ::System::Single*, ::Spine::TrackEntry*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_ApplyMixAlphaToDelta_2 { static constexpr ::std::uintptr_t rva = 0x20ED4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyMixAlphaToDelta"; using Fn = Fn_ApplyMixAlphaToDelta_2; };
    ::System::Void ApplyMixAlphaToDelta_2(::System::Single* a1, ::Spine::TrackEntry* a2, ::Spine::TrackEntry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_APPLYMIXALPHATODELTA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::Spine::TrackEntry*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_APPLYMIXALPHATODELTA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMixAlpha = ::System::Void (*)(void*, ::System::Single*, ::Spine::TrackEntry*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_GetMixAlpha { static constexpr ::std::uintptr_t rva = 0x20ED4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMixAlpha"; using Fn = Fn_GetMixAlpha; };
    ::System::Void GetMixAlpha(::System::Single* a1, ::Spine::TrackEntry* a2, ::Spine::TrackEntry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONROOTMOTION_GETMIXALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::Spine::TrackEntry*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONROOTMOTION_GETMIXALPHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRootMotion) == 0x108, "SkeletonRootMotion size mismatch");
static_assert(offsetof(SkeletonRootMotion, animationTrackFlags) == 0xF0, "SkeletonRootMotion.animationTrackFlags offset mismatch");
static_assert(offsetof(SkeletonRootMotion, animationState) == 0xF8, "SkeletonRootMotion.animationState offset mismatch");
static_assert(offsetof(SkeletonRootMotion, canvas) == 0x100, "SkeletonRootMotion.canvas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
