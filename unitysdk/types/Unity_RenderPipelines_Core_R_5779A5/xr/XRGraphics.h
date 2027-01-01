#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define UNITYENGINE_RENDERING_XRGRAPHICS_CTOR_OFFSET UNITYSDK_OFFSET(0x2148CD20)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTURERESOLUTIONSCALE_OFFSET UNITYSDK_OFFSET(0x2148CBA0)
#define UNITYENGINE_RENDERING_XRGRAPHICS_SET_EYETEXTURERESOLUTIONSCALE_OFFSET UNITYSDK_OFFSET(0x2148CBB0)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_RENDERVIEWPORTSCALE_OFFSET UNITYSDK_OFFSET(0x2148CBC0)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2148CBD0)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_ISDEVICEACTIVE_OFFSET UNITYSDK_OFFSET(0x2148CBE0)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_LOADEDDEVICENAME_OFFSET UNITYSDK_OFFSET(0x2148CBF0)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_SUPPORTEDDEVICES_OFFSET UNITYSDK_OFFSET(0x2148CC30)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_STEREORENDERINGMODE_OFFSET UNITYSDK_OFFSET(0x2148CC50)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x2148CC60)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREWIDTH_OFFSET UNITYSDK_OFFSET(0x2148CD00)
#define UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREHEIGHT_OFFSET UNITYSDK_OFFSET(0x2148CD10)

namespace UnityEngine::Rendering {
namespace offsets {
struct XRGraphics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148CD20u;
    static constexpr ::std::uintptr_t kRva_get_eyeTextureResolutionScale = 0x2148CBA0u;
    static constexpr ::std::uintptr_t kRva_set_eyeTextureResolutionScale = 0x2148CBB0u;
    static constexpr ::std::uintptr_t kRva_get_renderViewportScale = 0x2148CBC0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x2148CBD0u;
    static constexpr ::std::uintptr_t kRva_get_isDeviceActive = 0x2148CBE0u;
    static constexpr ::std::uintptr_t kRva_get_loadedDeviceName = 0x2148CBF0u;
    static constexpr ::std::uintptr_t kRva_get_supportedDevices = 0x2148CC30u;
    static constexpr ::std::uintptr_t kRva_get_stereoRenderingMode = 0x2148CC50u;
    static constexpr ::std::uintptr_t kRva_get_eyeTextureDesc = 0x2148CC60u;
    static constexpr ::std::uintptr_t kRva_get_eyeTextureWidth = 0x2148CD00u;
    static constexpr ::std::uintptr_t kRva_get_eyeTextureHeight = 0x2148CD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XRGraphics_TypeDefinitionIndex = 37198u;
#pragma pack(push, 1)
class XRGraphics : public ::Il2CppObject {
public:
    using StereoRenderingMode = ::UnityEngine::Rendering::XRGraphics__StereoRenderingMode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eyeTextureResolutionScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_eyeTextureResolutionScale { static constexpr ::std::uintptr_t rva = 0x2148CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eyeTextureResolutionScale"; using Fn = Fn_get_eyeTextureResolutionScale; };
    static ::System::Single get_eyeTextureResolutionScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTURERESOLUTIONSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTURERESOLUTIONSCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_eyeTextureResolutionScale = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_eyeTextureResolutionScale { static constexpr ::std::uintptr_t rva = 0x2148CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eyeTextureResolutionScale"; using Fn = Fn_set_eyeTextureResolutionScale; };
    static ::System::Void set_eyeTextureResolutionScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_SET_EYETEXTURERESOLUTIONSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_SET_EYETEXTURERESOLUTIONSCALE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_renderViewportScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_renderViewportScale { static constexpr ::std::uintptr_t rva = 0x2148CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderViewportScale"; using Fn = Fn_get_renderViewportScale; };
    static ::System::Single get_renderViewportScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_RENDERVIEWPORTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_RENDERVIEWPORTSCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x2148CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    static ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_ENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_isDeviceActive = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isDeviceActive { static constexpr ::std::uintptr_t rva = 0x2148CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDeviceActive"; using Fn = Fn_get_isDeviceActive; };
    static ::System::Boolean get_isDeviceActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_ISDEVICEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_ISDEVICEACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_loadedDeviceName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_loadedDeviceName { static constexpr ::std::uintptr_t rva = 0x2148CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loadedDeviceName"; using Fn = Fn_get_loadedDeviceName; };
    static ::System::String* get_loadedDeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_LOADEDDEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_LOADEDDEVICENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportedDevices = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_supportedDevices { static constexpr ::std::uintptr_t rva = 0x2148CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportedDevices"; using Fn = Fn_get_supportedDevices; };
    static ::Il2CppArray<::System::String*>* get_supportedDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_SUPPORTEDDEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_SUPPORTEDDEVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_stereoRenderingMode = ::UnityEngine::Rendering::XRGraphics__StereoRenderingMode (*)(const ::MethodInfo*);
    struct Hook_get_stereoRenderingMode { static constexpr ::std::uintptr_t rva = 0x2148CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stereoRenderingMode"; using Fn = Fn_get_stereoRenderingMode; };
    static ::UnityEngine::Rendering::XRGraphics__StereoRenderingMode get_stereoRenderingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_STEREORENDERINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::XRGraphics__StereoRenderingMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_STEREORENDERINGMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_eyeTextureDesc = ::UnityEngine::RenderTextureDescriptor (*)(const ::MethodInfo*);
    struct Hook_get_eyeTextureDesc { static constexpr ::std::uintptr_t rva = 0x2148CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eyeTextureDesc"; using Fn = Fn_get_eyeTextureDesc; };
    static ::UnityEngine::RenderTextureDescriptor get_eyeTextureDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureDescriptor (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREDESC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_eyeTextureWidth = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_eyeTextureWidth { static constexpr ::std::uintptr_t rva = 0x2148CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eyeTextureWidth"; using Fn = Fn_get_eyeTextureWidth; };
    static ::System::Int32 get_eyeTextureWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREWIDTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_eyeTextureHeight = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_eyeTextureHeight { static constexpr ::std::uintptr_t rva = 0x2148CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eyeTextureHeight"; using Fn = Fn_get_eyeTextureHeight; };
    static ::System::Int32 get_eyeTextureHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_XRGRAPHICS_GET_EYETEXTUREHEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XRGraphics) == 0x10, "XRGraphics size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
