#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PLANE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0DBE0)
#define UNITYENGINE_PLANE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1710)
#define UNITYENGINE_PLANE_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_PLANE_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_PLANE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1C80)
#define UNITYENGINE_PLANE_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define UNITYENGINE_PLANE_SETNORMALANDPOSITION_OFFSET UNITYSDK_OFFSET(0x3F0DCD0)
#define UNITYENGINE_PLANE_CLOSESTPOINTONPLANE_OFFSET UNITYSDK_OFFSET(0x3EE5180)
#define UNITYENGINE_PLANE_GETDISTANCETOPOINT_OFFSET UNITYSDK_OFFSET(0x3EE51F0)
#define UNITYENGINE_PLANE_GETSIDE_OFFSET UNITYSDK_OFFSET(0x3EE5220)
#define UNITYENGINE_PLANE_RAYCAST_OFFSET UNITYSDK_OFFSET(0x3F0DDD0)
#define UNITYENGINE_PLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0DE90)

namespace UnityEngine {
namespace offsets {
struct Plane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Normal = 0x0u;
    static constexpr ::std::size_t kField_m_Distance = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0DBE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1710u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_normal = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_distance = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_distance = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_SetNormalAndPosition = 0x3F0DCD0u;
    static constexpr ::std::uintptr_t kRva_ClosestPointOnPlane = 0x3EE5180u;
    static constexpr ::std::uintptr_t kRva_GetDistanceToPoint = 0x3EE51F0u;
    static constexpr ::std::uintptr_t kRva_GetSide = 0x3EE5220u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x3F0DDD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0DE90u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Plane_TypeDefinitionIndex = 4078u;
#pragma pack(push, 1)
struct Plane {
    ::UnityEngine::Vector3 m_Normal; // 0x0
    ::System::Single m_Distance; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::Vector3 get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_GET_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_normal { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normal"; using Fn = Fn_set_normal; };
    ::System::Void set_normal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_SET_NORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_SET_NORMAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distance { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distance"; using Fn = Fn_get_distance; };
    ::System::Single get_distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_distance { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_distance"; using Fn = Fn_set_distance; };
    ::System::Void set_distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormalAndPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetNormalAndPosition { static constexpr ::std::uintptr_t rva = 0x3F0DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalAndPosition"; using Fn = Fn_SetNormalAndPosition; };
    ::System::Void SetNormalAndPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_SETNORMALANDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_SETNORMALANDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClosestPointOnPlane = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClosestPointOnPlane { static constexpr ::std::uintptr_t rva = 0x3EE5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPointOnPlane"; using Fn = Fn_ClosestPointOnPlane; };
    ::UnityEngine::Vector3 ClosestPointOnPlane(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_CLOSESTPOINTONPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_CLOSESTPOINTONPLANE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDistanceToPoint = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetDistanceToPoint { static constexpr ::std::uintptr_t rva = 0x3EE51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistanceToPoint"; using Fn = Fn_GetDistanceToPoint; };
    ::System::Single GetDistanceToPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_GETDISTANCETOPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_GETDISTANCETOPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSide = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetSide { static constexpr ::std::uintptr_t rva = 0x3EE5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSide"; using Fn = Fn_GetSide; };
    ::System::Boolean GetSide(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_GETSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_GETSIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x3F0DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; };
    template <typename _SdkP0 = ::UnityEngine::Ray>
    ::System::Boolean Raycast(_SdkP0 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0DE90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLANE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLANE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Plane) == 0x10, "Plane size mismatch");
static_assert(offsetof(Plane, m_Normal) == 0x0, "Plane.m_Normal offset mismatch");
static_assert(offsetof(Plane, m_Distance) == 0xC, "Plane.m_Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
