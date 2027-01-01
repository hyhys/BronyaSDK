#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_TEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x215DA100)
#define UNITYENGINE_TEXTURE_CCTOR_OFFSET UNITYSDK_OFFSET(0x215DAE00)
#define UNITYENGINE_TEXTURE_GET_MASTERTEXTURELIMIT_OFFSET UNITYSDK_OFFSET(0x215DA110)
#define UNITYENGINE_TEXTURE_SET_MASTERTEXTURELIMIT_OFFSET UNITYSDK_OFFSET(0x215DA120)
#define UNITYENGINE_TEXTURE_GET_MIPMAPCOUNT_OFFSET UNITYSDK_OFFSET(0x215DA130)
#define UNITYENGINE_TEXTURE_GET_ANISOTROPICFILTERING_OFFSET UNITYSDK_OFFSET(0x215DA140)
#define UNITYENGINE_TEXTURE_SET_ANISOTROPICFILTERING_OFFSET UNITYSDK_OFFSET(0x215DA150)
#define UNITYENGINE_TEXTURE_SETGLOBALANISOTROPICFILTERINGLIMITS_OFFSET UNITYSDK_OFFSET(0x215DA160)
#define UNITYENGINE_TEXTURE_GET_GRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x215DA170)
#define UNITYENGINE_TEXTURE_GETDATAWIDTH_OFFSET UNITYSDK_OFFSET(0x215DA180)
#define UNITYENGINE_TEXTURE_GETDATAHEIGHT_OFFSET UNITYSDK_OFFSET(0x215DA190)
#define UNITYENGINE_TEXTURE_GETDIMENSION_OFFSET UNITYSDK_OFFSET(0x215DA1A0)
#define UNITYENGINE_TEXTURE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x215D6E10)
#define UNITYENGINE_TEXTURE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x215DA1B0)
#define UNITYENGINE_TEXTURE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x215D6E20)
#define UNITYENGINE_TEXTURE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x215DA200)
#define UNITYENGINE_TEXTURE_GET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x215DA250)
#define UNITYENGINE_TEXTURE_SET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x215DA260)
#define UNITYENGINE_TEXTURE_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x215DA2B0)
#define UNITYENGINE_TEXTURE_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x215DA2C0)
#define UNITYENGINE_TEXTURE_SET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x215DA2D0)
#define UNITYENGINE_TEXTURE_GET_WRAPMODEU_OFFSET UNITYSDK_OFFSET(0x215DA2E0)
#define UNITYENGINE_TEXTURE_SET_WRAPMODEU_OFFSET UNITYSDK_OFFSET(0x215DA2F0)
#define UNITYENGINE_TEXTURE_GET_WRAPMODEV_OFFSET UNITYSDK_OFFSET(0x215DA300)
#define UNITYENGINE_TEXTURE_SET_WRAPMODEV_OFFSET UNITYSDK_OFFSET(0x215DA310)
#define UNITYENGINE_TEXTURE_GET_WRAPMODEW_OFFSET UNITYSDK_OFFSET(0x215DA320)
#define UNITYENGINE_TEXTURE_SET_WRAPMODEW_OFFSET UNITYSDK_OFFSET(0x215DA330)
#define UNITYENGINE_TEXTURE_GET_FILTERMODE_OFFSET UNITYSDK_OFFSET(0x215DA340)
#define UNITYENGINE_TEXTURE_SET_FILTERMODE_OFFSET UNITYSDK_OFFSET(0x215DA350)
#define UNITYENGINE_TEXTURE_GET_ANISOLEVEL_OFFSET UNITYSDK_OFFSET(0x215DA360)
#define UNITYENGINE_TEXTURE_SET_ANISOLEVEL_OFFSET UNITYSDK_OFFSET(0x215DA370)
#define UNITYENGINE_TEXTURE_GET_MIPMAPBIAS_OFFSET UNITYSDK_OFFSET(0x215DA380)
#define UNITYENGINE_TEXTURE_SET_MIPMAPBIAS_OFFSET UNITYSDK_OFFSET(0x215DA390)
#define UNITYENGINE_TEXTURE_GET_TEXELSIZE_OFFSET UNITYSDK_OFFSET(0x215DA3A0)
#define UNITYENGINE_TEXTURE_GETNATIVETEXTUREPTR_OFFSET UNITYSDK_OFFSET(0x215DA3E0)
#define UNITYENGINE_TEXTURE_GETNATIVETEXTUREID_OFFSET UNITYSDK_OFFSET(0x215DA3F0)
#define UNITYENGINE_TEXTURE_GET_UPDATECOUNT_OFFSET UNITYSDK_OFFSET(0x215DA400)
#define UNITYENGINE_TEXTURE_INCREMENTUPDATECOUNT_OFFSET UNITYSDK_OFFSET(0x215DA410)
#define UNITYENGINE_TEXTURE_INTERNAL_GETACTIVETEXTURECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x215DA420)
#define UNITYENGINE_TEXTURE_GET_ACTIVETEXTURECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x215DA430)
#define UNITYENGINE_TEXTURE_GET_TOTALTEXTUREMEMORY_OFFSET UNITYSDK_OFFSET(0x215DA450)
#define UNITYENGINE_TEXTURE_GET_DESIREDTEXTUREMEMORY_OFFSET UNITYSDK_OFFSET(0x215DA460)
#define UNITYENGINE_TEXTURE_GET_TARGETTEXTUREMEMORY_OFFSET UNITYSDK_OFFSET(0x215DA470)
#define UNITYENGINE_TEXTURE_GET_CURRENTTEXTUREMEMORY_OFFSET UNITYSDK_OFFSET(0x215DA480)
#define UNITYENGINE_TEXTURE_GET_NONSTREAMINGTEXTUREMEMORY_OFFSET UNITYSDK_OFFSET(0x215DA490)
#define UNITYENGINE_TEXTURE_GET_STREAMINGMIPMAPUPLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x215DA4A0)
#define UNITYENGINE_TEXTURE_GET_STREAMINGRENDERERCOUNT_OFFSET UNITYSDK_OFFSET(0x215DA4B0)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x215DA4C0)
#define UNITYENGINE_TEXTURE_GET_NONSTREAMINGTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x215DA4D0)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREPENDINGLOADCOUNT_OFFSET UNITYSDK_OFFSET(0x215DA4E0)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURELOADINGCOUNT_OFFSET UNITYSDK_OFFSET(0x215DA4F0)
#define UNITYENGINE_TEXTURE_SETSTREAMINGTEXTUREMATERIALDEBUGPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215DA500)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREFORCELOADALL_OFFSET UNITYSDK_OFFSET(0x215DA510)
#define UNITYENGINE_TEXTURE_SET_STREAMINGTEXTUREFORCELOADALL_OFFSET UNITYSDK_OFFSET(0x215DA520)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREDISCARDUNUSEDMIPS_OFFSET UNITYSDK_OFFSET(0x215DA530)
#define UNITYENGINE_TEXTURE_SET_STREAMINGTEXTUREDISCARDUNUSEDMIPS_OFFSET UNITYSDK_OFFSET(0x215DA540)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEUNUSEDMIPS_OFFSET UNITYSDK_OFFSET(0x215DA550)
#define UNITYENGINE_TEXTURE_SET_STREAMINGTEXTURECACHEUNUSEDMIPS_OFFSET UNITYSDK_OFFSET(0x215DA560)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x215DA570)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEDSIZE_OFFSET UNITYSDK_OFFSET(0x215DA580)
#define UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHERATIO_OFFSET UNITYSDK_OFFSET(0x215DA590)
#define UNITYENGINE_TEXTURE_GET_ALLOWTHREADEDTEXTURECREATION_OFFSET UNITYSDK_OFFSET(0x215DA5A0)
#define UNITYENGINE_TEXTURE_SET_ALLOWTHREADEDTEXTURECREATION_OFFSET UNITYSDK_OFFSET(0x215DA5B0)
#define UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET UNITYSDK_OFFSET(0x215DA5C0)
#define UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x215DA760)
#define UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET_3 UNITYSDK_OFFSET(0x215DAA50)
#define UNITYENGINE_TEXTURE_CREATENONREADABLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x215DACA0)
#define UNITYENGINE_TEXTURE_GET_TEXELSIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DA3D0)

