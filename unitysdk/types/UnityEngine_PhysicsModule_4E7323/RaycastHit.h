#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RAYCASTHIT_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x3F23C90)
#define UNITYENGINE_RAYCASTHIT_GET_COLLIDERID_OFFSET UNITYSDK_OFFSET(0xB320)
#define UNITYENGINE_RAYCASTHIT_GET_ISWALKABLE_OFFSET UNITYSDK_OFFSET(0x3EFEEF0)
#define UNITYENGINE_RAYCASTHIT_GET_POINT_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_RAYCASTHIT_SET_POINT_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_RAYCASTHIT_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_RAYCASTHIT_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0x104260)
#define UNITYENGINE_RAYCASTHIT_GET_BARYCENTRICCOORDINATE_OFFSET UNITYSDK_OFFSET(0x3F23CF0)
#define UNITYENGINE_RAYCASTHIT_SET_BARYCENTRICCOORDINATE_OFFSET UNITYSDK_OFFSET(0x3F23D20)
#define UNITYENGINE_RAYCASTHIT_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x3ECE410)
#define UNITYENGINE_RAYCASTHIT_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x3EFDF30)
#define UNITYENGINE_RAYCASTHIT_GET_TRIANGLEINDEX_OFFSET UNITYSDK_OFFSET(0x15E30)
#define UNITYENGINE_RAYCASTHIT_CALCULATERAYCASTTEXCOORD_OFFSET UNITYSDK_OFFSET(0x21641ED0)
#define UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD_OFFSET UNITYSDK_OFFSET(0x3F23D30)
#define UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD2_OFFSET UNITYSDK_OFFSET(0x3F23DD0)
#define UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD1_OFFSET UNITYSDK_OFFSET(0x3F23DD0)
#define UNITYENGINE_RAYCASTHIT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x3F23E70)
#define UNITYENGINE_RAYCASTHIT_GET_RIGIDBODY_OFFSET UNITYSDK_OFFSET(0x3F23E80)
#define UNITYENGINE_RAYCASTHIT_GET_LIGHTMAPCOORD_OFFSET UNITYSDK_OFFSET(0x3F23F20)
#define UNITYENGINE_RAYCASTHIT_CALCULATERAYCASTTEXCOORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x21641F10)

