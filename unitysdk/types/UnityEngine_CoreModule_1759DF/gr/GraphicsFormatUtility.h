#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x21593F40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x21586030)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_TEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x21593F50)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x21593F60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_RENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x21593F70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET_3 UNITYSDK_OFFSET(0x21593F80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSRGBFORMAT_OFFSET UNITYSDK_OFFSET(0x21593FC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x21593FD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x21593FE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCRUNCHFORMAT_OFFSET UNITYSDK_OFFSET(0x21586040)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct GraphicsFormatUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetFormat = 0x21593F40u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat = 0x21586030u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat_Native_TextureFormat = 0x21593F50u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat_2 = 0x21593F60u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat_Native_RenderTextureFormat = 0x21593F70u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat_3 = 0x21593F80u;
    static constexpr ::std::uintptr_t kRva_IsSRGBFormat = 0x21593FC0u;
    static constexpr ::std::uintptr_t kRva_GetRenderTextureFormat = 0x21593FD0u;
    static constexpr ::std::uintptr_t kRva_IsCompressedTextureFormat = 0x21593FE0u;
    static constexpr ::std::uintptr_t kRva_IsCrunchFormat = 0x21586040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicsFormatUtility_TypeDefinitionIndex = 4963u;
#pragma pack(push, 1)
class GraphicsFormatUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_GetFormat { static constexpr ::std::uintptr_t rva = 0x21593F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormat"; using Fn = Fn_GetFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetFormat(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGraphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat { static constexpr ::std::uintptr_t rva = 0x21586030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat"; using Fn = Fn_GetGraphicsFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::TextureFormat a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraphicsFormat_Native_TextureFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat_Native_TextureFormat { static constexpr ::std::uintptr_t rva = 0x21593F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat_Native_TextureFormat"; using Fn = Fn_GetGraphicsFormat_Native_TextureFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_Native_TextureFormat(::UnityEngine::TextureFormat a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_TEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_TEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraphicsFormat_2 = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat_2 { static constexpr ::std::uintptr_t rva = 0x21593F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat"; using Fn = Fn_GetGraphicsFormat_2; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_2(::UnityEngine::RenderTextureFormat a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraphicsFormat_Native_RenderTextureFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat_Native_RenderTextureFormat { static constexpr ::std::uintptr_t rva = 0x21593F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat_Native_RenderTextureFormat"; using Fn = Fn_GetGraphicsFormat_Native_RenderTextureFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_Native_RenderTextureFormat(::UnityEngine::RenderTextureFormat a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_RENDERTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_NATIVE_RENDERTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraphicsFormat_3 = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat_3 { static constexpr ::std::uintptr_t rva = 0x21593F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat"; using Fn = Fn_GetGraphicsFormat_3; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_3(::UnityEngine::RenderTextureFormat a1, ::UnityEngine::RenderTextureReadWrite a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETGRAPHICSFORMAT_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSRGBFormat = ::System::Boolean (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_IsSRGBFormat { static constexpr ::std::uintptr_t rva = 0x21593FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSRGBFormat"; using Fn = Fn_IsSRGBFormat; };
    static ::System::Boolean IsSRGBFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSRGBFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISSRGBFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRenderTextureFormat = ::UnityEngine::RenderTextureFormat (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_GetRenderTextureFormat { static constexpr ::std::uintptr_t rva = 0x21593FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderTextureFormat"; using Fn = Fn_GetRenderTextureFormat; };
    static ::UnityEngine::RenderTextureFormat GetRenderTextureFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETRENDERTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_GETRENDERTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCompressedTextureFormat = ::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*);
    struct Hook_IsCompressedTextureFormat { static constexpr ::std::uintptr_t rva = 0x21593FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompressedTextureFormat"; using Fn = Fn_IsCompressedTextureFormat; };
    static ::System::Boolean IsCompressedTextureFormat(::UnityEngine::TextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCOMPRESSEDTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCrunchFormat = ::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*);
    struct Hook_IsCrunchFormat { static constexpr ::std::uintptr_t rva = 0x21586040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCrunchFormat"; using Fn = Fn_IsCrunchFormat; };
    static ::System::Boolean IsCrunchFormat(::UnityEngine::TextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCRUNCHFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_GRAPHICSFORMATUTILITY_ISCRUNCHFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicsFormatUtility) == 0x10, "GraphicsFormatUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
