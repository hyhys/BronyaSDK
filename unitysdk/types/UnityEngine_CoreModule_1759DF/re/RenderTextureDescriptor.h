#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureCreationFlags.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureMemoryless.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowSamplingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureDimension.h"

#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x3F10560)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F10610)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F10700)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3F107D0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3F10890)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x215C2590)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MSAASAMPLES_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MSAASAMPLES_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_VOLUMEDEPTH_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_VOLUMEDEPTH_OFFSET UNITYSDK_OFFSET(0x24930)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MIPCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MIPCOUNT_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_GRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x15E20)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_GRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x3F103E0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_STENCILFORMAT_OFFSET UNITYSDK_OFFSET(0x15E30)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_COLORFORMAT_OFFSET UNITYSDK_OFFSET(0x3F10410)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_COLORFORMAT_OFFSET UNITYSDK_OFFSET(0x3F10420)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_SRGB_OFFSET UNITYSDK_OFFSET(0x3F10470)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_SRGB_OFFSET UNITYSDK_OFFSET(0x3F10480)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_DEPTHBUFFERBITS_OFFSET UNITYSDK_OFFSET(0x3F104C0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_DEPTHBUFFERBITS_OFFSET UNITYSDK_OFFSET(0x3F10530)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x191C0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x30ED0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_SHADOWSAMPLINGMODE_OFFSET UNITYSDK_OFFSET(0x191D0)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_SHADOWSAMPLINGMODE_OFFSET UNITYSDK_OFFSET(0x2470720)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0xB320)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MEMORYLESS_OFFSET UNITYSDK_OFFSET(0x1E450)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MEMORYLESS_OFFSET UNITYSDK_OFFSET(0x27050)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SETORCLEARRENDERTEXTURECREATIONFLAG_OFFSET UNITYSDK_OFFSET(0x3F10930)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_USEMIPMAP_OFFSET UNITYSDK_OFFSET(0x3F10950)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_AUTOGENERATEMIPS_OFFSET UNITYSDK_OFFSET(0x3F10960)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_ENABLERANDOMWRITE_OFFSET UNITYSDK_OFFSET(0x3F10970)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_CREATEDFROMSCRIPT_OFFSET UNITYSDK_OFFSET(0x3F10990)
#define UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_USEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x3F109B0)

