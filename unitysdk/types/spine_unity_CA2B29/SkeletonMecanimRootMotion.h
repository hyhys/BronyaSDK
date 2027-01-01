#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRootMotionBase.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRootMotionBase__RootMotionInfo.h"

#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20ECEB00)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_GET_SKELETONMECANIM_OFFSET UNITYSDK_OFFSET(0x20ECCED0)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_GETREMAININGROOTMOTION_OFFSET UNITYSDK_OFFSET(0x20ECCF80)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_GETROOTMOTIONINFO_OFFSET UNITYSDK_OFFSET(0x20ECD880)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_RESET_OFFSET UNITYSDK_OFFSET(0x20ECDD60)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_START_OFFSET UNITYSDK_OFFSET(0x20ECDD90)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x20ECE310)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_CALCULATEANIMATIONSMOVEMENTDELTA_OFFSET UNITYSDK_OFFSET(0x20ECEAC0)
#define SPINE_UNITY_SKELETONMECANIMROOTMOTION_CALCULATEANIMATIONSROTATIONDELTA_OFFSET UNITYSDK_OFFSET(0x20ECEAE0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonMecanimRootMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46923u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mecanimLayerFlags = 0xF0u;
    static constexpr ::std::size_t kField_movementDelta = 0xF4u;
    static constexpr ::std::size_t kField_rotationDelta = 0xFCu;
    static constexpr ::std::size_t kField_skeletonMecanim = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ECEB00u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonMecanim = 0x20ECCED0u;
    static constexpr ::std::uintptr_t kRva_GetRemainingRootMotion = 0x20ECCF80u;
    static constexpr int kSlot_GetRemainingRootMotion = 12;
    static constexpr ::std::uintptr_t kRva_GetRootMotionInfo = 0x20ECD880u;
    static constexpr int kSlot_GetRootMotionInfo = 13;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20ECDD60u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x20ECDD90u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnClipApplied = 0x20ECE310u;
    static constexpr ::std::uintptr_t kRva_CalculateAnimationsMovementDelta = 0x20ECEAC0u;
    static constexpr int kSlot_CalculateAnimationsMovementDelta = 10;
    static constexpr ::std::uintptr_t kRva_CalculateAnimationsRotationDelta = 0x20ECEAE0u;
    static constexpr int kSlot_CalculateAnimationsRotationDelta = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonMecanimRootMotion_TypeDefinitionIndex = 46923u;
#pragma pack(push, 1)
class SkeletonMecanimRootMotion : public ::Spine::Unity::SkeletonRootMotionBase {
public:
    ::System::Int32 mecanimLayerFlags; // 0xF0
    ::UnityEngine::Vector2 movementDelta; // 0xF4
    ::System::Single rotationDelta; // 0xFC
    ::Spine::Unity::SkeletonMecanim* skeletonMecanim; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ECEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkeletonMecanim = ::Spine::Unity::SkeletonMecanim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonMecanim { static constexpr ::std::uintptr_t rva = 0x20ECCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonMecanim"; using Fn = Fn_get_SkeletonMecanim; };
    ::Spine::Unity::SkeletonMecanim* get_SkeletonMecanim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_GET_SKELETONMECANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonMecanim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_GET_SKELETONMECANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemainingRootMotion = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRemainingRootMotion { static constexpr ::std::uintptr_t rva = 0x20ECCF80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRemainingRootMotion"; using Fn = Fn_GetRemainingRootMotion; };
    ::UnityEngine::Vector2 GetRemainingRootMotion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_GETREMAININGROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_GETREMAININGROOTMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_GetRemainingRootMotion(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetRootMotionInfo = ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRootMotionInfo { static constexpr ::std::uintptr_t rva = 0x20ECD880u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRootMotionInfo"; using Fn = Fn_GetRootMotionInfo; };
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo GetRootMotionInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_GETROOTMOTIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_GETROOTMOTIONINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo CallVirtual_GetRootMotionInfo(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonRootMotionBase__RootMotionInfo>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20ECDD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20ECDD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnClipApplied = ::System::Void (*)(void*, ::Spine::Animation*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnClipApplied { static constexpr ::std::uintptr_t rva = 0x20ECE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClipApplied"; using Fn = Fn_OnClipApplied; };
    ::System::Void OnClipApplied(::Spine::Animation* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_ONCLIPAPPLIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Animation*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_ONCLIPAPPLIED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CalculateAnimationsMovementDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAnimationsMovementDelta { static constexpr ::std::uintptr_t rva = 0x20ECEAC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CalculateAnimationsMovementDelta"; using Fn = Fn_CalculateAnimationsMovementDelta; };
    ::UnityEngine::Vector2 CalculateAnimationsMovementDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_CALCULATEANIMATIONSMOVEMENTDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_CALCULATEANIMATIONSMOVEMENTDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CalculateAnimationsMovementDelta() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CalculateAnimationsRotationDelta = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAnimationsRotationDelta { static constexpr ::std::uintptr_t rva = 0x20ECEAE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CalculateAnimationsRotationDelta"; using Fn = Fn_CalculateAnimationsRotationDelta; };
    ::System::Single CalculateAnimationsRotationDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIMROOTMOTION_CALCULATEANIMATIONSROTATIONDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIMROOTMOTION_CALCULATEANIMATIONSROTATIONDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CalculateAnimationsRotationDelta() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonMecanimRootMotion) == 0x108, "SkeletonMecanimRootMotion size mismatch");
static_assert(offsetof(SkeletonMecanimRootMotion, mecanimLayerFlags) == 0xF0, "SkeletonMecanimRootMotion.mecanimLayerFlags offset mismatch");
static_assert(offsetof(SkeletonMecanimRootMotion, movementDelta) == 0xF4, "SkeletonMecanimRootMotion.movementDelta offset mismatch");
static_assert(offsetof(SkeletonMecanimRootMotion, rotationDelta) == 0xFC, "SkeletonMecanimRootMotion.rotationDelta offset mismatch");
static_assert(offsetof(SkeletonMecanimRootMotion, skeletonMecanim) == 0x100, "SkeletonMecanimRootMotion.skeletonMecanim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
