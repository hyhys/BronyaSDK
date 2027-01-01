#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_PLANE_CTOR_OFFSET UNITYSDK_OFFSET(0x16B0)
#define EZYSLICE_PLANE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16F0)
#define EZYSLICE_PLANE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1710)
#define EZYSLICE_PLANE_COMPUTE_OFFSET UNITYSDK_OFFSET(0x16B0)
#define EZYSLICE_PLANE_COMPUTE_OFFSET_2 UNITYSDK_OFFSET(0x1850)
#define EZYSLICE_PLANE_COMPUTE_OFFSET_3 UNITYSDK_OFFSET(0x1A60)
#define EZYSLICE_PLANE_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x1670)
#define EZYSLICE_PLANE_GET_DIST_OFFSET UNITYSDK_OFFSET(0x1C80)
#define EZYSLICE_PLANE_SIDEOF_OFFSET UNITYSDK_OFFSET(0x1C90)
#define EZYSLICE_PLANE_ONDEBUGDRAW_OFFSET UNITYSDK_OFFSET(0x10B0)
#define EZYSLICE_PLANE_ONDEBUGDRAW_OFFSET_2 UNITYSDK_OFFSET(0x10B0)

namespace EzySlice {
namespace offsets {
struct Plane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48872u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_normal = 0x0u;
    static constexpr ::std::size_t kField_m_dist = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1710u;
    static constexpr ::std::uintptr_t kRva_Compute = 0x16B0u;
    static constexpr ::std::uintptr_t kRva_Compute_2 = 0x1850u;
    static constexpr ::std::uintptr_t kRva_Compute_3 = 0x1A60u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x1670u;
    static constexpr ::std::uintptr_t kRva_get_dist = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_SideOf = 0x1C90u;
    static constexpr ::std::uintptr_t kRva_OnDebugDraw = 0x10B0u;
    static constexpr ::std::uintptr_t kRva_OnDebugDraw_2 = 0x10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Plane_TypeDefinitionIndex = 48872u;
#pragma pack(push, 1)
struct Plane {
    ::UnityEngine::Vector3 m_normal; // 0x0
    ::System::Single m_dist; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Compute = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Compute { static constexpr ::std::uintptr_t rva = 0x16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute; };
    ::System::Void Compute(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_COMPUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_COMPUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Compute_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Compute_2 { static constexpr ::std::uintptr_t rva = 0x1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute_2; };
    ::System::Void Compute_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_COMPUTE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_COMPUTE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compute_3 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Compute_3 { static constexpr ::std::uintptr_t rva = 0x1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute_3; };
    ::System::Void Compute_3(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_COMPUTE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_COMPUTE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::Vector3 get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_GET_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_dist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_dist { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dist"; using Fn = Fn_get_dist; };
    ::System::Single get_dist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_GET_DIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_GET_DIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SideOf = ::EzySlice::SideOfPlane (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SideOf { static constexpr ::std::uintptr_t rva = 0x1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SideOf"; using Fn = Fn_SideOf; };
    ::EzySlice::SideOfPlane SideOf(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_SIDEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SideOfPlane (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_SIDEOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDebugDraw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDebugDraw { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugDraw"; using Fn = Fn_OnDebugDraw; };
    ::System::Void OnDebugDraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_ONDEBUGDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_ONDEBUGDRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDebugDraw_2 = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_OnDebugDraw_2 { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugDraw"; using Fn = Fn_OnDebugDraw_2; };
    ::System::Void OnDebugDraw_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_PLANE_ONDEBUGDRAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_PLANE_ONDEBUGDRAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Plane) == 0x10, "Plane size mismatch");
static_assert(offsetof(Plane, m_normal) == 0x0, "Plane.m_normal offset mismatch");
static_assert(offsetof(Plane, m_dist) == 0xC, "Plane.m_dist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
