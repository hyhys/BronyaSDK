#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define UNITYENGINE_COLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2162A270)
#define UNITYENGINE_COLLIDER_GETENABLEDPROPERTY_OFFSET UNITYSDK_OFFSET(0x2162A440)
#define UNITYENGINE_COLLIDER_SETENABLED_OFFSET UNITYSDK_OFFSET(0x2162A450)
#define UNITYENGINE_COLLIDER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2162A460)
#define UNITYENGINE_COLLIDER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2162A470)
#define UNITYENGINE_COLLIDER_GET_ATTACHEDRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x2162A480)
#define UNITYENGINE_COLLIDER_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x2162A490)
#define UNITYENGINE_COLLIDER_SET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x2162A4A0)
#define UNITYENGINE_COLLIDER_GET_CONTACTOFFSET_OFFSET UNITYSDK_OFFSET(0x2162A4B0)
#define UNITYENGINE_COLLIDER_SET_CONTACTOFFSET_OFFSET UNITYSDK_OFFSET(0x2162A4C0)
#define UNITYENGINE_COLLIDER_CLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x2162A4D0)
#define UNITYENGINE_COLLIDER_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x2162A530)
#define UNITYENGINE_COLLIDER_GET_ISWALKABLE_OFFSET UNITYSDK_OFFSET(0x2162A590)
#define UNITYENGINE_COLLIDER_SET_ISWALKABLE_OFFSET UNITYSDK_OFFSET(0x2162A5A0)
#define UNITYENGINE_COLLIDER_GET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x2162A5B0)
#define UNITYENGINE_COLLIDER_SET_SHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x2162A5C0)
#define UNITYENGINE_COLLIDER_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x2162A5D0)
#define UNITYENGINE_COLLIDER_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x2162A5E0)
#define UNITYENGINE_COLLIDER_RAYCAST_OFFSET UNITYSDK_OFFSET(0x2162A5F0)
#define UNITYENGINE_COLLIDER_RAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x2162A660)
#define UNITYENGINE_COLLIDER_INTERNAL_CLOSESTPOINTONBOUNDS_OFFSET UNITYSDK_OFFSET(0x2162A6F0)
#define UNITYENGINE_COLLIDER_CLOSESTPOINTONBOUNDS_OFFSET UNITYSDK_OFFSET(0x2162A710)
#define UNITYENGINE_COLLIDER_CLOSESTPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A520)
#define UNITYENGINE_COLLIDER_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A580)
#define UNITYENGINE_COLLIDER_RAYCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A650)
#define UNITYENGINE_COLLIDER_INTERNAL_CLOSESTPOINTONBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A700)

