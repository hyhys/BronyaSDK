#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/Camera__GateFitMode.h"

#define UNITYENGINE_CAMERA_GATEFITPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)
#define UNITYENGINE_CAMERA_GATEFITPARAMETERS_GET_MODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_CAMERA_GATEFITPARAMETERS_SET_MODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_CAMERA_GATEFITPARAMETERS_GET_ASPECT_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_CAMERA_GATEFITPARAMETERS_SET_ASPECT_OFFSET UNITYSDK_OFFSET(0x10ED0)

namespace UnityEngine {
namespace offsets {
struct Camera__GateFitParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4043u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mode_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__aspect_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17110u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_aspect = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_aspect = 0x10ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Camera__GateFitParameters_TypeDefinitionIndex = 4043u;
#pragma pack(push, 1)
struct Camera__GateFitParameters {
    ::UnityEngine::Camera__GateFitMode _mode_k_u_BackingField; // 0x0
    ::System::Single _aspect_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Camera__GateFitMode, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Camera__GateFitMode a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GATEFITPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__GateFitMode, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GATEFITPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::Camera__GateFitMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::Camera__GateFitMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GATEFITPARAMETERS_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera__GateFitMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GATEFITPARAMETERS_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::Camera__GateFitMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GATEFITPARAMETERS_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GATEFITPARAMETERS_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspect = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspect { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspect"; using Fn = Fn_get_aspect; };
    ::System::Single get_aspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GATEFITPARAMETERS_GET_ASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GATEFITPARAMETERS_GET_ASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspect { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspect"; using Fn = Fn_set_aspect; };
    ::System::Void set_aspect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GATEFITPARAMETERS_SET_ASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GATEFITPARAMETERS_SET_ASPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Camera__GateFitParameters) == 0x8, "Camera__GateFitParameters size mismatch");
static_assert(offsetof(Camera__GateFitParameters, _mode_k_u_BackingField) == 0x0, "Camera__GateFitParameters._mode_k_u_BackingField offset mismatch");
static_assert(offsetof(Camera__GateFitParameters, _aspect_k_u_BackingField) == 0x4, "Camera__GateFitParameters._aspect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
