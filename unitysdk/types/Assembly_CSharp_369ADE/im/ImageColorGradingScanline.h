#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xE717E40)
#define RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xE7172D0)
#define RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_GETMATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xE7173A0)
#define RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE717A80)
#define RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE717D90)
#define RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE717DF0)

namespace RPG::Client {
namespace offsets {
struct ImageColorGradingScanline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74234u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKNNKHOOOON = 0x18u;
    static constexpr ::std::size_t kField_DIGEEOONANB = 0x1Cu;
    static constexpr ::std::size_t kField_LIIMONBKCAD = 0x20u;
    static constexpr ::std::size_t kField_BMGBLBFBJML = 0x24u;
    static constexpr ::std::size_t kField_MKHAGPIIEFK = 0x28u;
    static constexpr ::std::size_t kField_HPOAAPBILHA = 0x2Cu;
    static constexpr ::std::size_t kField_IABNFHNFOKC = 0x30u;
    static constexpr ::std::size_t kField_NCENFKLKDGJ = 0x34u;
    static constexpr ::std::size_t kField_PCOJAPFAPEN = 0x38u;
    static constexpr ::std::size_t kField_NLOADHCOFDF = 0x3Cu;
    static constexpr ::std::size_t kField_GNEKFIJBPDP = 0x40u;
    static constexpr ::std::size_t kField_GDNOLNJOBGG = 0x44u;
    static constexpr ::std::size_t kField_BPNJEBGHBEE = 0x48u;
    static constexpr ::std::size_t kField_CJENCHINABE = 0x4Cu;
    static constexpr ::std::size_t kField_JKIDIJOJBKC = 0x50u;
    static constexpr ::std::size_t kField_JGPEHEDMCMJ = 0x58u;
    static constexpr ::std::size_t kField_FAALBBDOFIL = 0x60u;
    static constexpr ::std::size_t kField_KLAEOKPPDHD = 0x68u;
    static constexpr ::std::size_t kField_defaultShader = 0x70u;
    static constexpr ::std::size_t kField_Saturation = 0x78u;
    static constexpr ::std::size_t kField_Brightness = 0x7Cu;
    static constexpr ::std::size_t kField_Contrast = 0x80u;
    static constexpr ::std::size_t kField_TintGrading = 0x84u;
    static constexpr ::std::size_t kField_ScanlineTex = 0x98u;
    static constexpr ::std::size_t kField_ScanlineTint = 0xA0u;
    static constexpr ::std::size_t kField_ScanlineTexST = 0xB0u;
    static constexpr ::std::size_t kField_ScanlineTexSTRuntime = 0xC0u;
    static constexpr ::std::size_t kField_ScanlineMoveSpeed = 0xD0u;
    static constexpr ::std::size_t kField_ScanlineRotateDegree = 0xD8u;
    static constexpr ::std::size_t kField_ScanlineStrength = 0xDCu;
    static constexpr ::std::size_t kField_ScanlineClipType = 0xE0u;
    static constexpr ::std::size_t kField_ScanlineClipAlpha = 0xE4u;
    static constexpr ::std::size_t kField_ScanlineRemainAlpha = 0xE8u;
    static constexpr ::std::size_t kField_defaultMaterial = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE717E40u;
    static constexpr ::std::uintptr_t kRva_get_image = 0xE7172D0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialForRendering = 0xE7173A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE717A80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE717D90u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE717DF0u;
    static constexpr int kSlot_OnDisable = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageColorGradingScanline_TypeDefinitionIndex = 74234u;
#pragma pack(push, 1)
class ImageColorGradingScanline : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Int32 BKNNKHOOOON; // 0x18
    ::System::Int32 DIGEEOONANB; // 0x1C
    ::System::Int32 LIIMONBKCAD; // 0x20
    ::System::Int32 BMGBLBFBJML; // 0x24
    ::System::Int32 MKHAGPIIEFK; // 0x28
    ::System::Int32 HPOAAPBILHA; // 0x2C
    ::System::Int32 IABNFHNFOKC; // 0x30
    ::System::Int32 NCENFKLKDGJ; // 0x34
    ::System::Int32 PCOJAPFAPEN; // 0x38
    ::System::Int32 NLOADHCOFDF; // 0x3C
    ::System::Int32 GNEKFIJBPDP; // 0x40
    ::System::Int32 GDNOLNJOBGG; // 0x44
    ::System::Int32 BPNJEBGHBEE; // 0x48
    ::System::Int32 CJENCHINABE; // 0x4C
    ::System::Int32 JKIDIJOJBKC; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::UI::Image* JGPEHEDMCMJ; // 0x58
    ::UnityEngine::Material* FAALBBDOFIL; // 0x60
    ::UnityEngine::Material* KLAEOKPPDHD; // 0x68
    ::UnityEngine::Shader* defaultShader; // 0x70
    ::System::Single Saturation; // 0x78
    ::System::Single Brightness; // 0x7C
    ::System::Single Contrast; // 0x80
    ::UnityEngine::Color TintGrading; // 0x84
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::Texture2D* ScanlineTex; // 0x98
    ::UnityEngine::Color ScanlineTint; // 0xA0
    ::UnityEngine::Vector4 ScanlineTexST; // 0xB0
    ::UnityEngine::Vector4 ScanlineTexSTRuntime; // 0xC0
    ::UnityEngine::Vector2 ScanlineMoveSpeed; // 0xD0
    ::System::Single ScanlineRotateDegree; // 0xD8
    ::System::Single ScanlineStrength; // 0xDC
    ::System::Int32 ScanlineClipType; // 0xE0
    ::System::Single ScanlineClipAlpha; // 0xE4
    ::System::Single ScanlineRemainAlpha; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::UnityEngine::Material* defaultMaterial; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE717E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_image { static constexpr ::std::uintptr_t rva = 0xE7172D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_image"; using Fn = Fn_get_image; };
    ::UnityEngine::UI::Image* get_image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialForRendering { static constexpr ::std::uintptr_t rva = 0xE7173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialForRendering"; using Fn = Fn_GetMaterialForRendering; };
    ::UnityEngine::Material* GetMaterialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_GETMATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_GETMATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE717A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE717D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE717DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADINGSCANLINE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageColorGradingScanline) == 0xF8, "ImageColorGradingScanline size mismatch");
static_assert(offsetof(ImageColorGradingScanline, BKNNKHOOOON) == 0x18, "ImageColorGradingScanline.BKNNKHOOOON offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, DIGEEOONANB) == 0x1C, "ImageColorGradingScanline.DIGEEOONANB offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, LIIMONBKCAD) == 0x20, "ImageColorGradingScanline.LIIMONBKCAD offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, BMGBLBFBJML) == 0x24, "ImageColorGradingScanline.BMGBLBFBJML offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, MKHAGPIIEFK) == 0x28, "ImageColorGradingScanline.MKHAGPIIEFK offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, HPOAAPBILHA) == 0x2C, "ImageColorGradingScanline.HPOAAPBILHA offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, IABNFHNFOKC) == 0x30, "ImageColorGradingScanline.IABNFHNFOKC offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, NCENFKLKDGJ) == 0x34, "ImageColorGradingScanline.NCENFKLKDGJ offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, PCOJAPFAPEN) == 0x38, "ImageColorGradingScanline.PCOJAPFAPEN offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, NLOADHCOFDF) == 0x3C, "ImageColorGradingScanline.NLOADHCOFDF offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, GNEKFIJBPDP) == 0x40, "ImageColorGradingScanline.GNEKFIJBPDP offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, GDNOLNJOBGG) == 0x44, "ImageColorGradingScanline.GDNOLNJOBGG offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, BPNJEBGHBEE) == 0x48, "ImageColorGradingScanline.BPNJEBGHBEE offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, CJENCHINABE) == 0x4C, "ImageColorGradingScanline.CJENCHINABE offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, JKIDIJOJBKC) == 0x50, "ImageColorGradingScanline.JKIDIJOJBKC offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, JGPEHEDMCMJ) == 0x58, "ImageColorGradingScanline.JGPEHEDMCMJ offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, FAALBBDOFIL) == 0x60, "ImageColorGradingScanline.FAALBBDOFIL offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, KLAEOKPPDHD) == 0x68, "ImageColorGradingScanline.KLAEOKPPDHD offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, defaultShader) == 0x70, "ImageColorGradingScanline.defaultShader offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, Saturation) == 0x78, "ImageColorGradingScanline.Saturation offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, Brightness) == 0x7C, "ImageColorGradingScanline.Brightness offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, Contrast) == 0x80, "ImageColorGradingScanline.Contrast offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, TintGrading) == 0x84, "ImageColorGradingScanline.TintGrading offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineTex) == 0x98, "ImageColorGradingScanline.ScanlineTex offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineTint) == 0xA0, "ImageColorGradingScanline.ScanlineTint offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineTexST) == 0xB0, "ImageColorGradingScanline.ScanlineTexST offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineTexSTRuntime) == 0xC0, "ImageColorGradingScanline.ScanlineTexSTRuntime offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineMoveSpeed) == 0xD0, "ImageColorGradingScanline.ScanlineMoveSpeed offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineRotateDegree) == 0xD8, "ImageColorGradingScanline.ScanlineRotateDegree offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineStrength) == 0xDC, "ImageColorGradingScanline.ScanlineStrength offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineClipType) == 0xE0, "ImageColorGradingScanline.ScanlineClipType offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineClipAlpha) == 0xE4, "ImageColorGradingScanline.ScanlineClipAlpha offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, ScanlineRemainAlpha) == 0xE8, "ImageColorGradingScanline.ScanlineRemainAlpha offset mismatch");
static_assert(offsetof(ImageColorGradingScanline, defaultMaterial) == 0xF0, "ImageColorGradingScanline.defaultMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
