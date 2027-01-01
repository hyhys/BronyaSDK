#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_CONTACTPOINT_GET_POINT_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_CONTACTPOINT_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_CONTACTPOINT_GET_OTHERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x3F21570)
#define UNITYENGINE_CONTACTPOINT_GET_SEPARATION_OFFSET UNITYSDK_OFFSET(0x3ECE420)
#define UNITYENGINE_CONTACTPOINT_GETCOLLIDERBYINSTANCEID_OFFSET UNITYSDK_OFFSET(0x2162A980)

namespace UnityEngine {
namespace offsets {
struct ContactPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5340u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Point = 0x0u;
    static constexpr ::std::size_t kField_m_Normal = 0xCu;
    static constexpr ::std::size_t kField_m_ThisColliderInstanceID = 0x18u;
    static constexpr ::std::size_t kField_m_OtherColliderInstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_m_Separation = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_point = 0x1670u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x1690u;
    static constexpr ::std::uintptr_t kRva_get_otherCollider = 0x3F21570u;
    static constexpr ::std::uintptr_t kRva_get_separation = 0x3ECE420u;
    static constexpr ::std::uintptr_t kRva_GetColliderByInstanceID = 0x2162A980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContactPoint_TypeDefinitionIndex = 5340u;
#pragma pack(push, 1)
struct ContactPoint {
    ::UnityEngine::Vector3 m_Point; // 0x0
    ::UnityEngine::Vector3 m_Normal; // 0xC
    ::System::Int32 m_ThisColliderInstanceID; // 0x18
    ::System::Int32 m_OtherColliderInstanceID; // 0x1C
    ::System::Single m_Separation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_point = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_point { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_point"; using Fn = Fn_get_point; };
    ::UnityEngine::Vector3 get_point(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTPOINT_GET_POINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTPOINT_GET_POINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::Vector3 get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTPOINT_GET_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTPOINT_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_otherCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_otherCollider { static constexpr ::std::uintptr_t rva = 0x3F21570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_otherCollider"; using Fn = Fn_get_otherCollider; };
    ::UnityEngine::Collider* get_otherCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTPOINT_GET_OTHERCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTPOINT_GET_OTHERCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_separation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_separation { static constexpr ::std::uintptr_t rva = 0x3ECE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_separation"; using Fn = Fn_get_separation; };
    ::System::Single get_separation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTPOINT_GET_SEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTPOINT_GET_SEPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetColliderByInstanceID = ::UnityEngine::Collider* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetColliderByInstanceID { static constexpr ::std::uintptr_t rva = 0x2162A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderByInstanceID"; using Fn = Fn_GetColliderByInstanceID; };
    static ::UnityEngine::Collider* GetColliderByInstanceID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTPOINT_GETCOLLIDERBYINSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTPOINT_GETCOLLIDERBYINSTANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContactPoint) == 0x24, "ContactPoint size mismatch");
static_assert(offsetof(ContactPoint, m_Point) == 0x0, "ContactPoint.m_Point offset mismatch");
static_assert(offsetof(ContactPoint, m_Normal) == 0xC, "ContactPoint.m_Normal offset mismatch");
static_assert(offsetof(ContactPoint, m_ThisColliderInstanceID) == 0x18, "ContactPoint.m_ThisColliderInstanceID offset mismatch");
static_assert(offsetof(ContactPoint, m_OtherColliderInstanceID) == 0x1C, "ContactPoint.m_OtherColliderInstanceID offset mismatch");
static_assert(offsetof(ContactPoint, m_Separation) == 0x20, "ContactPoint.m_Separation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
