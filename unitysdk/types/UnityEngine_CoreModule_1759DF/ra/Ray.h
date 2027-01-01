#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RAY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0FE50)
#define UNITYENGINE_RAY_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_RAY_SET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_RAY_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_RAY_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x3F0FEF0)
#define UNITYENGINE_RAY_GETPOINT_OFFSET UNITYSDK_OFFSET(0x3EE4940)
#define UNITYENGINE_RAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0FF80)
#define UNITYENGINE_RAY_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3F0FF90)

namespace UnityEngine {
namespace offsets {
struct Ray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Origin = 0x0u;
    static constexpr ::std::size_t kField_m_Direction = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0FE50u;
    static constexpr ::std::uintptr_t kRva_get_origin = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_origin = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_direction = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_direction = 0x3F0FEF0u;
    static constexpr ::std::uintptr_t kRva_GetPoint = 0x3EE4940u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0FF80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3F0FF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ray_TypeDefinitionIndex = 4079u;
#pragma pack(push, 1)
struct Ray {
    ::UnityEngine::Vector3 m_Origin; // 0x0
    ::UnityEngine::Vector3 m_Direction; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_origin = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_origin { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_origin"; using Fn = Fn_get_origin; };
    ::UnityEngine::Vector3 get_origin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_GET_ORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_GET_ORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_origin = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_origin { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_origin"; using Fn = Fn_set_origin; };
    ::System::Void set_origin(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_SET_ORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_SET_ORIGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_direction = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_direction { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_direction"; using Fn = Fn_get_direction; };
    ::UnityEngine::Vector3 get_direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_direction = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_direction { static constexpr ::std::uintptr_t rva = 0x3F0FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_direction"; using Fn = Fn_set_direction; };
    ::System::Void set_direction(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPoint = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPoint { static constexpr ::std::uintptr_t rva = 0x3EE4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoint"; using Fn = Fn_GetPoint; };
    ::UnityEngine::Vector3 GetPoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_GETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_GETPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0FF80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3F0FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAY_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAY_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ray) == 0x18, "Ray size mismatch");
static_assert(offsetof(Ray, m_Origin) == 0x0, "Ray.m_Origin offset mismatch");
static_assert(offsetof(Ray, m_Direction) == 0xC, "Ray.m_Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
