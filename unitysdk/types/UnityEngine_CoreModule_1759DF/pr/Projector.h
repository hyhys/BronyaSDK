#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_PROJECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x215B83A0)
#define UNITYENGINE_PROJECTOR_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215B82A0)
#define UNITYENGINE_PROJECTOR_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215B82B0)
#define UNITYENGINE_PROJECTOR_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215B82C0)
#define UNITYENGINE_PROJECTOR_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x215B82D0)
#define UNITYENGINE_PROJECTOR_GET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x215B82E0)
#define UNITYENGINE_PROJECTOR_SET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x215B82F0)
#define UNITYENGINE_PROJECTOR_GET_ASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x215B8300)
#define UNITYENGINE_PROJECTOR_SET_ASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x215B8310)
#define UNITYENGINE_PROJECTOR_GET_ORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x215B8320)
#define UNITYENGINE_PROJECTOR_SET_ORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x215B8330)
#define UNITYENGINE_PROJECTOR_GET_ORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0x215B8340)
#define UNITYENGINE_PROJECTOR_SET_ORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0x215B8350)
#define UNITYENGINE_PROJECTOR_GET_IGNORELAYERS_OFFSET UNITYSDK_OFFSET(0x215B8360)
#define UNITYENGINE_PROJECTOR_SET_IGNORELAYERS_OFFSET UNITYSDK_OFFSET(0x215B8370)
#define UNITYENGINE_PROJECTOR_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x215B8380)
#define UNITYENGINE_PROJECTOR_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x215B8390)

namespace UnityEngine {
namespace offsets {
struct Projector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4142u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B83A0u;
    static constexpr ::std::uintptr_t kRva_get_nearClipPlane = 0x215B82A0u;
    static constexpr ::std::uintptr_t kRva_set_nearClipPlane = 0x215B82B0u;
    static constexpr ::std::uintptr_t kRva_get_farClipPlane = 0x215B82C0u;
    static constexpr ::std::uintptr_t kRva_set_farClipPlane = 0x215B82D0u;
    static constexpr ::std::uintptr_t kRva_get_fieldOfView = 0x215B82E0u;
    static constexpr ::std::uintptr_t kRva_set_fieldOfView = 0x215B82F0u;
    static constexpr ::std::uintptr_t kRva_get_aspectRatio = 0x215B8300u;
    static constexpr ::std::uintptr_t kRva_set_aspectRatio = 0x215B8310u;
    static constexpr ::std::uintptr_t kRva_get_orthographic = 0x215B8320u;
    static constexpr ::std::uintptr_t kRva_set_orthographic = 0x215B8330u;
    static constexpr ::std::uintptr_t kRva_get_orthographicSize = 0x215B8340u;
    static constexpr ::std::uintptr_t kRva_set_orthographicSize = 0x215B8350u;
    static constexpr ::std::uintptr_t kRva_get_ignoreLayers = 0x215B8360u;
    static constexpr ::std::uintptr_t kRva_set_ignoreLayers = 0x215B8370u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x215B8380u;
    static constexpr ::std::uintptr_t kRva_set_material = 0x215B8390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Projector_TypeDefinitionIndex = 4142u;
#pragma pack(push, 1)
class Projector : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x215B82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nearClipPlane"; using Fn = Fn_get_nearClipPlane; };
    ::System::Single get_nearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x215B82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nearClipPlane"; using Fn = Fn_set_nearClipPlane; };
    ::System::Void set_nearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_farClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_farClipPlane { static constexpr ::std::uintptr_t rva = 0x215B82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_farClipPlane"; using Fn = Fn_get_farClipPlane; };
    ::System::Single get_farClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_farClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_farClipPlane { static constexpr ::std::uintptr_t rva = 0x215B82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_farClipPlane"; using Fn = Fn_set_farClipPlane; };
    ::System::Void set_farClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fieldOfView = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fieldOfView { static constexpr ::std::uintptr_t rva = 0x215B82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fieldOfView"; using Fn = Fn_get_fieldOfView; };
    ::System::Single get_fieldOfView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_FIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_FIELDOFVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fieldOfView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fieldOfView { static constexpr ::std::uintptr_t rva = 0x215B82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fieldOfView"; using Fn = Fn_set_fieldOfView; };
    ::System::Void set_fieldOfView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_FIELDOFVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_FIELDOFVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspectRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspectRatio { static constexpr ::std::uintptr_t rva = 0x215B8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspectRatio"; using Fn = Fn_get_aspectRatio; };
    ::System::Single get_aspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_ASPECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_ASPECTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspectRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspectRatio { static constexpr ::std::uintptr_t rva = 0x215B8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspectRatio"; using Fn = Fn_set_aspectRatio; };
    ::System::Void set_aspectRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_ASPECTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_ASPECTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_orthographic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_orthographic { static constexpr ::std::uintptr_t rva = 0x215B8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orthographic"; using Fn = Fn_get_orthographic; };
    ::System::Boolean get_orthographic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_ORTHOGRAPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_ORTHOGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_orthographic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_orthographic { static constexpr ::std::uintptr_t rva = 0x215B8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_orthographic"; using Fn = Fn_set_orthographic; };
    ::System::Void set_orthographic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_ORTHOGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_ORTHOGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_orthographicSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_orthographicSize { static constexpr ::std::uintptr_t rva = 0x215B8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orthographicSize"; using Fn = Fn_get_orthographicSize; };
    ::System::Single get_orthographicSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_ORTHOGRAPHICSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_ORTHOGRAPHICSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_orthographicSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_orthographicSize { static constexpr ::std::uintptr_t rva = 0x215B8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_orthographicSize"; using Fn = Fn_set_orthographicSize; };
    ::System::Void set_orthographicSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_ORTHOGRAPHICSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_ORTHOGRAPHICSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreLayers = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreLayers { static constexpr ::std::uintptr_t rva = 0x215B8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreLayers"; using Fn = Fn_get_ignoreLayers; };
    ::System::Int32 get_ignoreLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_IGNORELAYERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_IGNORELAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreLayers = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ignoreLayers { static constexpr ::std::uintptr_t rva = 0x215B8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreLayers"; using Fn = Fn_set_ignoreLayers; };
    ::System::Void set_ignoreLayers(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_IGNORELAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_IGNORELAYERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x215B8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x215B8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROJECTOR_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROJECTOR_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Projector) == 0x18, "Projector size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
