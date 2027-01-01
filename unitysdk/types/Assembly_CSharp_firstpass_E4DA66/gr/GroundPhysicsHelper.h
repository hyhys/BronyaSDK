#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA43A00)
#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBA421D0)
#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_SPHERECAST_OFFSET UNITYSDK_OFFSET(0xBA42800)
#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0xBA42E70)
#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSRAYCAST_OFFSET UNITYSDK_OFFSET(0xBA42410)
#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSSPHERECAST_OFFSET UNITYSDK_OFFSET(0xBA42B40)
#define ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSCAPSULECAST_OFFSET UNITYSDK_OFFSET(0xBA43260)

namespace RootMotion::FinalIK {
namespace offsets {
struct GroundPhysicsHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HitCaches = 0x11B90u;
    static constexpr ::std::uint32_t kStatic_OverrideSphereCastDelegate = 0x11B98u;
    static constexpr ::std::uint32_t kStatic_OverrideCapsuleCastDelegate = 0x11BA0u;
    static constexpr ::std::uint32_t kStatic_OverrideRaycastDelegate = 0x11BA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA43A00u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xBA421D0u;
    static constexpr ::std::uintptr_t kRva_SphereCast = 0xBA42800u;
    static constexpr ::std::uintptr_t kRva_CapsuleCast = 0xBA42E70u;
    static constexpr ::std::uintptr_t kRva_PhysicsRaycast = 0xBA42410u;
    static constexpr ::std::uintptr_t kRva_PhysicsSphereCast = 0xBA42B40u;
    static constexpr ::std::uintptr_t kRva_PhysicsCapsuleCast = 0xBA43260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroundPhysicsHelper_TypeDefinitionIndex = 47845u;
#pragma pack(push, 1)
class GroundPhysicsHelper : public ::Il2CppObject {
public:
    using RaycastDelegate = ::RootMotion::FinalIK::GroundPhysicsHelper__RaycastDelegate;
    using SphereCastDelegate = ::RootMotion::FinalIK::GroundPhysicsHelper__SphereCastDelegate;
    using CapsuleCastDelegate = ::RootMotion::FinalIK::GroundPhysicsHelper__CapsuleCastDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HitCaches() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GroundPhysicsHelper_TypeDefinitionIndex, 0x11B90u));
    }
    [[nodiscard]] static ::RootMotion::FinalIK::GroundPhysicsHelper__SphereCastDelegate** StaticGet_OverrideSphereCastDelegate() noexcept {
        return reinterpret_cast<::RootMotion::FinalIK::GroundPhysicsHelper__SphereCastDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(GroundPhysicsHelper_TypeDefinitionIndex, 0x11B98u));
    }
    [[nodiscard]] static ::RootMotion::FinalIK::GroundPhysicsHelper__CapsuleCastDelegate** StaticGet_OverrideCapsuleCastDelegate() noexcept {
        return reinterpret_cast<::RootMotion::FinalIK::GroundPhysicsHelper__CapsuleCastDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(GroundPhysicsHelper_TypeDefinitionIndex, 0x11BA0u));
    }
    [[nodiscard]] static ::RootMotion::FinalIK::GroundPhysicsHelper__RaycastDelegate** StaticGet_OverrideRaycastDelegate() noexcept {
        return reinterpret_cast<::RootMotion::FinalIK::GroundPhysicsHelper__RaycastDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(GroundPhysicsHelper_TypeDefinitionIndex, 0x11BA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA43A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RootMotion::FinalIK::GroundRaycastHit*, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xBA421D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    static ::System::Boolean Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RootMotion::FinalIK::GroundRaycastHit* a3, ::System::Single a4, ::UnityEngine::LayerMask a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RootMotion::FinalIK::GroundRaycastHit*, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SphereCast = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::RootMotion::FinalIK::GroundRaycastHit*, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SphereCast { static constexpr ::std::uintptr_t rva = 0xBA42800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCast"; using Fn = Fn_SphereCast; };
    static ::System::Boolean SphereCast(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::RootMotion::FinalIK::GroundRaycastHit* a4, ::System::Single a5, ::UnityEngine::LayerMask a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_SPHERECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::RootMotion::FinalIK::GroundRaycastHit*, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_SPHERECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CapsuleCast = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::RootMotion::FinalIK::GroundRaycastHit*, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CapsuleCast { static constexpr ::std::uintptr_t rva = 0xBA42E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapsuleCast"; using Fn = Fn_CapsuleCast; };
    static ::System::Boolean CapsuleCast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::RootMotion::FinalIK::GroundRaycastHit* a5, ::System::Single a6, ::UnityEngine::LayerMask a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_CAPSULECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::RootMotion::FinalIK::GroundRaycastHit*, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_CAPSULECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_PhysicsRaycast = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::FinalIK::GroundRaycastHit*, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PhysicsRaycast { static constexpr ::std::uintptr_t rva = 0xBA42410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhysicsRaycast"; using Fn = Fn_PhysicsRaycast; };
    static ::System::Boolean PhysicsRaycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RootMotion::FinalIK::GroundRaycastHit* a4, ::UnityEngine::LayerMask a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::FinalIK::GroundRaycastHit*, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSRAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PhysicsSphereCast = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::FinalIK::GroundRaycastHit*, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PhysicsSphereCast { static constexpr ::std::uintptr_t rva = 0xBA42B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhysicsSphereCast"; using Fn = Fn_PhysicsSphereCast; };
    static ::System::Boolean PhysicsSphereCast(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::RootMotion::FinalIK::GroundRaycastHit* a5, ::UnityEngine::LayerMask a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSSPHERECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::FinalIK::GroundRaycastHit*, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSSPHERECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PhysicsCapsuleCast = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::FinalIK::GroundRaycastHit*, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PhysicsCapsuleCast { static constexpr ::std::uintptr_t rva = 0xBA43260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhysicsCapsuleCast"; using Fn = Fn_PhysicsCapsuleCast; };
    static ::System::Boolean PhysicsCapsuleCast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::RootMotion::FinalIK::GroundRaycastHit* a6, ::UnityEngine::LayerMask a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSCAPSULECAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::FinalIK::GroundRaycastHit*, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDPHYSICSHELPER_PHYSICSCAPSULECAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroundPhysicsHelper) == 0x10, "GroundPhysicsHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
