#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/co/CodecType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/re/RendererResource.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17E59300)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E5C3D0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_GET_NUMTEXTURESETS_OFFSET UNITYSDK_OFFSET(0x17E5B540)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONDISPOSEMANAGED_OFFSET UNITYSDK_OFFSET(0x17E59D00)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONDISPOSEUNMANAGED_OFFSET UNITYSDK_OFFSET(0x17E59D10)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ISPREPARED_OFFSET UNITYSDK_OFFSET(0x17E5B890)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CONTINUEPREPARING_OFFSET UNITYSDK_OFFSET(0x17E5B8A0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ISSUITABLE_OFFSET UNITYSDK_OFFSET(0x17E5B8B0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONPLAYERSTOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x17E5B9E0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_HASRENDEREDNEWFRAME_OFFSET UNITYSDK_OFFSET(0x17E5BA00)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ATTACHTOPLAYER_OFFSET UNITYSDK_OFFSET(0x17E5BA10)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEFRAME_OFFSET UNITYSDK_OFFSET(0x17E5BAC0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x17E5BB40)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEMOVIETEXTUREST_OFFSET UNITYSDK_OFFSET(0x17E5B720)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATETEXTURES_OFFSET UNITYSDK_OFFSET(0x17E5BE10)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CALCULATETEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x17E5B550)

