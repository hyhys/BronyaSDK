#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EZYSLICE_SLICEDHULL_CTOR_OFFSET UNITYSDK_OFFSET(0xB8BBB60)
#define EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET UNITYSDK_OFFSET(0xB8BBB70)
#define EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET_2 UNITYSDK_OFFSET(0xB8BBB80)
#define EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET UNITYSDK_OFFSET(0xB8BC170)
#define EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET_2 UNITYSDK_OFFSET(0xB8BC180)
#define EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET_3 UNITYSDK_OFFSET(0xB8BC0C0)
#define EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET_3 UNITYSDK_OFFSET(0xB8BC6C0)
#define EZYSLICE_SLICEDHULL_GET_UPPERHULL_OFFSET UNITYSDK_OFFSET(0xB8BC800)
#define EZYSLICE_SLICEDHULL_GET_LOWERHULL_OFFSET UNITYSDK_OFFSET(0xB8BC810)
#define EZYSLICE_SLICEDHULL_CREATEEMPTYOBJECT_OFFSET UNITYSDK_OFFSET(0xB8BC770)

namespace EzySlice {
namespace offsets {
struct SlicedHull_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48879u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lower_hull = 0x10u;
    static constexpr ::std::size_t kField_upper_hull = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8BBB60u;
    static constexpr ::std::uintptr_t kRva_CreateUpperHull = 0xB8BBB70u;
    static constexpr ::std::uintptr_t kRva_CreateUpperHull_2 = 0xB8BBB80u;
    static constexpr ::std::uintptr_t kRva_CreateLowerHull = 0xB8BC170u;
    static constexpr ::std::uintptr_t kRva_CreateLowerHull_2 = 0xB8BC180u;
    static constexpr ::std::uintptr_t kRva_CreateUpperHull_3 = 0xB8BC0C0u;
    static constexpr ::std::uintptr_t kRva_CreateLowerHull_3 = 0xB8BC6C0u;
    static constexpr ::std::uintptr_t kRva_get_upperHull = 0xB8BC800u;
    static constexpr ::std::uintptr_t kRva_get_lowerHull = 0xB8BC810u;
    static constexpr ::std::uintptr_t kRva_CreateEmptyObject = 0xB8BC770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlicedHull_TypeDefinitionIndex = 48879u;
#pragma pack(push, 1)
class SlicedHull : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* lower_hull; // 0x10
    ::UnityEngine::Mesh* upper_hull; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8BBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Mesh* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateUpperHull = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateUpperHull { static constexpr ::std::uintptr_t rva = 0xB8BBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUpperHull"; using Fn = Fn_CreateUpperHull; };
    ::UnityEngine::GameObject* CreateUpperHull(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateUpperHull_2 = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateUpperHull_2 { static constexpr ::std::uintptr_t rva = 0xB8BBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUpperHull"; using Fn = Fn_CreateUpperHull_2; };
    ::UnityEngine::GameObject* CreateUpperHull_2(::UnityEngine::GameObject* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateLowerHull = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateLowerHull { static constexpr ::std::uintptr_t rva = 0xB8BC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLowerHull"; using Fn = Fn_CreateLowerHull; };
    ::UnityEngine::GameObject* CreateLowerHull(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateLowerHull_2 = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateLowerHull_2 { static constexpr ::std::uintptr_t rva = 0xB8BC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLowerHull"; using Fn = Fn_CreateLowerHull_2; };
    ::UnityEngine::GameObject* CreateLowerHull_2(::UnityEngine::GameObject* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateUpperHull_3 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateUpperHull_3 { static constexpr ::std::uintptr_t rva = 0xB8BC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUpperHull"; using Fn = Fn_CreateUpperHull_3; };
    ::UnityEngine::GameObject* CreateUpperHull_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATEUPPERHULL_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLowerHull_3 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateLowerHull_3 { static constexpr ::std::uintptr_t rva = 0xB8BC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLowerHull"; using Fn = Fn_CreateLowerHull_3; };
    ::UnityEngine::GameObject* CreateLowerHull_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATELOWERHULL_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_upperHull = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_upperHull { static constexpr ::std::uintptr_t rva = 0xB8BC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_upperHull"; using Fn = Fn_get_upperHull; };
    ::UnityEngine::Mesh* get_upperHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_GET_UPPERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_GET_UPPERHULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lowerHull = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lowerHull { static constexpr ::std::uintptr_t rva = 0xB8BC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lowerHull"; using Fn = Fn_get_lowerHull; };
    ::UnityEngine::Mesh* get_lowerHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_GET_LOWERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_GET_LOWERHULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateEmptyObject = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CreateEmptyObject { static constexpr ::std::uintptr_t rva = 0xB8BC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmptyObject"; using Fn = Fn_CreateEmptyObject; };
    static ::UnityEngine::GameObject* CreateEmptyObject(::System::String* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEDHULL_CREATEEMPTYOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEDHULL_CREATEEMPTYOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlicedHull) == 0x20, "SlicedHull size mismatch");
static_assert(offsetof(SlicedHull, lower_hull) == 0x10, "SlicedHull.lower_hull offset mismatch");
static_assert(offsetof(SlicedHull, upper_hull) == 0x18, "SlicedHull.upper_hull offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