namespace UnityEngine {
namespace offsets {
struct Collider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5331u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2162A270u;
    static constexpr ::std::uintptr_t kRva_GetEnabledProperty = 0x2162A440u;
    static constexpr ::std::uintptr_t kRva_SetEnabled = 0x2162A450u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x2162A460u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x2162A470u;
    static constexpr ::std::uintptr_t kRva_get_attachedRigidbody = 0x2162A480u;
    static constexpr ::std::uintptr_t kRva_get_isTrigger = 0x2162A490u;
    static constexpr ::std::uintptr_t kRva_set_isTrigger = 0x2162A4A0u;
    static constexpr ::std::uintptr_t kRva_get_contactOffset = 0x2162A4B0u;
    static constexpr ::std::uintptr_t kRva_set_contactOffset = 0x2162A4C0u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint = 0x2162A4D0u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0x2162A530u;
    static constexpr ::std::uintptr_t kRva_get_isWalkable = 0x2162A590u;
    static constexpr ::std::uintptr_t kRva_set_isWalkable = 0x2162A5A0u;
    static constexpr ::std::uintptr_t kRva_get_sharedMaterial = 0x2162A5B0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMaterial = 0x2162A5C0u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x2162A5D0u;
    static constexpr ::std::uintptr_t kRva_set_material = 0x2162A5E0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x2162A5F0u;
    static constexpr ::std::uintptr_t kRva_Raycast_2 = 0x2162A660u;
    static constexpr ::std::uintptr_t kRva_Internal_ClosestPointOnBounds = 0x2162A6F0u;
    static constexpr ::std::uintptr_t kRva_ClosestPointOnBounds = 0x2162A710u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint_Injected = 0x2162A520u;
    static constexpr ::std::uintptr_t kRva_get_bounds_Injected = 0x2162A580u;
    static constexpr ::std::uintptr_t kRva_Raycast_Injected = 0x2162A650u;
    static constexpr ::std::uintptr_t kRva_Internal_ClosestPointOnBounds_Injected = 0x2162A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Collider_TypeDefinitionIndex = 5331u;
#pragma pack(push, 1)
class Collider : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2162A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnabledProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnabledProperty { static constexpr ::std::uintptr_t rva = 0x2162A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnabledProperty"; using Fn = Fn_GetEnabledProperty; };
    ::System::Boolean GetEnabledProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GETENABLEDPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GETENABLEDPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnabled { static constexpr ::std::uintptr_t rva = 0x2162A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnabled"; using Fn = Fn_SetEnabled; };
    ::System::Void SetEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SETENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SETENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x2162A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x2162A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attachedRigidbody = ::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*);
    struct Hook_get_attachedRigidbody { static constexpr ::std::uintptr_t rva = 0x2162A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attachedRigidbody"; using Fn = Fn_get_attachedRigidbody; };
    ::UnityEngine::Rigidbody* get_attachedRigidbody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_ATTACHEDRIGIDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_ATTACHEDRIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isTrigger { static constexpr ::std::uintptr_t rva = 0x2162A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTrigger"; using Fn = Fn_get_isTrigger; };
    ::System::Boolean get_isTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_ISTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_ISTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isTrigger { static constexpr ::std::uintptr_t rva = 0x2162A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isTrigger"; using Fn = Fn_set_isTrigger; };
    ::System::Void set_isTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SET_ISTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SET_ISTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_contactOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_contactOffset { static constexpr ::std::uintptr_t rva = 0x2162A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contactOffset"; using Fn = Fn_get_contactOffset; };
    ::System::Single get_contactOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_CONTACTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_CONTACTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_contactOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_contactOffset { static constexpr ::std::uintptr_t rva = 0x2162A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contactOffset"; using Fn = Fn_set_contactOffset; };
    ::System::Void set_contactOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SET_CONTACTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SET_CONTACTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClosestPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClosestPoint { static constexpr ::std::uintptr_t rva = 0x2162A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint"; using Fn = Fn_ClosestPoint; };
    ::UnityEngine::Vector3 ClosestPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_CLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_CLOSESTPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0x2162A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isWalkable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isWalkable { static constexpr ::std::uintptr_t rva = 0x2162A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isWalkable"; using Fn = Fn_get_isWalkable; };
    ::System::Boolean get_isWalkable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_ISWALKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_ISWALKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isWalkable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isWalkable { static constexpr ::std::uintptr_t rva = 0x2162A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isWalkable"; using Fn = Fn_set_isWalkable; };
    ::System::Void set_isWalkable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SET_ISWALKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SET_ISWALKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sharedMaterial = ::UnityEngine::PhysicMaterial* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x2162A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMaterial"; using Fn = Fn_get_sharedMaterial; };
    ::UnityEngine::PhysicMaterial* get_sharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_SHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PhysicMaterial* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_SHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMaterial = ::System::Void (*)(void*, ::UnityEngine::PhysicMaterial*, const ::MethodInfo*);
    struct Hook_set_sharedMaterial { static constexpr ::std::uintptr_t rva = 0x2162A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMaterial"; using Fn = Fn_set_sharedMaterial; };
    ::System::Void set_sharedMaterial(::UnityEngine::PhysicMaterial* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SET_SHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PhysicMaterial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SET_SHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::PhysicMaterial* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x2162A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::PhysicMaterial* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PhysicMaterial* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::PhysicMaterial*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x2162A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::PhysicMaterial* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PhysicMaterial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Raycast = ::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Ray, ::System::Single, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x2162A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::UnityEngine::RaycastHit Raycast(::UnityEngine::Ray a1, ::System::Single a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(void*, ::UnityEngine::Ray, ::System::Single, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Raycast_2 = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit*, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_2 { static constexpr ::std::uintptr_t rva = 0x2162A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_2; };
    ::System::Boolean Raycast_2(::UnityEngine::Ray a1, ::UnityEngine::RaycastHit* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_RAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_RAYCAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_ClosestPointOnBounds = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Internal_ClosestPointOnBounds { static constexpr ::std::uintptr_t rva = 0x2162A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ClosestPointOnBounds"; using Fn = Fn_Internal_ClosestPointOnBounds; };
    ::System::Void Internal_ClosestPointOnBounds(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_INTERNAL_CLOSESTPOINTONBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_INTERNAL_CLOSESTPOINTONBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClosestPointOnBounds = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClosestPointOnBounds { static constexpr ::std::uintptr_t rva = 0x2162A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPointOnBounds"; using Fn = Fn_ClosestPointOnBounds; };
    ::UnityEngine::Vector3 ClosestPointOnBounds(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_CLOSESTPOINTONBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_CLOSESTPOINTONBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClosestPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ClosestPoint_Injected { static constexpr ::std::uintptr_t rva = 0x2162A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint_Injected"; using Fn = Fn_ClosestPoint_Injected; };
    ::System::Void ClosestPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_CLOSESTPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_CLOSESTPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_bounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_bounds_Injected { static constexpr ::std::uintptr_t rva = 0x2162A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds_Injected"; using Fn = Fn_get_bounds_Injected; };
    ::System::Void get_bounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_GET_BOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_GET_BOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Raycast_Injected = ::System::Void (*)(void*, ::UnityEngine::Ray*, ::System::Single, ::System::Boolean*, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_Raycast_Injected { static constexpr ::std::uintptr_t rva = 0x2162A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast_Injected"; using Fn = Fn_Raycast_Injected; };
    ::System::Void Raycast_Injected(::UnityEngine::Ray* a1, ::System::Single a2, ::System::Boolean* a3, ::UnityEngine::RaycastHit* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_RAYCAST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Ray*, ::System::Single, ::System::Boolean*, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_RAYCAST_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_ClosestPointOnBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Internal_ClosestPointOnBounds_Injected { static constexpr ::std::uintptr_t rva = 0x2162A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ClosestPointOnBounds_Injected"; using Fn = Fn_Internal_ClosestPointOnBounds_Injected; };
    ::System::Void Internal_ClosestPointOnBounds_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLLIDER_INTERNAL_CLOSESTPOINTONBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLLIDER_INTERNAL_CLOSESTPOINTONBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Collider) == 0x18, "Collider size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
