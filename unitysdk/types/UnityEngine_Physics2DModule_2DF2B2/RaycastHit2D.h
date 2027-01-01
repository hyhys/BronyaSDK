#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_RAYCASTHIT2D_GET_POINT_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_RAYCASTHIT2D_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_RAYCASTHIT2D_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_RAYCASTHIT2D_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x3F214C0)

namespace UnityEngine {
namespace offsets {
struct RaycastHit2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5832u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Centroid = 0x0u;
    static constexpr ::std::size_t kField_m_Point = 0x8u;
    static constexpr ::std::size_t kField_m_Normal = 0x10u;
    static constexpr ::std::size_t kField_m_Distance = 0x18u;
    static constexpr ::std::size_t kField_m_Fraction = 0x1Cu;
    static constexpr ::std::size_t kField_m_Collider = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_point = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_distance = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_get_collider = 0x3F214C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaycastHit2D_TypeDefinitionIndex = 5832u;
#pragma pack(push, 1)
struct RaycastHit2D {
    ::UnityEngine::Vector2 m_Centroid; // 0x0
    ::UnityEngine::Vector2 m_Point; // 0x8
    ::UnityEngine::Vector2 m_Normal; // 0x10
    ::System::Single m_Distance; // 0x18
    ::System::Single m_Fraction; // 0x1C
    ::System::Int32 m_Collider; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_point = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_point { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_point"; using Fn = Fn_get_point; };
    ::UnityEngine::Vector2 get_point(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT2D_GET_POINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT2D_GET_POINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::Vector2 get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT2D_GET_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT2D_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distance { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distance"; using Fn = Fn_get_distance; };
    ::System::Single get_distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT2D_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT2D_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_collider = ::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_collider { static constexpr ::std::uintptr_t rva = 0x3F214C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collider"; using Fn = Fn_get_collider; };
    ::UnityEngine::Collider2D* get_collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT2D_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT2D_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaycastHit2D) == 0x24, "RaycastHit2D size mismatch");
static_assert(offsetof(RaycastHit2D, m_Centroid) == 0x0, "RaycastHit2D.m_Centroid offset mismatch");
static_assert(offsetof(RaycastHit2D, m_Point) == 0x8, "RaycastHit2D.m_Point offset mismatch");
static_assert(offsetof(RaycastHit2D, m_Normal) == 0x10, "RaycastHit2D.m_Normal offset mismatch");
static_assert(offsetof(RaycastHit2D, m_Distance) == 0x18, "RaycastHit2D.m_Distance offset mismatch");
static_assert(offsetof(RaycastHit2D, m_Fraction) == 0x1C, "RaycastHit2D.m_Fraction offset mismatch");
static_assert(offsetof(RaycastHit2D, m_Collider) == 0x20, "RaycastHit2D.m_Collider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
