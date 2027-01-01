#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/Collider.h"

#define UNITYENGINE_MESHCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2162AA60)
#define UNITYENGINE_MESHCOLLIDER_GET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x2162A9A0)
#define UNITYENGINE_MESHCOLLIDER_SET_SHAREDMESH_OFFSET UNITYSDK_OFFSET(0x2162A9B0)
#define UNITYENGINE_MESHCOLLIDER_GET_CONVEX_OFFSET UNITYSDK_OFFSET(0x2162A9C0)
#define UNITYENGINE_MESHCOLLIDER_SET_CONVEX_OFFSET UNITYSDK_OFFSET(0x2162A9D0)
#define UNITYENGINE_MESHCOLLIDER_GET_INFLATEMESH_OFFSET UNITYSDK_OFFSET(0x2162A9E0)
#define UNITYENGINE_MESHCOLLIDER_SET_INFLATEMESH_OFFSET UNITYSDK_OFFSET(0x2162A9F0)
#define UNITYENGINE_MESHCOLLIDER_GET_COOKINGOPTIONS_OFFSET UNITYSDK_OFFSET(0x2162AA00)
#define UNITYENGINE_MESHCOLLIDER_SET_COOKINGOPTIONS_OFFSET UNITYSDK_OFFSET(0x2162AA10)
#define UNITYENGINE_MESHCOLLIDER_GET_SKINWIDTH_OFFSET UNITYSDK_OFFSET(0x2162AA20)
#define UNITYENGINE_MESHCOLLIDER_SET_SKINWIDTH_OFFSET UNITYSDK_OFFSET(0x2162AA30)
#define UNITYENGINE_MESHCOLLIDER_GET_SMOOTHSPHERECOLLISIONS_OFFSET UNITYSDK_OFFSET(0x2162AA40)
#define UNITYENGINE_MESHCOLLIDER_SET_SMOOTHSPHERECOLLISIONS_OFFSET UNITYSDK_OFFSET(0x2162AA50)

namespace UnityEngine {
namespace offsets {
struct MeshCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5333u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2162AA60u;
    static constexpr ::std::uintptr_t kRva_get_sharedMesh = 0x2162A9A0u;
    static constexpr ::std::uintptr_t kRva_set_sharedMesh = 0x2162A9B0u;
    static constexpr ::std::uintptr_t kRva_get_convex = 0x2162A9C0u;
    static constexpr ::std::uintptr_t kRva_set_convex = 0x2162A9D0u;
    static constexpr ::std::uintptr_t kRva_get_inflateMesh = 0x2162A9E0u;
    static constexpr ::std::uintptr_t kRva_set_inflateMesh = 0x2162A9F0u;
    static constexpr ::std::uintptr_t kRva_get_cookingOptions = 0x2162AA00u;
    static constexpr ::std::uintptr_t kRva_set_cookingOptions = 0x2162AA10u;
    static constexpr ::std::uintptr_t kRva_get_skinWidth = 0x2162AA20u;
    static constexpr ::std::uintptr_t kRva_set_skinWidth = 0x2162AA30u;
    static constexpr ::std::uintptr_t kRva_get_smoothSphereCollisions = 0x2162AA40u;
    static constexpr ::std::uintptr_t kRva_set_smoothSphereCollisions = 0x2162AA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshCollider_TypeDefinitionIndex = 5333u;
#pragma pack(push, 1)
class MeshCollider : public ::UnityEngine::Collider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2162AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sharedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharedMesh { static constexpr ::std::uintptr_t rva = 0x2162A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharedMesh"; using Fn = Fn_get_sharedMesh; };
    ::UnityEngine::Mesh* get_sharedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_GET_SHAREDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_GET_SHAREDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sharedMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_sharedMesh { static constexpr ::std::uintptr_t rva = 0x2162A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharedMesh"; using Fn = Fn_set_sharedMesh; };
    ::System::Void set_sharedMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_SET_SHAREDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_SET_SHAREDMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_convex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_convex { static constexpr ::std::uintptr_t rva = 0x2162A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_convex"; using Fn = Fn_get_convex; };
    ::System::Boolean get_convex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_GET_CONVEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_GET_CONVEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_convex = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_convex { static constexpr ::std::uintptr_t rva = 0x2162A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_convex"; using Fn = Fn_set_convex; };
    ::System::Void set_convex(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_SET_CONVEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_SET_CONVEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inflateMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_inflateMesh { static constexpr ::std::uintptr_t rva = 0x2162A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inflateMesh"; using Fn = Fn_get_inflateMesh; };
    ::System::Boolean get_inflateMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_GET_INFLATEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_GET_INFLATEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inflateMesh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_inflateMesh { static constexpr ::std::uintptr_t rva = 0x2162A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inflateMesh"; using Fn = Fn_set_inflateMesh; };
    ::System::Void set_inflateMesh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_SET_INFLATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_SET_INFLATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cookingOptions = ::UnityEngine::MeshColliderCookingOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_cookingOptions { static constexpr ::std::uintptr_t rva = 0x2162AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cookingOptions"; using Fn = Fn_get_cookingOptions; };
    ::UnityEngine::MeshColliderCookingOptions get_cookingOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_GET_COOKINGOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshColliderCookingOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_GET_COOKINGOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cookingOptions = ::System::Void (*)(void*, ::UnityEngine::MeshColliderCookingOptions, const ::MethodInfo*);
    struct Hook_set_cookingOptions { static constexpr ::std::uintptr_t rva = 0x2162AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cookingOptions"; using Fn = Fn_set_cookingOptions; };
    ::System::Void set_cookingOptions(::UnityEngine::MeshColliderCookingOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_SET_COOKINGOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshColliderCookingOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_SET_COOKINGOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_skinWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_skinWidth { static constexpr ::std::uintptr_t rva = 0x2162AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_skinWidth"; using Fn = Fn_get_skinWidth; };
    ::System::Single get_skinWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_GET_SKINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_GET_SKINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_skinWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_skinWidth { static constexpr ::std::uintptr_t rva = 0x2162AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_skinWidth"; using Fn = Fn_set_skinWidth; };
    ::System::Void set_skinWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_SET_SKINWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_SET_SKINWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_smoothSphereCollisions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_smoothSphereCollisions { static constexpr ::std::uintptr_t rva = 0x2162AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothSphereCollisions"; using Fn = Fn_get_smoothSphereCollisions; };
    ::System::Boolean get_smoothSphereCollisions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_GET_SMOOTHSPHERECOLLISIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_GET_SMOOTHSPHERECOLLISIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_smoothSphereCollisions = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_smoothSphereCollisions { static constexpr ::std::uintptr_t rva = 0x2162AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_smoothSphereCollisions"; using Fn = Fn_set_smoothSphereCollisions; };
    ::System::Void set_smoothSphereCollisions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MESHCOLLIDER_SET_SMOOTHSPHERECOLLISIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MESHCOLLIDER_SET_SMOOTHSPHERECOLLISIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshCollider) == 0x18, "MeshCollider size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
