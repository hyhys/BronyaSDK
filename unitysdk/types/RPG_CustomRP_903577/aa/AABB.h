#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SWRT_AABB_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2A20)
#define SWRT_AABB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3ED2AC0)
#define SWRT_AABB_GET_MIN_OFFSET UNITYSDK_OFFSET(0x1670)
#define SWRT_AABB_SET_MIN_OFFSET UNITYSDK_OFFSET(0x2832210)
#define SWRT_AABB_GET_MAX_OFFSET UNITYSDK_OFFSET(0x1690)
#define SWRT_AABB_SET_MAX_OFFSET UNITYSDK_OFFSET(0x104260)
#define SWRT_AABB_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x3ED29A0)
#define SWRT_AABB_GET_EXTENDS_OFFSET UNITYSDK_OFFSET(0x3ED29E0)
#define SWRT_AABB_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x3ED0AD0)
#define SWRT_AABB_UNION_OFFSET UNITYSDK_OFFSET(0x3ED2BA0)
#define SWRT_AABB_UNION_OFFSET_2 UNITYSDK_OFFSET(0x1EC8EFD0)
#define SWRT_AABB_SURFACEAREA_OFFSET UNITYSDK_OFFSET(0x3ED2BF0)

namespace SWRT {
namespace offsets {
struct AABB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39080u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Min_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Max_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED2A20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3ED2AC0u;
    static constexpr ::std::uintptr_t kRva_get_Min = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_Min = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_Max = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_Max = 0x104260u;
    static constexpr ::std::uintptr_t kRva_get_Center = 0x3ED29A0u;
    static constexpr ::std::uintptr_t kRva_get_Extends = 0x3ED29E0u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x3ED0AD0u;
    static constexpr ::std::uintptr_t kRva_Union = 0x3ED2BA0u;
    static constexpr ::std::uintptr_t kRva_Union_2 = 0x1EC8EFD0u;
    static constexpr ::std::uintptr_t kRva_SurfaceArea = 0x3ED2BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AABB_TypeDefinitionIndex = 39080u;
#pragma pack(push, 1)
struct AABB {
    ::UnityEngine::Vector3 m_Min_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 m_Max_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3ED2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Min = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Min { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Min"; using Fn = Fn_get_Min; };
    ::UnityEngine::Vector3 get_Min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Min = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Min { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Min"; using Fn = Fn_set_Min; };
    ::System::Void set_Min(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_SET_MIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_SET_MIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Max = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Max { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Max"; using Fn = Fn_get_Max; };
    ::UnityEngine::Vector3 get_Max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Max = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Max { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Max"; using Fn = Fn_set_Max; };
    ::System::Void set_Max(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_SET_MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_SET_MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Center { static constexpr ::std::uintptr_t rva = 0x3ED29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Center"; using Fn = Fn_get_Center; };
    ::UnityEngine::Vector3 get_Center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extends = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extends { static constexpr ::std::uintptr_t rva = 0x3ED29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extends"; using Fn = Fn_get_Extends; };
    ::UnityEngine::Vector3 get_Extends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_GET_EXTENDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_GET_EXTENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x3ED0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::UnityEngine::Vector3 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Union = ::System::Void (*)(void*, ::SWRT::AABB, const ::MethodInfo*);
    struct Hook_Union { static constexpr ::std::uintptr_t rva = 0x3ED2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Union"; using Fn = Fn_Union; };
    ::System::Void Union(::SWRT::AABB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_UNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_UNION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Union_2 = ::SWRT::AABB (*)(::SWRT::AABB, ::SWRT::AABB, const ::MethodInfo*);
    struct Hook_Union_2 { static constexpr ::std::uintptr_t rva = 0x1EC8EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Union"; using Fn = Fn_Union_2; };
    static ::SWRT::AABB Union_2(::SWRT::AABB a1, ::SWRT::AABB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_UNION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SWRT::AABB (*)(::SWRT::AABB, ::SWRT::AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_UNION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SurfaceArea = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SurfaceArea { static constexpr ::std::uintptr_t rva = 0x3ED2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SurfaceArea"; using Fn = Fn_SurfaceArea; };
    ::System::Single SurfaceArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_AABB_SURFACEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_AABB_SURFACEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AABB) == 0x18, "AABB size mismatch");
static_assert(offsetof(AABB, m_Min_k_u_BackingField) == 0x0, "AABB.m_Min_k_u_BackingField offset mismatch");
static_assert(offsetof(AABB, m_Max_k_u_BackingField) == 0xC, "AABB.m_Max_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
