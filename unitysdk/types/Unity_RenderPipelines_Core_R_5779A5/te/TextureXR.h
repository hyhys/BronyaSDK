#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_TEXTUREXR_CCTOR_OFFSET UNITYSDK_OFFSET(0x21474DC0)
#define UNITYENGINE_RENDERING_TEXTUREXR_SET_MAXVIEWS_OFFSET UNITYSDK_OFFSET(0x214734C0)
#define UNITYENGINE_RENDERING_TEXTUREXR_GET_SLICES_OFFSET UNITYSDK_OFFSET(0x21473520)
#define UNITYENGINE_RENDERING_TEXTUREXR_GET_USETEXARRAY_OFFSET UNITYSDK_OFFSET(0x21473580)
#define UNITYENGINE_RENDERING_TEXTUREXR_GET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x214735B0)
#define UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKUINTTEXTURE_OFFSET UNITYSDK_OFFSET(0x21473630)
#define UNITYENGINE_RENDERING_TEXTUREXR_GETCLEARTEXTURE_OFFSET UNITYSDK_OFFSET(0x214736E0)
#define UNITYENGINE_RENDERING_TEXTUREXR_GETMAGENTATEXTURE_OFFSET UNITYSDK_OFFSET(0x21473790)
#define UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKTEXTURE_OFFSET UNITYSDK_OFFSET(0x21473840)
#define UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKTEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x214738F0)
#define UNITYENGINE_RENDERING_TEXTUREXR_GETWHITETEXTURE_OFFSET UNITYSDK_OFFSET(0x21473950)
#define UNITYENGINE_RENDERING_TEXTUREXR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x21473A00)
#define UNITYENGINE_RENDERING_TEXTUREXR_CREATETEXTURE2DARRAYFROMTEXTURE2D_OFFSET UNITYSDK_OFFSET(0x21474BA0)
#define UNITYENGINE_RENDERING_TEXTUREXR_CREATEBLACKUINTTEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x21474540)
#define UNITYENGINE_RENDERING_TEXTUREXR_CREATEBLACKUINTTEXTURE_OFFSET UNITYSDK_OFFSET(0x21474870)

