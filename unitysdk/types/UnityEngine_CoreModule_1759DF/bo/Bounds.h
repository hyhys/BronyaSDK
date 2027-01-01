#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_BOUNDS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0A7C0)
#define UNITYENGINE_BOUNDS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0A800)
#define UNITYENGINE_BOUNDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0A8C0)
#define UNITYENGINE_BOUNDS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0A970)
#define UNITYENGINE_BOUNDS_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_BOUNDS_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_BOUNDS_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x3F0A9D0)
#define UNITYENGINE_BOUNDS_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x3F0A9F0)
#define UNITYENGINE_BOUNDS_GET_EXTENTS_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_BOUNDS_SET_EXTENTS_OFFSET UNITYSDK_OFFSET(0x104260)
#define UNITYENGINE_BOUNDS_GET_MIN_OFFSET UNITYSDK_OFFSET(0x3F0AA20)
#define UNITYENGINE_BOUNDS_SET_MIN_OFFSET UNITYSDK_OFFSET(0x3F0AA50)
#define UNITYENGINE_BOUNDS_GET_MAX_OFFSET UNITYSDK_OFFSET(0x3F0AAA0)
#define UNITYENGINE_BOUNDS_SET_MAX_OFFSET UNITYSDK_OFFSET(0x3F0AAD0)
#define UNITYENGINE_BOUNDS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2157D470)
#define UNITYENGINE_BOUNDS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x2157D500)
#define UNITYENGINE_BOUNDS_SETMINMAX_OFFSET UNITYSDK_OFFSET(0x3F0AB20)
#define UNITYENGINE_BOUNDS_ENCAPSULATE_OFFSET UNITYSDK_OFFSET(0x3F0AB70)
#define UNITYENGINE_BOUNDS_ENCAPSULATE_OFFSET_2 UNITYSDK_OFFSET(0x3F0ABE0)
#define UNITYENGINE_BOUNDS_EXPAND_OFFSET UNITYSDK_OFFSET(0x3F0ACD0)
#define UNITYENGINE_BOUNDS_EXPAND_OFFSET_2 UNITYSDK_OFFSET(0x3F0AD00)
#define UNITYENGINE_BOUNDS_INTERSECTS_OFFSET UNITYSDK_OFFSET(0x3F0AD30)
#define UNITYENGINE_BOUNDS_INTERSECTRAY_OFFSET UNITYSDK_OFFSET(0x3F0ADE0)
#define UNITYENGINE_BOUNDS_INTERSECTRAY_OFFSET_2 UNITYSDK_OFFSET(0x3F0AE30)
#define UNITYENGINE_BOUNDS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0AE70)
#define UNITYENGINE_BOUNDS_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3F0AE80)
#define UNITYENGINE_BOUNDS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x3F0AE90)
#define UNITYENGINE_BOUNDS_SQRDISTANCE_OFFSET UNITYSDK_OFFSET(0x3F0AEC0)
#define UNITYENGINE_BOUNDS_INTERSECTRAYAABB_OFFSET UNITYSDK_OFFSET(0x2157D860)
#define UNITYENGINE_BOUNDS_CLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x3F0AEF0)
#define UNITYENGINE_BOUNDS_CONTAINS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157DB40)
#define UNITYENGINE_BOUNDS_SQRDISTANCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157DB60)
#define UNITYENGINE_BOUNDS_INTERSECTRAYAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157DB70)
#define UNITYENGINE_BOUNDS_CLOSESTPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157DBD0)