namespace CriWare::CriMana::Detail {
namespace offsets {
struct RendererResourceSofdecPrimeYuvRawData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41869u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textures = 0x28u;
    static constexpr ::std::size_t kField_nativePixels = 0x30u;
    static constexpr ::std::size_t kField_codecType = 0x38u;
    static constexpr ::std::size_t kField_drawTextureSet = 0x3Cu;
    static constexpr ::std::size_t kField_width = 0x40u;
    static constexpr ::std::size_t kField_alphaWidth = 0x44u;
    static constexpr ::std::size_t kField_movieChromaTextureST = 0x48u;
    static constexpr ::std::size_t kField_useUserShader = 0x58u;
    static constexpr ::std::size_t kField_hasTextureUpdated = 0x59u;
    static constexpr ::std::size_t kField_isStoppingForSeek = 0x5Au;
    static constexpr ::std::size_t kField_hasRenderedNewFrame = 0x5Bu;
    static constexpr ::std::size_t kField_currentTextureSet = 0x5Cu;
    static constexpr ::std::size_t kField_height = 0x60u;
    static constexpr ::std::size_t kField_movieTextureST = 0x64u;
    static constexpr ::std::size_t kField_alphaHeight = 0x74u;
    static constexpr ::std::size_t kField_movieAlphaTextureST = 0x78u;
    static constexpr ::std::size_t kField_chromaHeight = 0x88u;
    static constexpr ::std::size_t kField_playerID = 0x8Cu;
    static constexpr ::std::size_t kField_chromaWidth = 0x90u;
    static constexpr ::std::uint32_t kStatic_IOSNumTextureSets = 0x8BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E59300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E5C3D0u;
    static constexpr ::std::uintptr_t kRva_get_NumTextureSets = 0x17E5B540u;
    static constexpr ::std::uintptr_t kRva_OnDisposeManaged = 0x17E59D00u;
    static constexpr int kSlot_OnDisposeManaged = 7;
    static constexpr ::std::uintptr_t kRva_OnDisposeUnmanaged = 0x17E59D10u;
    static constexpr int kSlot_OnDisposeUnmanaged = 8;
    static constexpr ::std::uintptr_t kRva_IsPrepared = 0x17E5B890u;
    static constexpr int kSlot_IsPrepared = 9;
    static constexpr ::std::uintptr_t kRva_ContinuePreparing = 0x17E5B8A0u;
    static constexpr int kSlot_ContinuePreparing = 10;
    static constexpr ::std::uintptr_t kRva_IsSuitable = 0x17E5B8B0u;
    static constexpr int kSlot_IsSuitable = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayerStopForSeek = 0x17E5B9E0u;
    static constexpr int kSlot_OnPlayerStopForSeek = 18;
    static constexpr ::std::uintptr_t kRva_HasRenderedNewFrame = 0x17E5BA00u;
    static constexpr int kSlot_HasRenderedNewFrame = 21;
    static constexpr ::std::uintptr_t kRva_AttachToPlayer = 0x17E5BA10u;
    static constexpr int kSlot_AttachToPlayer = 11;
    static constexpr ::std::uintptr_t kRva_UpdateFrame = 0x17E5BAC0u;
    static constexpr int kSlot_UpdateFrame = 12;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x17E5BB40u;
    static constexpr int kSlot_UpdateMaterial = 13;
    static constexpr ::std::uintptr_t kRva_UpdateMovieTextureST = 0x17E5B720u;
    static constexpr ::std::uintptr_t kRva_UpdateTextures = 0x17E5BE10u;
    static constexpr int kSlot_UpdateTextures = 14;
    static constexpr ::std::uintptr_t kRva_CalculateTextureSize = 0x17E5B550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererResourceSofdecPrimeYuvRawData_TypeDefinitionIndex = 41869u;
#pragma pack(push, 1)
class RendererResourceSofdecPrimeYuvRawData : public ::CriWare::CriMana::Detail::RendererResource {
public:
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Texture2D*>*>* textures; // 0x28
    ::Il2CppArray<::System::IntPtr>* nativePixels; // 0x30
    ::CriWare::CriMana::CodecType codecType; // 0x38
    ::System::Int32 drawTextureSet; // 0x3C
    ::System::Int32 width; // 0x40
    ::System::Int32 alphaWidth; // 0x44
    ::UnityEngine::Vector4 movieChromaTextureST; // 0x48
    ::System::Boolean useUserShader; // 0x58
    ::System::Boolean hasTextureUpdated; // 0x59
    ::System::Boolean isStoppingForSeek; // 0x5A
    ::System::Boolean hasRenderedNewFrame; // 0x5B
    ::System::Int32 currentTextureSet; // 0x5C
    ::System::Int32 height; // 0x60
    ::UnityEngine::Vector4 movieTextureST; // 0x64
    ::System::Int32 alphaHeight; // 0x74
    ::UnityEngine::Vector4 movieAlphaTextureST; // 0x78
    ::System::Int32 chromaHeight; // 0x88
    ::System::Int32 playerID; // 0x8C
    ::System::Int32 chromaWidth; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_IOSNumTextureSets() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RendererResourceSofdecPrimeYuvRawData_TypeDefinitionIndex, 0x8BB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E59300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, ::System::Boolean a3, ::UnityEngine::Shader* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E5C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_NumTextureSets = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_NumTextureSets { static constexpr ::std::uintptr_t rva = 0x17E5B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumTextureSets"; using Fn = Fn_get_NumTextureSets; };
    static ::System::Int32 get_NumTextureSets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_GET_NUMTEXTURESETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_GET_NUMTEXTURESETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnDisposeManaged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisposeManaged { static constexpr ::std::uintptr_t rva = 0x17E59D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisposeManaged"; using Fn = Fn_OnDisposeManaged; };
    ::System::Void OnDisposeManaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONDISPOSEMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONDISPOSEMANAGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisposeManaged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDisposeUnmanaged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisposeUnmanaged { static constexpr ::std::uintptr_t rva = 0x17E59D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnDisposeUnmanaged"; using Fn = Fn_OnDisposeUnmanaged; };
    ::System::Void OnDisposeUnmanaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONDISPOSEUNMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONDISPOSEUNMANAGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisposeUnmanaged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsPrepared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPrepared { static constexpr ::std::uintptr_t rva = 0x17E5B890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsPrepared"; using Fn = Fn_IsPrepared; };
    ::System::Boolean IsPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ISPREPARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ISPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPrepared() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ContinuePreparing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContinuePreparing { static constexpr ::std::uintptr_t rva = 0x17E5B8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ContinuePreparing"; using Fn = Fn_ContinuePreparing; };
    ::System::Boolean ContinuePreparing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CONTINUEPREPARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CONTINUEPREPARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContinuePreparing() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsSuitable = ::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook_IsSuitable { static constexpr ::std::uintptr_t rva = 0x17E5B8B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsSuitable"; using Fn = Fn_IsSuitable; };
    ::System::Boolean IsSuitable(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, ::System::Boolean a3, ::UnityEngine::Shader* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ISSUITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ISSUITABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSuitable(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, ::System::Boolean a3, ::UnityEngine::Shader* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
    using Fn_OnPlayerStopForSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerStopForSeek { static constexpr ::std::uintptr_t rva = 0x17E5B9E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnPlayerStopForSeek"; using Fn = Fn_OnPlayerStopForSeek; };
    ::System::Boolean OnPlayerStopForSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONPLAYERSTOPFORSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ONPLAYERSTOPFORSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnPlayerStopForSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_HasRenderedNewFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRenderedNewFrame { static constexpr ::std::uintptr_t rva = 0x17E5BA00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HasRenderedNewFrame"; using Fn = Fn_HasRenderedNewFrame; };
    ::System::Boolean HasRenderedNewFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_HASRENDEREDNEWFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_HASRENDEREDNEWFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasRenderedNewFrame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AttachToPlayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AttachToPlayer { static constexpr ::std::uintptr_t rva = 0x17E5BA10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AttachToPlayer"; using Fn = Fn_AttachToPlayer; };
    ::System::Void AttachToPlayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ATTACHTOPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_ATTACHTOPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AttachToPlayer(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UpdateFrame = ::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriMana::FrameInfo*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UpdateFrame { static constexpr ::std::uintptr_t rva = 0x17E5BAC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "UpdateFrame"; using Fn = Fn_UpdateFrame; };
    ::System::Boolean UpdateFrame(::System::Int32 a1, ::CriWare::CriMana::FrameInfo* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriMana::FrameInfo*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEFRAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UpdateFrame(::System::Int32 a1, ::CriWare::CriMana::FrameInfo* a2, ::System::Boolean* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_UpdateMaterial = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x17E5BB40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Boolean UpdateMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UpdateMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UpdateMovieTextureST = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMovieTextureST { static constexpr ::std::uintptr_t rva = 0x17E5B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMovieTextureST"; using Fn = Fn_UpdateMovieTextureST; };
    ::System::Void UpdateMovieTextureST(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEMOVIETEXTUREST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATEMOVIETEXTUREST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTextures { static constexpr ::std::uintptr_t rva = 0x17E5BE10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UpdateTextures"; using Fn = Fn_UpdateTextures; };
    ::System::Void UpdateTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATETEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_UPDATETEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTextures() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_CalculateTextureSize = ::System::Void (*)(::System::Int32*, ::System::Int32*, ::System::Int32, ::System::Int32, ::CriWare::CriMana::CodecType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateTextureSize { static constexpr ::std::uintptr_t rva = 0x17E5B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTextureSize"; using Fn = Fn_CalculateTextureSize; };
    static ::System::Void CalculateTextureSize(::System::Int32* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int32 a4, ::CriWare::CriMana::CodecType a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CALCULATETEXTURESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, ::System::Int32, ::System::Int32, ::CriWare::CriMana::CodecType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCESOFDECPRIMEYUVRAWDATA_CALCULATETEXTURESIZE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererResourceSofdecPrimeYuvRawData) == 0x98, "RendererResourceSofdecPrimeYuvRawData size mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, textures) == 0x28, "RendererResourceSofdecPrimeYuvRawData.textures offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, nativePixels) == 0x30, "RendererResourceSofdecPrimeYuvRawData.nativePixels offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, codecType) == 0x38, "RendererResourceSofdecPrimeYuvRawData.codecType offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, drawTextureSet) == 0x3C, "RendererResourceSofdecPrimeYuvRawData.drawTextureSet offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, width) == 0x40, "RendererResourceSofdecPrimeYuvRawData.width offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, alphaWidth) == 0x44, "RendererResourceSofdecPrimeYuvRawData.alphaWidth offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, movieChromaTextureST) == 0x48, "RendererResourceSofdecPrimeYuvRawData.movieChromaTextureST offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, useUserShader) == 0x58, "RendererResourceSofdecPrimeYuvRawData.useUserShader offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, hasTextureUpdated) == 0x59, "RendererResourceSofdecPrimeYuvRawData.hasTextureUpdated offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, isStoppingForSeek) == 0x5A, "RendererResourceSofdecPrimeYuvRawData.isStoppingForSeek offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, hasRenderedNewFrame) == 0x5B, "RendererResourceSofdecPrimeYuvRawData.hasRenderedNewFrame offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, currentTextureSet) == 0x5C, "RendererResourceSofdecPrimeYuvRawData.currentTextureSet offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, height) == 0x60, "RendererResourceSofdecPrimeYuvRawData.height offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, movieTextureST) == 0x64, "RendererResourceSofdecPrimeYuvRawData.movieTextureST offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, alphaHeight) == 0x74, "RendererResourceSofdecPrimeYuvRawData.alphaHeight offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, movieAlphaTextureST) == 0x78, "RendererResourceSofdecPrimeYuvRawData.movieAlphaTextureST offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, chromaHeight) == 0x88, "RendererResourceSofdecPrimeYuvRawData.chromaHeight offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, playerID) == 0x8C, "RendererResourceSofdecPrimeYuvRawData.playerID offset mismatch");
static_assert(offsetof(RendererResourceSofdecPrimeYuvRawData, chromaWidth) == 0x90, "RendererResourceSofdecPrimeYuvRawData.chromaWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana::Detail