namespace UnityEngine::Rendering {
namespace offsets {
struct TextureXR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BlackUIntTextureRTH = 0x3BDB0u;
    static constexpr ::std::uint32_t kStatic_m_BlackTexture2DArray = 0x3BDB8u;
    static constexpr ::std::uint32_t kStatic_m_BlackUIntTexture2DArray = 0x3BDC0u;
    static constexpr ::std::uint32_t kStatic_m_BlackTexture2DArrayRTH = 0x3BDC8u;
    static constexpr ::std::uint32_t kStatic_m_MagentaTexture2DArrayRTH = 0x3BDD0u;
    static constexpr ::std::uint32_t kStatic_m_WhiteTexture2DArrayRTH = 0x3BDD8u;
    static constexpr ::std::uint32_t kStatic_m_ClearTexture = 0x3BDE0u;
    static constexpr ::std::uint32_t kStatic_m_WhiteTextureRTH = 0x3BDE8u;
    static constexpr ::std::uint32_t kStatic_m_MagentaTexture = 0x3BDF0u;
    static constexpr ::std::uint32_t kStatic_m_MagentaTexture2DArray = 0x3BDF8u;
    static constexpr ::std::uint32_t kStatic_m_WhiteTexture2DArray = 0x3BE00u;
    static constexpr ::std::uint32_t kStatic_m_ClearTexture2DArray = 0x3BE08u;
    static constexpr ::std::uint32_t kStatic_m_BlackTextureRTH = 0x3BE10u;
    static constexpr ::std::uint32_t kStatic_m_MagentaTextureRTH = 0x3BE18u;
    static constexpr ::std::uint32_t kStatic_m_ClearTextureRTH = 0x3BE20u;
    static constexpr ::std::uint32_t kStatic_m_BlackUIntTexture2DArrayRTH = 0x3BE28u;
    static constexpr ::std::uint32_t kStatic_m_BlackUIntTexture = 0x3BE30u;
    static constexpr ::std::uint32_t kStatic_m_ClearTexture2DArrayRTH = 0x3BE38u;
    static constexpr ::std::uint32_t kStatic_m_MaxViews = 0xE010u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21474DC0u;
    static constexpr ::std::uintptr_t kRva_set_maxViews = 0x214734C0u;
    static constexpr ::std::uintptr_t kRva_get_slices = 0x21473520u;
    static constexpr ::std::uintptr_t kRva_get_useTexArray = 0x21473580u;
    static constexpr ::std::uintptr_t kRva_get_dimension = 0x214735B0u;
    static constexpr ::std::uintptr_t kRva_GetBlackUIntTexture = 0x21473630u;
    static constexpr ::std::uintptr_t kRva_GetClearTexture = 0x214736E0u;
    static constexpr ::std::uintptr_t kRva_GetMagentaTexture = 0x21473790u;
    static constexpr ::std::uintptr_t kRva_GetBlackTexture = 0x21473840u;
    static constexpr ::std::uintptr_t kRva_GetBlackTextureArray = 0x214738F0u;
    static constexpr ::std::uintptr_t kRva_GetWhiteTexture = 0x21473950u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x21473A00u;
    static constexpr ::std::uintptr_t kRva_CreateTexture2DArrayFromTexture2D = 0x21474BA0u;
    static constexpr ::std::uintptr_t kRva_CreateBlackUIntTextureArray = 0x21474540u;
    static constexpr ::std::uintptr_t kRva_CreateBlackUintTexture = 0x21474870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureXR_TypeDefinitionIndex = 37273u;
#pragma pack(push, 1)
class TextureXR : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_BlackUIntTextureRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDB0u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2DArray** StaticGet_m_BlackTexture2DArray() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2DArray**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDB8u));
    }
    [[nodiscard]] static ::UnityEngine::Texture** StaticGet_m_BlackUIntTexture2DArray() noexcept {
        return reinterpret_cast<::UnityEngine::Texture**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDC0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_BlackTexture2DArrayRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDC8u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_MagentaTexture2DArrayRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDD0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_WhiteTexture2DArrayRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDD8u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2D** StaticGet_m_ClearTexture() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2D**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDE0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_WhiteTextureRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDE8u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2D** StaticGet_m_MagentaTexture() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2D**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDF0u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2DArray** StaticGet_m_MagentaTexture2DArray() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2DArray**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BDF8u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2DArray** StaticGet_m_WhiteTexture2DArray() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2DArray**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE00u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2DArray** StaticGet_m_ClearTexture2DArray() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2DArray**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE08u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_BlackTextureRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE10u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_MagentaTextureRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE18u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_ClearTextureRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE20u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_BlackUIntTexture2DArrayRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE28u));
    }
    [[nodiscard]] static ::UnityEngine::Texture** StaticGet_m_BlackUIntTexture() noexcept {
        return reinterpret_cast<::UnityEngine::Texture**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE30u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RTHandle** StaticGet_m_ClearTexture2DArrayRTH() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RTHandle**>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0x3BE38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaxViews() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TextureXR_TypeDefinitionIndex, 0xE010u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21474DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_maxViews = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxViews { static constexpr ::std::uintptr_t rva = 0x214734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxViews"; using Fn = Fn_set_maxViews; };
    static ::System::Void set_maxViews(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_SET_MAXVIEWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_SET_MAXVIEWS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_slices = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_slices { static constexpr ::std::uintptr_t rva = 0x21473520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_slices"; using Fn = Fn_get_slices; };
    static ::System::Int32 get_slices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GET_SLICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GET_SLICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_useTexArray = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_useTexArray { static constexpr ::std::uintptr_t rva = 0x21473580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useTexArray"; using Fn = Fn_get_useTexArray; };
    static ::System::Boolean get_useTexArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GET_USETEXARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GET_USETEXARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_dimension = ::UnityEngine::Rendering::TextureDimension (*)(const ::MethodInfo*);
    struct Hook_get_dimension { static constexpr ::std::uintptr_t rva = 0x214735B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dimension"; using Fn = Fn_get_dimension; };
    static ::UnityEngine::Rendering::TextureDimension get_dimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GET_DIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GET_DIMENSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBlackUIntTexture = ::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*);
    struct Hook_GetBlackUIntTexture { static constexpr ::std::uintptr_t rva = 0x21473630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlackUIntTexture"; using Fn = Fn_GetBlackUIntTexture; };
    static ::UnityEngine::Rendering::RTHandle* GetBlackUIntTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKUINTTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKUINTTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetClearTexture = ::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*);
    struct Hook_GetClearTexture { static constexpr ::std::uintptr_t rva = 0x214736E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClearTexture"; using Fn = Fn_GetClearTexture; };
    static ::UnityEngine::Rendering::RTHandle* GetClearTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GETCLEARTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GETCLEARTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMagentaTexture = ::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*);
    struct Hook_GetMagentaTexture { static constexpr ::std::uintptr_t rva = 0x21473790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagentaTexture"; using Fn = Fn_GetMagentaTexture; };
    static ::UnityEngine::Rendering::RTHandle* GetMagentaTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GETMAGENTATEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GETMAGENTATEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBlackTexture = ::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*);
    struct Hook_GetBlackTexture { static constexpr ::std::uintptr_t rva = 0x21473840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlackTexture"; using Fn = Fn_GetBlackTexture; };
    static ::UnityEngine::Rendering::RTHandle* GetBlackTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBlackTextureArray = ::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*);
    struct Hook_GetBlackTextureArray { static constexpr ::std::uintptr_t rva = 0x214738F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlackTextureArray"; using Fn = Fn_GetBlackTextureArray; };
    static ::UnityEngine::Rendering::RTHandle* GetBlackTextureArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKTEXTUREARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GETBLACKTEXTUREARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetWhiteTexture = ::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*);
    struct Hook_GetWhiteTexture { static constexpr ::std::uintptr_t rva = 0x21473950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWhiteTexture"; using Fn = Fn_GetWhiteTexture; };
    static ::UnityEngine::Rendering::RTHandle* GetWhiteTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_GETWHITETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_GETWHITETEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x21473A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::ComputeShader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_INITIALIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateTexture2DArrayFromTexture2D = ::UnityEngine::Texture2DArray* (*)(::UnityEngine::Texture2D*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTexture2DArrayFromTexture2D { static constexpr ::std::uintptr_t rva = 0x21474BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTexture2DArrayFromTexture2D"; using Fn = Fn_CreateTexture2DArrayFromTexture2D; };
    static ::UnityEngine::Texture2DArray* CreateTexture2DArrayFromTexture2D(::UnityEngine::Texture2D* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_CREATETEXTURE2DARRAYFROMTEXTURE2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2DArray* (*)(::UnityEngine::Texture2D*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_CREATETEXTURE2DARRAYFROMTEXTURE2D_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBlackUIntTextureArray = ::UnityEngine::Texture* (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, const ::MethodInfo*);
    struct Hook_CreateBlackUIntTextureArray { static constexpr ::std::uintptr_t rva = 0x21474540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlackUIntTextureArray"; using Fn = Fn_CreateBlackUIntTextureArray; };
    static ::UnityEngine::Texture* CreateBlackUIntTextureArray(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::ComputeShader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_CREATEBLACKUINTTEXTUREARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_CREATEBLACKUINTTEXTUREARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBlackUintTexture = ::UnityEngine::Texture* (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, const ::MethodInfo*);
    struct Hook_CreateBlackUintTexture { static constexpr ::std::uintptr_t rva = 0x21474870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlackUintTexture"; using Fn = Fn_CreateBlackUintTexture; };
    static ::UnityEngine::Texture* CreateBlackUintTexture(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::ComputeShader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_TEXTUREXR_CREATEBLACKUINTTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_TEXTUREXR_CREATEBLACKUINTTEXTURE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureXR) == 0x10, "TextureXR size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