namespace UnityEngine {
namespace offsets {
struct Bounds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4075u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Center = 0x0u;
    static constexpr ::std::size_t kField_m_Extents = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0A7C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0A800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0A8C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0A970u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_get_center = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x3F0A9D0u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x3F0A9F0u;
    static constexpr ::std::uintptr_t kRva_get_extents = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_extents = 0x104260u;
    static constexpr ::std::uintptr_t kRva_get_min = 0x3F0AA20u;
    static constexpr ::std::uintptr_t kRva_set_min = 0x3F0AA50u;
    static constexpr ::std::uintptr_t kRva_get_max = 0x3F0AAA0u;
    static constexpr ::std::uintptr_t kRva_set_max = 0x3F0AAD0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2157D470u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x2157D500u;
    static constexpr ::std::uintptr_t kRva_SetMinMax = 0x3F0AB20u;
    static constexpr ::std::uintptr_t kRva_Encapsulate = 0x3F0AB70u;
    static constexpr ::std::uintptr_t kRva_Encapsulate_2 = 0x3F0ABE0u;
    static constexpr ::std::uintptr_t kRva_Expand = 0x3F0ACD0u;
    static constexpr ::std::uintptr_t kRva_Expand_2 = 0x3F0AD00u;
    static constexpr ::std::uintptr_t kRva_Intersects = 0x3F0AD30u;
    static constexpr ::std::uintptr_t kRva_IntersectRay = 0x3F0ADE0u;
    static constexpr ::std::uintptr_t kRva_IntersectRay_2 = 0x3F0AE30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0AE70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3F0AE80u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x3F0AE90u;
    static constexpr ::std::uintptr_t kRva_SqrDistance = 0x3F0AEC0u;
    static constexpr ::std::uintptr_t kRva_IntersectRayAABB = 0x2157D860u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint = 0x3F0AEF0u;
    static constexpr ::std::uintptr_t kRva_Contains_Injected = 0x2157DB40u;
    static constexpr ::std::uintptr_t kRva_SqrDistance_Injected = 0x2157DB60u;
    static constexpr ::std::uintptr_t kRva_IntersectRayAABB_Injected = 0x2157DB70u;
    static constexpr ::std::uintptr_t kRva_ClosestPoint_Injected = 0x2157DBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bounds_TypeDefinitionIndex = 4075u;
#pragma pack(push, 1)
struct Bounds {
    ::UnityEngine::Vector3 m_Center; // 0x0
    ::UnityEngine::Vector3 m_Extents; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0A800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0A8C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0A970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Bounds a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x3F0A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x3F0A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_extents = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_extents { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extents"; using Fn = Fn_get_extents; };
    ::UnityEngine::Vector3 get_extents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_GET_EXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_GET_EXTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_extents = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_extents { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_extents"; using Fn = Fn_set_extents; };
    ::System::Void set_extents(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SET_EXTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SET_EXTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_min = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_min { static constexpr ::std::uintptr_t rva = 0x3F0AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_min"; using Fn = Fn_get_min; };
    ::UnityEngine::Vector3 get_min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_min = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_min { static constexpr ::std::uintptr_t rva = 0x3F0AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_min"; using Fn = Fn_set_min; };
    ::System::Void set_min(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SET_MIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SET_MIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_max = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_max { static constexpr ::std::uintptr_t rva = 0x3F0AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_max"; using Fn = Fn_get_max; };
    ::UnityEngine::Vector3 get_max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_max = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_max { static constexpr ::std::uintptr_t rva = 0x3F0AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_max"; using Fn = Fn_set_max; };
    ::System::Void set_max(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SET_MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SET_MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2157D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Bounds a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x2157D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Bounds a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetMinMax = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetMinMax { static constexpr ::std::uintptr_t rva = 0x3F0AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinMax"; using Fn = Fn_SetMinMax; };
    ::System::Void SetMinMax(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SETMINMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SETMINMAX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Encapsulate = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Encapsulate { static constexpr ::std::uintptr_t rva = 0x3F0AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encapsulate"; using Fn = Fn_Encapsulate; };
    ::System::Void Encapsulate(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_ENCAPSULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_ENCAPSULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encapsulate_2 = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_Encapsulate_2 { static constexpr ::std::uintptr_t rva = 0x3F0ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encapsulate"; using Fn = Fn_Encapsulate_2; };
    ::System::Void Encapsulate_2(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_ENCAPSULATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_ENCAPSULATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Expand = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Expand { static constexpr ::std::uintptr_t rva = 0x3F0ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Expand"; using Fn = Fn_Expand; };
    ::System::Void Expand(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_EXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_EXPAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Expand_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Expand_2 { static constexpr ::std::uintptr_t rva = 0x3F0AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Expand"; using Fn = Fn_Expand_2; };
    ::System::Void Expand_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_EXPAND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_EXPAND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Intersects = ::System::Boolean (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_Intersects { static constexpr ::std::uintptr_t rva = 0x3F0AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersects"; using Fn = Fn_Intersects; };
    ::System::Boolean Intersects(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_INTERSECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_INTERSECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_IntersectRay { static constexpr ::std::uintptr_t rva = 0x3F0ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectRay"; };
    template <typename _SdkP0 = ::UnityEngine::Ray>
    ::System::Boolean IntersectRay(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_INTERSECTRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_INTERSECTRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_IntersectRay_2 { static constexpr ::std::uintptr_t rva = 0x3F0AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectRay"; };
    template <typename _SdkP0 = ::UnityEngine::Ray>
    ::System::Boolean IntersectRay_2(_SdkP0 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_INTERSECTRAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_INTERSECTRAY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0AE70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3F0AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x3F0AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SqrDistance = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SqrDistance { static constexpr ::std::uintptr_t rva = 0x3F0AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrDistance"; using Fn = Fn_SqrDistance; };
    ::System::Single SqrDistance(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SQRDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SQRDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_IntersectRayAABB { static constexpr ::std::uintptr_t rva = 0x2157D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectRayAABB"; };
    template <typename _SdkP0 = ::UnityEngine::Ray>
    static ::System::Boolean IntersectRayAABB(_SdkP0 a1, ::UnityEngine::Bounds a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_INTERSECTRAYAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(_SdkP0, ::UnityEngine::Bounds, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_INTERSECTRAYAABB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClosestPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClosestPoint { static constexpr ::std::uintptr_t rva = 0x3F0AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint"; using Fn = Fn_ClosestPoint; };
    ::UnityEngine::Vector3 ClosestPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_CLOSESTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_CLOSESTPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains_Injected = ::System::Boolean (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Contains_Injected { static constexpr ::std::uintptr_t rva = 0x2157DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains_Injected"; using Fn = Fn_Contains_Injected; };
    static ::System::Boolean Contains_Injected(::UnityEngine::Bounds* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_CONTAINS_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_CONTAINS_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SqrDistance_Injected = ::System::Single (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SqrDistance_Injected { static constexpr ::std::uintptr_t rva = 0x2157DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrDistance_Injected"; using Fn = Fn_SqrDistance_Injected; };
    static ::System::Single SqrDistance_Injected(::UnityEngine::Bounds* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_SQRDISTANCE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_SQRDISTANCE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IntersectRayAABB_Injected = ::System::Boolean (*)(::UnityEngine::Ray*, ::UnityEngine::Bounds*, ::System::Single*, const ::MethodInfo*);
    struct Hook_IntersectRayAABB_Injected { static constexpr ::std::uintptr_t rva = 0x2157DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectRayAABB_Injected"; using Fn = Fn_IntersectRayAABB_Injected; };
    static ::System::Boolean IntersectRayAABB_Injected(::UnityEngine::Ray* a1, ::UnityEngine::Bounds* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_INTERSECTRAYAABB_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray*, ::UnityEngine::Bounds*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_INTERSECTRAYAABB_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClosestPoint_Injected = ::System::Void (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ClosestPoint_Injected { static constexpr ::std::uintptr_t rva = 0x2157DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosestPoint_Injected"; using Fn = Fn_ClosestPoint_Injected; };
    static ::System::Void ClosestPoint_Injected(::UnityEngine::Bounds* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDS_CLOSESTPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDS_CLOSESTPOINT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bounds) == 0x18, "Bounds size mismatch");
static_assert(offsetof(Bounds, m_Center) == 0x0, "Bounds.m_Center offset mismatch");
static_assert(offsetof(Bounds, m_Extents) == 0xC, "Bounds.m_Extents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