namespace UnityEngine {
namespace offsets {
struct RaycastHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Point = 0x0u;
    static constexpr ::std::size_t kField_m_Normal = 0xCu;
    static constexpr ::std::size_t kField_m_FaceID = 0x18u;
    static constexpr ::std::size_t kField_m_Distance = 0x1Cu;
    static constexpr ::std::size_t kField_m_UV = 0x20u;
    static constexpr ::std::size_t kField_m_Collider = 0x28u;
    static constexpr ::std::size_t kField_m_IsWalkable = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_get_collider = 0x3F23C90u;
    static constexpr ::std::uintptr_t kRva_get_colliderID = 0xB320u;
    static constexpr ::std::uintptr_t kRva_get_isWalkable = 0x3EFEEF0u;
    static constexpr ::std::uintptr_t kRva_get_point = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_point = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_normal = 0x104260u;
    static constexpr ::std::uintptr_t kRva_get_barycentricCoordinate = 0x3F23CF0u;
    static constexpr ::std::uintptr_t kRva_set_barycentricCoordinate = 0x3F23D20u;
    static constexpr ::std::uintptr_t kRva_get_distance = 0x3ECE410u;
    static constexpr ::std::uintptr_t kRva_set_distance = 0x3EFDF30u;
    static constexpr ::std::uintptr_t kRva_get_triangleIndex = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_CalculateRaycastTexCoord = 0x21641ED0u;
    static constexpr ::std::uintptr_t kRva_get_textureCoord = 0x3F23D30u;
    static constexpr ::std::uintptr_t kRva_get_textureCoord2 = 0x3F23DD0u;
    static constexpr ::std::uintptr_t kRva_get_textureCoord1 = 0x3F23DD0u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x3F23E70u;
    static constexpr ::std::uintptr_t kRva_get_rigidbody = 0x3F23E80u;
    static constexpr ::std::uintptr_t kRva_get_lightmapCoord = 0x3F23F20u;
    static constexpr ::std::uintptr_t kRva_CalculateRaycastTexCoord_Injected = 0x21641F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaycastHit_TypeDefinitionIndex = 5329u;
#pragma pack(push, 1)
struct RaycastHit {
    ::UnityEngine::Vector3 m_Point; // 0x0
    ::UnityEngine::Vector3 m_Normal; // 0xC
    ::System::UInt32 m_FaceID; // 0x18
    ::System::Single m_Distance; // 0x1C
    ::UnityEngine::Vector2 m_UV; // 0x20
    ::System::Int32 m_Collider; // 0x28
    ::System::Boolean m_IsWalkable; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_collider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_collider { static constexpr ::std::uintptr_t rva = 0x3F23C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collider"; using Fn = Fn_get_collider; };
    ::UnityEngine::Collider* get_collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colliderID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_colliderID { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colliderID"; using Fn = Fn_get_colliderID; };
    ::System::Int32 get_colliderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_COLLIDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_COLLIDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isWalkable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isWalkable { static constexpr ::std::uintptr_t rva = 0x3EFEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isWalkable"; using Fn = Fn_get_isWalkable; };
    ::System::Boolean get_isWalkable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_ISWALKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_ISWALKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_point = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_point { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_point"; using Fn = Fn_get_point; };
    ::UnityEngine::Vector3 get_point(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_POINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_POINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_point = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_point { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_point"; using Fn = Fn_set_point; };
    ::System::Void set_point(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_SET_POINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_SET_POINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::Vector3 get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_normal { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normal"; using Fn = Fn_set_normal; };
    ::System::Void set_normal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_SET_NORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_SET_NORMAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_barycentricCoordinate = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_barycentricCoordinate { static constexpr ::std::uintptr_t rva = 0x3F23CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_barycentricCoordinate"; using Fn = Fn_get_barycentricCoordinate; };
    ::UnityEngine::Vector3 get_barycentricCoordinate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_BARYCENTRICCOORDINATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_BARYCENTRICCOORDINATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_barycentricCoordinate = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_barycentricCoordinate { static constexpr ::std::uintptr_t rva = 0x3F23D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_barycentricCoordinate"; using Fn = Fn_set_barycentricCoordinate; };
    ::System::Void set_barycentricCoordinate(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_SET_BARYCENTRICCOORDINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_SET_BARYCENTRICCOORDINATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distance { static constexpr ::std::uintptr_t rva = 0x3ECE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distance"; using Fn = Fn_get_distance; };
    ::System::Single get_distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_distance { static constexpr ::std::uintptr_t rva = 0x3EFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_distance"; using Fn = Fn_set_distance; };
    ::System::Void set_distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_triangleIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_triangleIndex { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triangleIndex"; using Fn = Fn_get_triangleIndex; };
    ::System::Int32 get_triangleIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_TRIANGLEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_TRIANGLEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateRaycastTexCoord = ::UnityEngine::Vector2 (*)(::UnityEngine::Collider*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CalculateRaycastTexCoord { static constexpr ::std::uintptr_t rva = 0x21641ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRaycastTexCoord"; using Fn = Fn_CalculateRaycastTexCoord; };
    static ::UnityEngine::Vector2 CalculateRaycastTexCoord(::UnityEngine::Collider* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3 a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_CALCULATERAYCASTTEXCOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Collider*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_CALCULATERAYCASTTEXCOORD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_textureCoord = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureCoord { static constexpr ::std::uintptr_t rva = 0x3F23D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureCoord"; using Fn = Fn_get_textureCoord; };
    ::UnityEngine::Vector2 get_textureCoord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textureCoord2 = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureCoord2 { static constexpr ::std::uintptr_t rva = 0x3F23DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureCoord2"; using Fn = Fn_get_textureCoord2; };
    ::UnityEngine::Vector2 get_textureCoord2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textureCoord1 = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureCoord1 { static constexpr ::std::uintptr_t rva = 0x3F23DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureCoord1"; using Fn = Fn_get_textureCoord1; };
    ::UnityEngine::Vector2 get_textureCoord1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_TEXTURECOORD1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x3F23E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rigidbody = ::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rigidbody { static constexpr ::std::uintptr_t rva = 0x3F23E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rigidbody"; using Fn = Fn_get_rigidbody; };
    ::UnityEngine::Rigidbody* get_rigidbody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_RIGIDBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rigidbody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_RIGIDBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lightmapCoord = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightmapCoord { static constexpr ::std::uintptr_t rva = 0x3F23F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightmapCoord"; using Fn = Fn_get_lightmapCoord; };
    ::UnityEngine::Vector2 get_lightmapCoord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_GET_LIGHTMAPCOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_GET_LIGHTMAPCOORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateRaycastTexCoord_Injected = ::System::Void (*)(::UnityEngine::Collider*, ::UnityEngine::Vector2*, ::UnityEngine::Vector3*, ::System::UInt32, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_CalculateRaycastTexCoord_Injected { static constexpr ::std::uintptr_t rva = 0x21641F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRaycastTexCoord_Injected"; using Fn = Fn_CalculateRaycastTexCoord_Injected; };
    static ::System::Void CalculateRaycastTexCoord_Injected(::UnityEngine::Collider* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector3* a3, ::System::UInt32 a4, ::System::Int32 a5, ::UnityEngine::Vector2* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAYCASTHIT_CALCULATERAYCASTTEXCOORD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Collider*, ::UnityEngine::Vector2*, ::UnityEngine::Vector3*, ::System::UInt32, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAYCASTHIT_CALCULATERAYCASTTEXCOORD_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaycastHit) == 0x30, "RaycastHit size mismatch");
static_assert(offsetof(RaycastHit, m_Point) == 0x0, "RaycastHit.m_Point offset mismatch");
static_assert(offsetof(RaycastHit, m_Normal) == 0xC, "RaycastHit.m_Normal offset mismatch");
static_assert(offsetof(RaycastHit, m_FaceID) == 0x18, "RaycastHit.m_FaceID offset mismatch");
static_assert(offsetof(RaycastHit, m_Distance) == 0x1C, "RaycastHit.m_Distance offset mismatch");
static_assert(offsetof(RaycastHit, m_UV) == 0x20, "RaycastHit.m_UV offset mismatch");
static_assert(offsetof(RaycastHit, m_Collider) == 0x28, "RaycastHit.m_Collider offset mismatch");
static_assert(offsetof(RaycastHit, m_IsWalkable) == 0x2C, "RaycastHit.m_IsWalkable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
