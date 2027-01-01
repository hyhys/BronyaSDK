#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_ROOTMOTIONCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3F0)
#define RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_ROOTMOTIONCURVE_GET_PROTECTDISTANCE_OFFSET UNITYSDK_OFFSET(0xFE390)

namespace RPG::Client {
namespace offsets {
struct MovementStoppedRootMotionBakedData__RootMotionCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normalizedTime = 0x0u;
    static constexpr ::std::size_t kField_length = 0x4u;
    static constexpr ::std::size_t kField_protectLength = 0x8u;
    static constexpr ::std::size_t kField_distance = 0xCu;
    static constexpr ::std::size_t kField_curve = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3F0u;
    static constexpr ::std::uintptr_t kRva_get_ProtectDistance = 0xFE390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovementStoppedRootMotionBakedData__RootMotionCurve_TypeDefinitionIndex = 71969u;
#pragma pack(push, 1)
struct MovementStoppedRootMotionBakedData__RootMotionCurve {
    ::System::Single normalizedTime; // 0x0
    ::System::Single length; // 0x4
    ::System::Single protectLength; // 0x8
    ::System::Single distance; // 0xC
    ::UnityEngine::AnimationCurve* curve; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::Keyframe>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_ROOTMOTIONCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_ROOTMOTIONCURVE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ProtectDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtectDistance { static constexpr ::std::uintptr_t rva = 0xFE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtectDistance"; using Fn = Fn_get_ProtectDistance; };
    ::System::Single get_ProtectDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_ROOTMOTIONCURVE_GET_PROTECTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVEMENTSTOPPEDROOTMOTIONBAKEDDATA_ROOTMOTIONCURVE_GET_PROTECTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovementStoppedRootMotionBakedData__RootMotionCurve) == 0x18, "MovementStoppedRootMotionBakedData__RootMotionCurve size mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__RootMotionCurve, normalizedTime) == 0x0, "MovementStoppedRootMotionBakedData__RootMotionCurve.normalizedTime offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__RootMotionCurve, length) == 0x4, "MovementStoppedRootMotionBakedData__RootMotionCurve.length offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__RootMotionCurve, protectLength) == 0x8, "MovementStoppedRootMotionBakedData__RootMotionCurve.protectLength offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__RootMotionCurve, distance) == 0xC, "MovementStoppedRootMotionBakedData__RootMotionCurve.distance offset mismatch");
static_assert(offsetof(MovementStoppedRootMotionBakedData__RootMotionCurve, curve) == 0x10, "MovementStoppedRootMotionBakedData__RootMotionCurve.curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