namespace UnityEngine {
namespace offsets {
struct Texture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4195u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GenerateAllMips = 0xCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DA100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215DAE00u;
    static constexpr ::std::uintptr_t kRva_get_masterTextureLimit = 0x215DA110u;
    static constexpr ::std::uintptr_t kRva_set_masterTextureLimit = 0x215DA120u;
    static constexpr ::std::uintptr_t kRva_get_mipmapCount = 0x215DA130u;
    static constexpr ::std::uintptr_t kRva_get_anisotropicFiltering = 0x215DA140u;
    static constexpr ::std::uintptr_t kRva_set_anisotropicFiltering = 0x215DA150u;
    static constexpr ::std::uintptr_t kRva_SetGlobalAnisotropicFilteringLimits = 0x215DA160u;
    static constexpr ::std::uintptr_t kRva_get_graphicsFormat = 0x215DA170u;
    static constexpr int kSlot_get_graphicsFormat = 4;
    static constexpr ::std::uintptr_t kRva_GetDataWidth = 0x215DA180u;
    static constexpr ::std::uintptr_t kRva_GetDataHeight = 0x215DA190u;
    static constexpr ::std::uintptr_t kRva_GetDimension = 0x215DA1A0u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x215D6E10u;
    static constexpr int kSlot_get_width = 5;
    static constexpr ::std::uintptr_t kRva_set_width = 0x215DA1B0u;
    static constexpr int kSlot_set_width = 6;
    static constexpr ::std::uintptr_t kRva_get_height = 0x215D6E20u;
    static constexpr int kSlot_get_height = 7;
    static constexpr ::std::uintptr_t kRva_set_height = 0x215DA200u;
    static constexpr int kSlot_set_height = 8;
    static constexpr ::std::uintptr_t kRva_get_dimension = 0x215DA250u;
    static constexpr int kSlot_get_dimension = 9;
    static constexpr ::std::uintptr_t kRva_set_dimension = 0x215DA260u;
    static constexpr int kSlot_set_dimension = 10;
    static constexpr ::std::uintptr_t kRva_get_isReadable = 0x215DA2B0u;
    static constexpr int kSlot_get_isReadable = 11;
    static constexpr ::std::uintptr_t kRva_get_wrapMode = 0x215DA2C0u;
    static constexpr ::std::uintptr_t kRva_set_wrapMode = 0x215DA2D0u;
    static constexpr ::std::uintptr_t kRva_get_wrapModeU = 0x215DA2E0u;
    static constexpr ::std::uintptr_t kRva_set_wrapModeU = 0x215DA2F0u;
    static constexpr ::std::uintptr_t kRva_get_wrapModeV = 0x215DA300u;
    static constexpr ::std::uintptr_t kRva_set_wrapModeV = 0x215DA310u;
    static constexpr ::std::uintptr_t kRva_get_wrapModeW = 0x215DA320u;
    static constexpr ::std::uintptr_t kRva_set_wrapModeW = 0x215DA330u;
    static constexpr ::std::uintptr_t kRva_get_filterMode = 0x215DA340u;
    static constexpr ::std::uintptr_t kRva_set_filterMode = 0x215DA350u;
    static constexpr ::std::uintptr_t kRva_get_anisoLevel = 0x215DA360u;
    static constexpr ::std::uintptr_t kRva_set_anisoLevel = 0x215DA370u;
    static constexpr ::std::uintptr_t kRva_get_mipMapBias = 0x215DA380u;
    static constexpr ::std::uintptr_t kRva_set_mipMapBias = 0x215DA390u;
    static constexpr ::std::uintptr_t kRva_get_texelSize = 0x215DA3A0u;
    static constexpr ::std::uintptr_t kRva_GetNativeTexturePtr = 0x215DA3E0u;
    static constexpr ::std::uintptr_t kRva_GetNativeTextureID = 0x215DA3F0u;
    static constexpr ::std::uintptr_t kRva_get_updateCount = 0x215DA400u;
    static constexpr ::std::uintptr_t kRva_IncrementUpdateCount = 0x215DA410u;
    static constexpr ::std::uintptr_t kRva_Internal_GetActiveTextureColorSpace = 0x215DA420u;
    static constexpr ::std::uintptr_t kRva_get_activeTextureColorSpace = 0x215DA430u;
    static constexpr ::std::uintptr_t kRva_get_totalTextureMemory = 0x215DA450u;
    static constexpr ::std::uintptr_t kRva_get_desiredTextureMemory = 0x215DA460u;
    static constexpr ::std::uintptr_t kRva_get_targetTextureMemory = 0x215DA470u;
    static constexpr ::std::uintptr_t kRva_get_currentTextureMemory = 0x215DA480u;
    static constexpr ::std::uintptr_t kRva_get_nonStreamingTextureMemory = 0x215DA490u;
    static constexpr ::std::uintptr_t kRva_get_streamingMipmapUploadCount = 0x215DA4A0u;
    static constexpr ::std::uintptr_t kRva_get_streamingRendererCount = 0x215DA4B0u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureCount = 0x215DA4C0u;
    static constexpr ::std::uintptr_t kRva_get_nonStreamingTextureCount = 0x215DA4D0u;
    static constexpr ::std::uintptr_t kRva_get_streamingTexturePendingLoadCount = 0x215DA4E0u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureLoadingCount = 0x215DA4F0u;
    static constexpr ::std::uintptr_t kRva_SetStreamingTextureMaterialDebugProperties = 0x215DA500u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureForceLoadAll = 0x215DA510u;
    static constexpr ::std::uintptr_t kRva_set_streamingTextureForceLoadAll = 0x215DA520u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureDiscardUnusedMips = 0x215DA530u;
    static constexpr ::std::uintptr_t kRva_set_streamingTextureDiscardUnusedMips = 0x215DA540u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureCacheUnusedMips = 0x215DA550u;
    static constexpr ::std::uintptr_t kRva_set_streamingTextureCacheUnusedMips = 0x215DA560u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureCachedCount = 0x215DA570u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureCachedSize = 0x215DA580u;
    static constexpr ::std::uintptr_t kRva_get_streamingTextureCacheRatio = 0x215DA590u;
    static constexpr ::std::uintptr_t kRva_get_allowThreadedTextureCreation = 0x215DA5A0u;
    static constexpr ::std::uintptr_t kRva_set_allowThreadedTextureCreation = 0x215DA5B0u;
    static constexpr ::std::uintptr_t kRva_ValidateFormat = 0x215DA5C0u;
    static constexpr ::std::uintptr_t kRva_ValidateFormat_2 = 0x215DA760u;
    static constexpr ::std::uintptr_t kRva_ValidateFormat_3 = 0x215DAA50u;
    static constexpr ::std::uintptr_t kRva_CreateNonReadableException = 0x215DACA0u;
    static constexpr ::std::uintptr_t kRva_get_texelSize_Injected = 0x215DA3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Texture_TypeDefinitionIndex = 4195u;
#pragma pack(push, 1)
class Texture : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GenerateAllMips() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Texture_TypeDefinitionIndex, 0xCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215DAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_masterTextureLimit = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_masterTextureLimit { static constexpr ::std::uintptr_t rva = 0x215DA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_masterTextureLimit"; using Fn = Fn_get_masterTextureLimit; };
    static ::System::Int32 get_masterTextureLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_MASTERTEXTURELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_MASTERTEXTURELIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_masterTextureLimit = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_masterTextureLimit { static constexpr ::std::uintptr_t rva = 0x215DA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_masterTextureLimit"; using Fn = Fn_set_masterTextureLimit; };
    static ::System::Void set_masterTextureLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_MASTERTEXTURELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_MASTERTEXTURELIMIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mipmapCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mipmapCount { static constexpr ::std::uintptr_t rva = 0x215DA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mipmapCount"; using Fn = Fn_get_mipmapCount; };
    ::System::Int32 get_mipmapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_MIPMAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_MIPMAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_anisotropicFiltering = ::UnityEngine::AnisotropicFiltering (*)(const ::MethodInfo*);
    struct Hook_get_anisotropicFiltering { static constexpr ::std::uintptr_t rva = 0x215DA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anisotropicFiltering"; using Fn = Fn_get_anisotropicFiltering; };
    static ::UnityEngine::AnisotropicFiltering get_anisotropicFiltering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_ANISOTROPICFILTERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnisotropicFiltering (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_ANISOTROPICFILTERING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_anisotropicFiltering = ::System::Void (*)(::UnityEngine::AnisotropicFiltering, const ::MethodInfo*);
    struct Hook_set_anisotropicFiltering { static constexpr ::std::uintptr_t rva = 0x215DA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anisotropicFiltering"; using Fn = Fn_set_anisotropicFiltering; };
    static ::System::Void set_anisotropicFiltering(::UnityEngine::AnisotropicFiltering a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_ANISOTROPICFILTERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnisotropicFiltering, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_ANISOTROPICFILTERING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalAnisotropicFilteringLimits = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalAnisotropicFilteringLimits { static constexpr ::std::uintptr_t rva = 0x215DA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalAnisotropicFilteringLimits"; using Fn = Fn_SetGlobalAnisotropicFilteringLimits; };
    static ::System::Void SetGlobalAnisotropicFilteringLimits(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SETGLOBALANISOTROPICFILTERINGLIMITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SETGLOBALANISOTROPICFILTERINGLIMITS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_graphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_graphicsFormat { static constexpr ::std::uintptr_t rva = 0x215DA170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_graphicsFormat"; using Fn = Fn_get_graphicsFormat; };
    ::UnityEngine::Experimental::Rendering::GraphicsFormat get_graphicsFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_GRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_GRAPHICSFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Experimental::Rendering::GraphicsFormat CallVirtual_get_graphicsFormat() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Experimental::Rendering::GraphicsFormat>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDataWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDataWidth { static constexpr ::std::uintptr_t rva = 0x215DA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataWidth"; using Fn = Fn_GetDataWidth; };
    ::System::Int32 GetDataWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GETDATAWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GETDATAWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDataHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDataHeight { static constexpr ::std::uintptr_t rva = 0x215DA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataHeight"; using Fn = Fn_GetDataHeight; };
    ::System::Int32 GetDataHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GETDATAHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GETDATAHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDimension = ::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*);
    struct Hook_GetDimension { static constexpr ::std::uintptr_t rva = 0x215DA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDimension"; using Fn = Fn_GetDimension; };
    ::UnityEngine::Rendering::TextureDimension GetDimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GETDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GETDIMENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x215D6E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Int32 get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_width() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0x215DA1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_width(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x215D6E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Int32 get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_height() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x215DA200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_height(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_dimension = ::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*);
    struct Hook_get_dimension { static constexpr ::std::uintptr_t rva = 0x215DA250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_dimension"; using Fn = Fn_get_dimension; };
    ::UnityEngine::Rendering::TextureDimension get_dimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_DIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_DIMENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::TextureDimension CallVirtual_get_dimension() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::TextureDimension>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_dimension = ::System::Void (*)(void*, ::UnityEngine::Rendering::TextureDimension, const ::MethodInfo*);
    struct Hook_set_dimension { static constexpr ::std::uintptr_t rva = 0x215DA260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_dimension"; using Fn = Fn_set_dimension; };
    ::System::Void set_dimension(::UnityEngine::Rendering::TextureDimension a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_DIMENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::TextureDimension, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_DIMENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_dimension(::UnityEngine::Rendering::TextureDimension a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_isReadable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReadable { static constexpr ::std::uintptr_t rva = 0x215DA2B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_isReadable"; using Fn = Fn_get_isReadable; };
    ::System::Boolean get_isReadable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_ISREADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_ISREADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_isReadable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_wrapMode = ::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapMode { static constexpr ::std::uintptr_t rva = 0x215DA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapMode"; using Fn = Fn_get_wrapMode; };
    ::UnityEngine::TextureWrapMode get_wrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_WRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_WRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapMode = ::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*);
    struct Hook_set_wrapMode { static constexpr ::std::uintptr_t rva = 0x215DA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapMode"; using Fn = Fn_set_wrapMode; };
    ::System::Void set_wrapMode(::UnityEngine::TextureWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_WRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_WRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wrapModeU = ::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapModeU { static constexpr ::std::uintptr_t rva = 0x215DA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapModeU"; using Fn = Fn_get_wrapModeU; };
    ::UnityEngine::TextureWrapMode get_wrapModeU(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_WRAPMODEU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_WRAPMODEU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapModeU = ::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*);
    struct Hook_set_wrapModeU { static constexpr ::std::uintptr_t rva = 0x215DA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapModeU"; using Fn = Fn_set_wrapModeU; };
    ::System::Void set_wrapModeU(::UnityEngine::TextureWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_WRAPMODEU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_WRAPMODEU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wrapModeV = ::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapModeV { static constexpr ::std::uintptr_t rva = 0x215DA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapModeV"; using Fn = Fn_get_wrapModeV; };
    ::UnityEngine::TextureWrapMode get_wrapModeV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_WRAPMODEV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_WRAPMODEV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapModeV = ::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*);
    struct Hook_set_wrapModeV { static constexpr ::std::uintptr_t rva = 0x215DA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapModeV"; using Fn = Fn_set_wrapModeV; };
    ::System::Void set_wrapModeV(::UnityEngine::TextureWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_WRAPMODEV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_WRAPMODEV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wrapModeW = ::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapModeW { static constexpr ::std::uintptr_t rva = 0x215DA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapModeW"; using Fn = Fn_get_wrapModeW; };
    ::UnityEngine::TextureWrapMode get_wrapModeW(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_WRAPMODEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_WRAPMODEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapModeW = ::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*);
    struct Hook_set_wrapModeW { static constexpr ::std::uintptr_t rva = 0x215DA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapModeW"; using Fn = Fn_set_wrapModeW; };
    ::System::Void set_wrapModeW(::UnityEngine::TextureWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_WRAPMODEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextureWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_WRAPMODEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_filterMode = ::UnityEngine::FilterMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_filterMode { static constexpr ::std::uintptr_t rva = 0x215DA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_filterMode"; using Fn = Fn_get_filterMode; };
    ::UnityEngine::FilterMode get_filterMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_FILTERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::FilterMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_FILTERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_filterMode = ::System::Void (*)(void*, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_set_filterMode { static constexpr ::std::uintptr_t rva = 0x215DA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_filterMode"; using Fn = Fn_set_filterMode; };
    ::System::Void set_filterMode(::UnityEngine::FilterMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_FILTERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_FILTERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anisoLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_anisoLevel { static constexpr ::std::uintptr_t rva = 0x215DA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anisoLevel"; using Fn = Fn_get_anisoLevel; };
    ::System::Int32 get_anisoLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_ANISOLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_ANISOLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anisoLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_anisoLevel { static constexpr ::std::uintptr_t rva = 0x215DA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anisoLevel"; using Fn = Fn_set_anisoLevel; };
    ::System::Void set_anisoLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_ANISOLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_ANISOLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mipMapBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_mipMapBias { static constexpr ::std::uintptr_t rva = 0x215DA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mipMapBias"; using Fn = Fn_get_mipMapBias; };
    ::System::Single get_mipMapBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_MIPMAPBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_MIPMAPBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mipMapBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_mipMapBias { static constexpr ::std::uintptr_t rva = 0x215DA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mipMapBias"; using Fn = Fn_set_mipMapBias; };
    ::System::Void set_mipMapBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_MIPMAPBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_MIPMAPBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texelSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_texelSize { static constexpr ::std::uintptr_t rva = 0x215DA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texelSize"; using Fn = Fn_get_texelSize; };
    ::UnityEngine::Vector2 get_texelSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_TEXELSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_TEXELSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNativeTexturePtr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeTexturePtr { static constexpr ::std::uintptr_t rva = 0x215DA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeTexturePtr"; using Fn = Fn_GetNativeTexturePtr; };
    ::System::IntPtr GetNativeTexturePtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GETNATIVETEXTUREPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GETNATIVETEXTUREPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNativeTextureID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeTextureID { static constexpr ::std::uintptr_t rva = 0x215DA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeTextureID"; using Fn = Fn_GetNativeTextureID; };
    ::System::Int32 GetNativeTextureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GETNATIVETEXTUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GETNATIVETEXTUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_updateCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateCount { static constexpr ::std::uintptr_t rva = 0x215DA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateCount"; using Fn = Fn_get_updateCount; };
    ::System::UInt32 get_updateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_UPDATECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_UPDATECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IncrementUpdateCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncrementUpdateCount { static constexpr ::std::uintptr_t rva = 0x215DA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementUpdateCount"; using Fn = Fn_IncrementUpdateCount; };
    ::System::Void IncrementUpdateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_INCREMENTUPDATECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_INCREMENTUPDATECOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_GetActiveTextureColorSpace = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Internal_GetActiveTextureColorSpace { static constexpr ::std::uintptr_t rva = 0x215DA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetActiveTextureColorSpace"; using Fn = Fn_Internal_GetActiveTextureColorSpace; };
    ::System::Int32 Internal_GetActiveTextureColorSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_INTERNAL_GETACTIVETEXTURECOLORSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_INTERNAL_GETACTIVETEXTURECOLORSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_activeTextureColorSpace = ::UnityEngine::ColorSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_activeTextureColorSpace { static constexpr ::std::uintptr_t rva = 0x215DA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeTextureColorSpace"; using Fn = Fn_get_activeTextureColorSpace; };
    ::UnityEngine::ColorSpace get_activeTextureColorSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_ACTIVETEXTURECOLORSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ColorSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_ACTIVETEXTURECOLORSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_totalTextureMemory = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_totalTextureMemory { static constexpr ::std::uintptr_t rva = 0x215DA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalTextureMemory"; using Fn = Fn_get_totalTextureMemory; };
    static ::System::UInt64 get_totalTextureMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_TOTALTEXTUREMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_TOTALTEXTUREMEMORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_desiredTextureMemory = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_desiredTextureMemory { static constexpr ::std::uintptr_t rva = 0x215DA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_desiredTextureMemory"; using Fn = Fn_get_desiredTextureMemory; };
    static ::System::UInt64 get_desiredTextureMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_DESIREDTEXTUREMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_DESIREDTEXTUREMEMORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_targetTextureMemory = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_targetTextureMemory { static constexpr ::std::uintptr_t rva = 0x215DA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetTextureMemory"; using Fn = Fn_get_targetTextureMemory; };
    static ::System::UInt64 get_targetTextureMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_TARGETTEXTUREMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_TARGETTEXTUREMEMORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_currentTextureMemory = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_currentTextureMemory { static constexpr ::std::uintptr_t rva = 0x215DA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentTextureMemory"; using Fn = Fn_get_currentTextureMemory; };
    static ::System::UInt64 get_currentTextureMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_CURRENTTEXTUREMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_CURRENTTEXTUREMEMORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_nonStreamingTextureMemory = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_nonStreamingTextureMemory { static constexpr ::std::uintptr_t rva = 0x215DA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nonStreamingTextureMemory"; using Fn = Fn_get_nonStreamingTextureMemory; };
    static ::System::UInt64 get_nonStreamingTextureMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_NONSTREAMINGTEXTUREMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_NONSTREAMINGTEXTUREMEMORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingMipmapUploadCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingMipmapUploadCount { static constexpr ::std::uintptr_t rva = 0x215DA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingMipmapUploadCount"; using Fn = Fn_get_streamingMipmapUploadCount; };
    static ::System::UInt64 get_streamingMipmapUploadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGMIPMAPUPLOADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGMIPMAPUPLOADCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingRendererCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingRendererCount { static constexpr ::std::uintptr_t rva = 0x215DA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingRendererCount"; using Fn = Fn_get_streamingRendererCount; };
    static ::System::UInt64 get_streamingRendererCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGRENDERERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGRENDERERCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingTextureCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureCount { static constexpr ::std::uintptr_t rva = 0x215DA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureCount"; using Fn = Fn_get_streamingTextureCount; };
    static ::System::UInt64 get_streamingTextureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_nonStreamingTextureCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_nonStreamingTextureCount { static constexpr ::std::uintptr_t rva = 0x215DA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nonStreamingTextureCount"; using Fn = Fn_get_nonStreamingTextureCount; };
    static ::System::UInt64 get_nonStreamingTextureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_NONSTREAMINGTEXTURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_NONSTREAMINGTEXTURECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingTexturePendingLoadCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingTexturePendingLoadCount { static constexpr ::std::uintptr_t rva = 0x215DA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTexturePendingLoadCount"; using Fn = Fn_get_streamingTexturePendingLoadCount; };
    static ::System::UInt64 get_streamingTexturePendingLoadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREPENDINGLOADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREPENDINGLOADCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingTextureLoadingCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureLoadingCount { static constexpr ::std::uintptr_t rva = 0x215DA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureLoadingCount"; using Fn = Fn_get_streamingTextureLoadingCount; };
    static ::System::UInt64 get_streamingTextureLoadingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURELOADINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURELOADINGCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetStreamingTextureMaterialDebugProperties = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetStreamingTextureMaterialDebugProperties { static constexpr ::std::uintptr_t rva = 0x215DA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStreamingTextureMaterialDebugProperties"; using Fn = Fn_SetStreamingTextureMaterialDebugProperties; };
    static ::System::Void SetStreamingTextureMaterialDebugProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SETSTREAMINGTEXTUREMATERIALDEBUGPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SETSTREAMINGTEXTUREMATERIALDEBUGPROPERTIES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingTextureForceLoadAll = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureForceLoadAll { static constexpr ::std::uintptr_t rva = 0x215DA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureForceLoadAll"; using Fn = Fn_get_streamingTextureForceLoadAll; };
    static ::System::Boolean get_streamingTextureForceLoadAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREFORCELOADALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREFORCELOADALL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_streamingTextureForceLoadAll = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_streamingTextureForceLoadAll { static constexpr ::std::uintptr_t rva = 0x215DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamingTextureForceLoadAll"; using Fn = Fn_set_streamingTextureForceLoadAll; };
    static ::System::Void set_streamingTextureForceLoadAll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_STREAMINGTEXTUREFORCELOADALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_STREAMINGTEXTUREFORCELOADALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_streamingTextureDiscardUnusedMips = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureDiscardUnusedMips { static constexpr ::std::uintptr_t rva = 0x215DA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureDiscardUnusedMips"; using Fn = Fn_get_streamingTextureDiscardUnusedMips; };
    static ::System::Boolean get_streamingTextureDiscardUnusedMips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREDISCARDUNUSEDMIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTUREDISCARDUNUSEDMIPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_streamingTextureDiscardUnusedMips = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_streamingTextureDiscardUnusedMips { static constexpr ::std::uintptr_t rva = 0x215DA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamingTextureDiscardUnusedMips"; using Fn = Fn_set_streamingTextureDiscardUnusedMips; };
    static ::System::Void set_streamingTextureDiscardUnusedMips(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_STREAMINGTEXTUREDISCARDUNUSEDMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_STREAMINGTEXTUREDISCARDUNUSEDMIPS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_streamingTextureCacheUnusedMips = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureCacheUnusedMips { static constexpr ::std::uintptr_t rva = 0x215DA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureCacheUnusedMips"; using Fn = Fn_get_streamingTextureCacheUnusedMips; };
    static ::System::Boolean get_streamingTextureCacheUnusedMips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEUNUSEDMIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEUNUSEDMIPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_streamingTextureCacheUnusedMips = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_streamingTextureCacheUnusedMips { static constexpr ::std::uintptr_t rva = 0x215DA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamingTextureCacheUnusedMips"; using Fn = Fn_set_streamingTextureCacheUnusedMips; };
    static ::System::Void set_streamingTextureCacheUnusedMips(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_STREAMINGTEXTURECACHEUNUSEDMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_STREAMINGTEXTURECACHEUNUSEDMIPS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_streamingTextureCachedCount = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureCachedCount { static constexpr ::std::uintptr_t rva = 0x215DA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureCachedCount"; using Fn = Fn_get_streamingTextureCachedCount; };
    static ::System::UInt64 get_streamingTextureCachedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEDCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingTextureCachedSize = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureCachedSize { static constexpr ::std::uintptr_t rva = 0x215DA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureCachedSize"; using Fn = Fn_get_streamingTextureCachedSize; };
    static ::System::UInt64 get_streamingTextureCachedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHEDSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_streamingTextureCacheRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_streamingTextureCacheRatio { static constexpr ::std::uintptr_t rva = 0x215DA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingTextureCacheRatio"; using Fn = Fn_get_streamingTextureCacheRatio; };
    static ::System::Single get_streamingTextureCacheRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_STREAMINGTEXTURECACHERATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_allowThreadedTextureCreation = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_allowThreadedTextureCreation { static constexpr ::std::uintptr_t rva = 0x215DA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowThreadedTextureCreation"; using Fn = Fn_get_allowThreadedTextureCreation; };
    static ::System::Boolean get_allowThreadedTextureCreation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_ALLOWTHREADEDTEXTURECREATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_ALLOWTHREADEDTEXTURECREATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_allowThreadedTextureCreation = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowThreadedTextureCreation { static constexpr ::std::uintptr_t rva = 0x215DA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowThreadedTextureCreation"; using Fn = Fn_set_allowThreadedTextureCreation; };
    static ::System::Void set_allowThreadedTextureCreation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_SET_ALLOWTHREADEDTEXTURECREATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_SET_ALLOWTHREADEDTEXTURECREATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateFormat = ::System::Boolean (*)(void*, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_ValidateFormat { static constexpr ::std::uintptr_t rva = 0x215DA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateFormat"; using Fn = Fn_ValidateFormat; };
    ::System::Boolean ValidateFormat(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateFormat_2 = ::System::Boolean (*)(void*, ::UnityEngine::TextureFormat, const ::MethodInfo*);
    struct Hook_ValidateFormat_2 { static constexpr ::std::uintptr_t rva = 0x215DA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateFormat"; using Fn = Fn_ValidateFormat_2; };
    ::System::Boolean ValidateFormat_2(::UnityEngine::TextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::TextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateFormat_3 = ::System::Boolean (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*);
    struct Hook_ValidateFormat_3 { static constexpr ::std::uintptr_t rva = 0x215DAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateFormat"; using Fn = Fn_ValidateFormat_3; };
    ::System::Boolean ValidateFormat_3(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, ::UnityEngine::Experimental::Rendering::FormatUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_VALIDATEFORMAT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateNonReadableException = ::UnityEngine::UnityException* (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_CreateNonReadableException { static constexpr ::std::uintptr_t rva = 0x215DACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNonReadableException"; using Fn = Fn_CreateNonReadableException; };
    ::UnityEngine::UnityException* CreateNonReadableException(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_CREATENONREADABLEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UnityException* (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_CREATENONREADABLEEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texelSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_texelSize_Injected { static constexpr ::std::uintptr_t rva = 0x215DA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texelSize_Injected"; using Fn = Fn_get_texelSize_Injected; };
    ::System::Void get_texelSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE_GET_TEXELSIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE_GET_TEXELSIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Texture) == 0x18, "Texture size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