namespace UnityEngine {
namespace offsets {
struct RenderTextureDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4203u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__width_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__height_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__msaaSamples_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__volumeDepth_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField__mipCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__graphicsFormat = 0x14u;
    static constexpr ::std::size_t kField__stencilFormat_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__depthBufferBits = 0x1Cu;
    static constexpr ::std::size_t kField__dimension_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__shadowSamplingMode_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__flags = 0x28u;
    static constexpr ::std::size_t kField__memoryless_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_depthFormatBits = 0x84E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F10560u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F10610u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F10700u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3F107D0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3F10890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215C2590u;
    static constexpr ::std::uintptr_t kRva_get_width = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_width = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_height = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_height = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_msaaSamples = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_msaaSamples = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_volumeDepth = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_volumeDepth = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_mipCount = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_mipCount = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_graphicsFormat = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_set_graphicsFormat = 0x3F103E0u;
    static constexpr ::std::uintptr_t kRva_get_stencilFormat = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_colorFormat = 0x3F10410u;
    static constexpr ::std::uintptr_t kRva_set_colorFormat = 0x3F10420u;
    static constexpr ::std::uintptr_t kRva_get_sRGB = 0x3F10470u;
    static constexpr ::std::uintptr_t kRva_set_sRGB = 0x3F10480u;
    static constexpr ::std::uintptr_t kRva_get_depthBufferBits = 0x3F104C0u;
    static constexpr ::std::uintptr_t kRva_set_depthBufferBits = 0x3F10530u;
    static constexpr ::std::uintptr_t kRva_get_dimension = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_set_dimension = 0x30ED0u;
    static constexpr ::std::uintptr_t kRva_get_shadowSamplingMode = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_set_shadowSamplingMode = 0x2470720u;
    static constexpr ::std::uintptr_t kRva_get_flags = 0xB320u;
    static constexpr ::std::uintptr_t kRva_get_memoryless = 0x1E450u;
    static constexpr ::std::uintptr_t kRva_set_memoryless = 0x27050u;
    static constexpr ::std::uintptr_t kRva_SetOrClearRenderTextureCreationFlag = 0x3F10930u;
    static constexpr ::std::uintptr_t kRva_set_useMipMap = 0x3F10950u;
    static constexpr ::std::uintptr_t kRva_set_autoGenerateMips = 0x3F10960u;
    static constexpr ::std::uintptr_t kRva_set_enableRandomWrite = 0x3F10970u;
    static constexpr ::std::uintptr_t kRva_set_createdFromScript = 0x3F10990u;
    static constexpr ::std::uintptr_t kRva_set_useDynamicScale = 0x3F109B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTextureDescriptor_TypeDefinitionIndex = 4203u;
#pragma pack(push, 1)
struct RenderTextureDescriptor {
    ::System::Int32 _width_k_u_BackingField; // 0x0
    ::System::Int32 _height_k_u_BackingField; // 0x4
    ::System::Int32 _msaaSamples_k_u_BackingField; // 0x8
    ::System::Int32 _volumeDepth_k_u_BackingField; // 0xC
    ::System::Int32 _mipCount_k_u_BackingField; // 0x10
    ::UnityEngine::Experimental::Rendering::GraphicsFormat _graphicsFormat; // 0x14
    ::UnityEngine::Experimental::Rendering::GraphicsFormat _stencilFormat_k_u_BackingField; // 0x18
    ::System::Int32 _depthBufferBits; // 0x1C
    ::UnityEngine::Rendering::TextureDimension _dimension_k_u_BackingField; // 0x20
    ::UnityEngine::Rendering::ShadowSamplingMode _shadowSamplingMode_k_u_BackingField; // 0x24
    ::UnityEngine::RenderTextureCreationFlags _flags; // 0x28
    ::UnityEngine::RenderTextureMemoryless _memoryless_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_depthFormatBits() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RenderTextureDescriptor_TypeDefinitionIndex, 0x84E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F10560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F10610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::RenderTextureFormat a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F10700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3F107D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::RenderTextureFormat a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3F10890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215C2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Int32 get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Int32 get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_msaaSamples = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_msaaSamples { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_msaaSamples"; using Fn = Fn_get_msaaSamples; };
    ::System::Int32 get_msaaSamples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MSAASAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MSAASAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_msaaSamples = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_msaaSamples { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_msaaSamples"; using Fn = Fn_set_msaaSamples; };
    ::System::Void set_msaaSamples(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MSAASAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MSAASAMPLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_volumeDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_volumeDepth { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_volumeDepth"; using Fn = Fn_get_volumeDepth; };
    ::System::Int32 get_volumeDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_VOLUMEDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_VOLUMEDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_volumeDepth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_volumeDepth { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_volumeDepth"; using Fn = Fn_set_volumeDepth; };
    ::System::Void set_volumeDepth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_VOLUMEDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_VOLUMEDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mipCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mipCount"; using Fn = Fn_get_mipCount; };
    ::System::Int32 get_mipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mipCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_mipCount { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mipCount"; using Fn = Fn_set_mipCount; };
    ::System::Void set_mipCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MIPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MIPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_graphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_graphicsFormat { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsFormat"; using Fn = Fn_get_graphicsFormat; };
    ::UnityEngine::Experimental::Rendering::GraphicsFormat get_graphicsFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_GRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_GRAPHICSFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_graphicsFormat = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_set_graphicsFormat { static constexpr ::std::uintptr_t rva = 0x3F103E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_graphicsFormat"; using Fn = Fn_set_graphicsFormat; };
    ::System::Void set_graphicsFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_GRAPHICSFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_GRAPHICSFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stencilFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_stencilFormat { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stencilFormat"; using Fn = Fn_get_stencilFormat; };
    ::UnityEngine::Experimental::Rendering::GraphicsFormat get_stencilFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_STENCILFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_STENCILFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorFormat = ::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorFormat { static constexpr ::std::uintptr_t rva = 0x3F10410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorFormat"; using Fn = Fn_get_colorFormat; };
    ::UnityEngine::RenderTextureFormat get_colorFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_COLORFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_COLORFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorFormat = ::System::Void (*)(void*, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_set_colorFormat { static constexpr ::std::uintptr_t rva = 0x3F10420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorFormat"; using Fn = Fn_set_colorFormat; };
    ::System::Void set_colorFormat(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_COLORFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_COLORFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sRGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_sRGB { static constexpr ::std::uintptr_t rva = 0x3F10470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sRGB"; using Fn = Fn_get_sRGB; };
    ::System::Boolean get_sRGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_SRGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_SRGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sRGB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_sRGB { static constexpr ::std::uintptr_t rva = 0x3F10480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sRGB"; using Fn = Fn_set_sRGB; };
    ::System::Void set_sRGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_SRGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_SRGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthBufferBits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthBufferBits { static constexpr ::std::uintptr_t rva = 0x3F104C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthBufferBits"; using Fn = Fn_get_depthBufferBits; };
    ::System::Int32 get_depthBufferBits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_DEPTHBUFFERBITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_DEPTHBUFFERBITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depthBufferBits = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_depthBufferBits { static constexpr ::std::uintptr_t rva = 0x3F10530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depthBufferBits"; using Fn = Fn_set_depthBufferBits; };
    ::System::Void set_depthBufferBits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_DEPTHBUFFERBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_DEPTHBUFFERBITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dimension = ::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*);
    struct Hook_get_dimension { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dimension"; using Fn = Fn_get_dimension; };
    ::UnityEngine::Rendering::TextureDimension get_dimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_DIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_DIMENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dimension = ::System::Void (*)(void*, ::UnityEngine::Rendering::TextureDimension, const ::MethodInfo*);
    struct Hook_set_dimension { static constexpr ::std::uintptr_t rva = 0x30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dimension"; using Fn = Fn_set_dimension; };
    ::System::Void set_dimension(::UnityEngine::Rendering::TextureDimension a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_DIMENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::TextureDimension, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_DIMENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowSamplingMode = ::UnityEngine::Rendering::ShadowSamplingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowSamplingMode { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowSamplingMode"; using Fn = Fn_get_shadowSamplingMode; };
    ::UnityEngine::Rendering::ShadowSamplingMode get_shadowSamplingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_SHADOWSAMPLINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShadowSamplingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_SHADOWSAMPLINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowSamplingMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShadowSamplingMode, const ::MethodInfo*);
    struct Hook_set_shadowSamplingMode { static constexpr ::std::uintptr_t rva = 0x2470720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowSamplingMode"; using Fn = Fn_set_shadowSamplingMode; };
    ::System::Void set_shadowSamplingMode(::UnityEngine::Rendering::ShadowSamplingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_SHADOWSAMPLINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShadowSamplingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_SHADOWSAMPLINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flags = ::UnityEngine::RenderTextureCreationFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_flags { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flags"; using Fn = Fn_get_flags; };
    ::UnityEngine::RenderTextureCreationFlags get_flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureCreationFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_memoryless = ::UnityEngine::RenderTextureMemoryless (*)(void*, const ::MethodInfo*);
    struct Hook_get_memoryless { static constexpr ::std::uintptr_t rva = 0x1E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_memoryless"; using Fn = Fn_get_memoryless; };
    ::UnityEngine::RenderTextureMemoryless get_memoryless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MEMORYLESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureMemoryless (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_GET_MEMORYLESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_memoryless = ::System::Void (*)(void*, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*);
    struct Hook_set_memoryless { static constexpr ::std::uintptr_t rva = 0x27050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_memoryless"; using Fn = Fn_set_memoryless; };
    ::System::Void set_memoryless(::UnityEngine::RenderTextureMemoryless a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MEMORYLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_MEMORYLESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrClearRenderTextureCreationFlag = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::RenderTextureCreationFlags, const ::MethodInfo*);
    struct Hook_SetOrClearRenderTextureCreationFlag { static constexpr ::std::uintptr_t rva = 0x3F10930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrClearRenderTextureCreationFlag"; using Fn = Fn_SetOrClearRenderTextureCreationFlag; };
    ::System::Void SetOrClearRenderTextureCreationFlag(::System::Boolean a1, ::UnityEngine::RenderTextureCreationFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SETORCLEARRENDERTEXTURECREATIONFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::RenderTextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SETORCLEARRENDERTEXTURECREATIONFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_useMipMap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useMipMap { static constexpr ::std::uintptr_t rva = 0x3F10950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useMipMap"; using Fn = Fn_set_useMipMap; };
    ::System::Void set_useMipMap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_USEMIPMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_USEMIPMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_autoGenerateMips = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoGenerateMips { static constexpr ::std::uintptr_t rva = 0x3F10960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoGenerateMips"; using Fn = Fn_set_autoGenerateMips; };
    ::System::Void set_autoGenerateMips(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_AUTOGENERATEMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_AUTOGENERATEMIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_enableRandomWrite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableRandomWrite { static constexpr ::std::uintptr_t rva = 0x3F10970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableRandomWrite"; using Fn = Fn_set_enableRandomWrite; };
    ::System::Void set_enableRandomWrite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_ENABLERANDOMWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_ENABLERANDOMWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_createdFromScript = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_createdFromScript { static constexpr ::std::uintptr_t rva = 0x3F10990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_createdFromScript"; using Fn = Fn_set_createdFromScript; };
    ::System::Void set_createdFromScript(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_CREATEDFROMSCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_CREATEDFROMSCRIPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_useDynamicScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useDynamicScale { static constexpr ::std::uintptr_t rva = 0x3F109B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useDynamicScale"; using Fn = Fn_set_useDynamicScale; };
    ::System::Void set_useDynamicScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_USEDYNAMICSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTUREDESCRIPTOR_SET_USEDYNAMICSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTextureDescriptor) == 0x30, "RenderTextureDescriptor size mismatch");
static_assert(offsetof(RenderTextureDescriptor, _width_k_u_BackingField) == 0x0, "RenderTextureDescriptor._width_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _height_k_u_BackingField) == 0x4, "RenderTextureDescriptor._height_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _msaaSamples_k_u_BackingField) == 0x8, "RenderTextureDescriptor._msaaSamples_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _volumeDepth_k_u_BackingField) == 0xC, "RenderTextureDescriptor._volumeDepth_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _mipCount_k_u_BackingField) == 0x10, "RenderTextureDescriptor._mipCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _graphicsFormat) == 0x14, "RenderTextureDescriptor._graphicsFormat offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _stencilFormat_k_u_BackingField) == 0x18, "RenderTextureDescriptor._stencilFormat_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _depthBufferBits) == 0x1C, "RenderTextureDescriptor._depthBufferBits offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _dimension_k_u_BackingField) == 0x20, "RenderTextureDescriptor._dimension_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _shadowSamplingMode_k_u_BackingField) == 0x24, "RenderTextureDescriptor._shadowSamplingMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _flags) == 0x28, "RenderTextureDescriptor._flags offset mismatch");
static_assert(offsetof(RenderTextureDescriptor, _memoryless_k_u_BackingField) == 0x2C, "RenderTextureDescriptor._memoryless_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
