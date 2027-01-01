#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_IMAGECOLORGRADING_CTOR_OFFSET UNITYSDK_OFFSET(0xE717250)
#define RPG_CLIENT_IMAGECOLORGRADING_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xE7167E0)
#define RPG_CLIENT_IMAGECOLORGRADING_GETMATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xE7168B0)
#define RPG_CLIENT_IMAGECOLORGRADING_UPDATE_OFFSET UNITYSDK_OFFSET(0xE716F10)
#define RPG_CLIENT_IMAGECOLORGRADING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE7171A0)
#define RPG_CLIENT_IMAGECOLORGRADING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE717200)

namespace RPG::Client {
namespace offsets {
struct ImageColorGrading_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75837u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColorGradingID = 0x18u;
    static constexpr ::std::size_t kField_m_SaturationID = 0x1Cu;
    static constexpr ::std::size_t kField_m_BrightnessID = 0x20u;
    static constexpr ::std::size_t kField_m_ContrastID = 0x24u;
    static constexpr ::std::size_t kField_m_TintGradingID = 0x28u;
    static constexpr ::std::size_t kField_m_Saturation = 0x2Cu;
    static constexpr ::std::size_t kField_m_Brightness = 0x30u;
    static constexpr ::std::size_t kField_m_Contrast = 0x34u;
    static constexpr ::std::size_t kField_m_TintGrading = 0x38u;
    static constexpr ::std::size_t kField__image = 0x48u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x50u;
    static constexpr ::std::size_t kField_m_MaterialForRendering = 0x58u;
    static constexpr ::std::size_t kField_Saturation = 0x60u;
    static constexpr ::std::size_t kField_Brightness = 0x64u;
    static constexpr ::std::size_t kField_Contrast = 0x68u;
    static constexpr ::std::size_t kField_TintGrading = 0x6Cu;
    static constexpr ::std::size_t kField_AlwaysUpdateColor = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE717250u;
    static constexpr ::std::uintptr_t kRva_get_image = 0xE7167E0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialForRendering = 0xE7168B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE716F10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE7171A0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE717200u;
    static constexpr int kSlot_OnDisable = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageColorGrading_TypeDefinitionIndex = 75837u;
#pragma pack(push, 1)
class ImageColorGrading : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Int32 m_ColorGradingID; // 0x18
    ::System::Int32 m_SaturationID; // 0x1C
    ::System::Int32 m_BrightnessID; // 0x20
    ::System::Int32 m_ContrastID; // 0x24
    ::System::Int32 m_TintGradingID; // 0x28
    ::System::Single m_Saturation; // 0x2C
    ::System::Single m_Brightness; // 0x30
    ::System::Single m_Contrast; // 0x34
    ::UnityEngine::Color m_TintGrading; // 0x38
    ::UnityEngine::UI::Image* _image; // 0x48
    ::UnityEngine::Material* m_MaterialInstance; // 0x50
    ::UnityEngine::Material* m_MaterialForRendering; // 0x58
    ::System::Single Saturation; // 0x60
    ::System::Single Brightness; // 0x64
    ::System::Single Contrast; // 0x68
    ::UnityEngine::Color TintGrading; // 0x6C
    ::System::Boolean AlwaysUpdateColor; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE717250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_image { static constexpr ::std::uintptr_t rva = 0xE7167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_image"; using Fn = Fn_get_image; };
    ::UnityEngine::UI::Image* get_image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADING_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADING_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialForRendering { static constexpr ::std::uintptr_t rva = 0xE7168B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialForRendering"; using Fn = Fn_GetMaterialForRendering; };
    ::UnityEngine::Material* GetMaterialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADING_GETMATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADING_GETMATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE716F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADING_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADING_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE7171A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADING_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADING_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE717200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGECOLORGRADING_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGECOLORGRADING_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageColorGrading) == 0x80, "ImageColorGrading size mismatch");
static_assert(offsetof(ImageColorGrading, m_ColorGradingID) == 0x18, "ImageColorGrading.m_ColorGradingID offset mismatch");
static_assert(offsetof(ImageColorGrading, m_SaturationID) == 0x1C, "ImageColorGrading.m_SaturationID offset mismatch");
static_assert(offsetof(ImageColorGrading, m_BrightnessID) == 0x20, "ImageColorGrading.m_BrightnessID offset mismatch");
static_assert(offsetof(ImageColorGrading, m_ContrastID) == 0x24, "ImageColorGrading.m_ContrastID offset mismatch");
static_assert(offsetof(ImageColorGrading, m_TintGradingID) == 0x28, "ImageColorGrading.m_TintGradingID offset mismatch");
static_assert(offsetof(ImageColorGrading, m_Saturation) == 0x2C, "ImageColorGrading.m_Saturation offset mismatch");
static_assert(offsetof(ImageColorGrading, m_Brightness) == 0x30, "ImageColorGrading.m_Brightness offset mismatch");
static_assert(offsetof(ImageColorGrading, m_Contrast) == 0x34, "ImageColorGrading.m_Contrast offset mismatch");
static_assert(offsetof(ImageColorGrading, m_TintGrading) == 0x38, "ImageColorGrading.m_TintGrading offset mismatch");
static_assert(offsetof(ImageColorGrading, _image) == 0x48, "ImageColorGrading._image offset mismatch");
static_assert(offsetof(ImageColorGrading, m_MaterialInstance) == 0x50, "ImageColorGrading.m_MaterialInstance offset mismatch");
static_assert(offsetof(ImageColorGrading, m_MaterialForRendering) == 0x58, "ImageColorGrading.m_MaterialForRendering offset mismatch");
static_assert(offsetof(ImageColorGrading, Saturation) == 0x60, "ImageColorGrading.Saturation offset mismatch");
static_assert(offsetof(ImageColorGrading, Brightness) == 0x64, "ImageColorGrading.Brightness offset mismatch");
static_assert(offsetof(ImageColorGrading, Contrast) == 0x68, "ImageColorGrading.Contrast offset mismatch");
static_assert(offsetof(ImageColorGrading, TintGrading) == 0x6C, "ImageColorGrading.TintGrading offset mismatch");
static_assert(offsetof(ImageColorGrading, AlwaysUpdateColor) == 0x7C, "ImageColorGrading.AlwaysUpdateColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
