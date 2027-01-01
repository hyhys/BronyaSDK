#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RawImage.h"

#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF097B0)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF09840)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEF08CE0)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF08D70)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xEF08E00)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0xEF08E60)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_RESETFILTER_OFFSET UNITYSDK_OFFSET(0xEF08EB0)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_INITWITHFILTERCONFIG_OFFSET UNITYSDK_OFFSET(0xEF09310)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETFILTERLUT_OFFSET UNITYSDK_OFFSET(0xEF091E0)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETFILTERALPHA_OFFSET UNITYSDK_OFFSET(0xEF09270)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0xEF096A0)
#define RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xEF09730)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphFilterImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72608u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsChangedAfterSave = 0x108u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x110u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_Contrast = 0xC6E0u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_Saturation = 0xC6E4u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_LUTEnable = 0xC6E8u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_Brightness = 0xC6ECu;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_Lightness = 0xC6F0u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_SaturationColorize = 0xC6F4u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_Hue = 0xC6F8u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_FilterIntensity = 0xC6FCu;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_ColorizeEnable = 0xC700u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_LUT = 0xC704u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_LightnessColorize = 0xC708u;
    static constexpr ::std::uint32_t kStatic_m_ShaderID_HueColorize = 0xC70Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF097B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF09840u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEF08CE0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF08D70u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0xEF08E00u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0xEF08E60u;
    static constexpr ::std::uintptr_t kRva_ResetFilter = 0xEF08EB0u;
    static constexpr ::std::uintptr_t kRva_InitWithFilterConfig = 0xEF09310u;
    static constexpr ::std::uintptr_t kRva_SetFilterLUT = 0xEF091E0u;
    static constexpr ::std::uintptr_t kRva_SetFilterAlpha = 0xEF09270u;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0xEF096A0u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xEF09730u;
    static constexpr int kSlot_get_mainTexture = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphFilterImage_TypeDefinitionIndex = 72608u;
#pragma pack(push, 1)
class PhotoGraphFilterImage : public ::UnityEngine::UI::RawImage {
public:
    ::System::Boolean IsChangedAfterSave; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::UnityEngine::Material* m_MaterialInstance; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_Contrast() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_Saturation() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_LUTEnable() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_Brightness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_Lightness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_SaturationColorize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_Hue() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_FilterIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC6FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_ColorizeEnable() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC700u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_LUT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC704u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_LightnessColorize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC708u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShaderID_HueColorize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphFilterImage_TypeDefinitionIndex, 0xC70Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF097B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF09840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEF08CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF08D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0xEF08E00u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0xEF08E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFilter { static constexpr ::std::uintptr_t rva = 0xEF08EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFilter"; using Fn = Fn_ResetFilter; };
    ::System::Void ResetFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_RESETFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_RESETFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitWithFilterConfig = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphFilterConfig*, const ::MethodInfo*);
    struct Hook_InitWithFilterConfig { static constexpr ::std::uintptr_t rva = 0xEF09310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitWithFilterConfig"; using Fn = Fn_InitWithFilterConfig; };
    ::System::Void InitWithFilterConfig(::RPG::Client::PhotoGraphFilterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_INITWITHFILTERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphFilterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_INITWITHFILTERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFilterLUT = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetFilterLUT { static constexpr ::std::uintptr_t rva = 0xEF091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFilterLUT"; using Fn = Fn_SetFilterLUT; };
    ::System::Void SetFilterLUT(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETFILTERLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETFILTERLUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFilterAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFilterAlpha { static constexpr ::std::uintptr_t rva = 0xEF09270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFilterAlpha"; using Fn = Fn_SetFilterAlpha; };
    ::System::Void SetFilterAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETFILTERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_SETFILTERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0xEF096A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    ::UnityEngine::RenderTexture* GetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GETTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xEF09730u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHFILTERIMAGE_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphFilterImage) == 0x118, "PhotoGraphFilterImage size mismatch");
static_assert(offsetof(PhotoGraphFilterImage, IsChangedAfterSave) == 0x108, "PhotoGraphFilterImage.IsChangedAfterSave offset mismatch");
static_assert(offsetof(PhotoGraphFilterImage, m_MaterialInstance) == 0x110, "PhotoGraphFilterImage.m_MaterialInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
