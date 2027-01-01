#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ca/CanvasScaler__ScaleMode.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ca/CanvasScaler__ScreenMatchMode.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ca/CanvasScaler__Unit.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_CANVASSCALER_CTOR_OFFSET UNITYSDK_OFFSET(0x216895E0)
#define UNITYENGINE_UI_CANVASSCALER_GET_UISCALEMODE_OFFSET UNITYSDK_OFFSET(0x21689410)
#define UNITYENGINE_UI_CANVASSCALER_SET_UISCALEMODE_OFFSET UNITYSDK_OFFSET(0x21689420)
#define UNITYENGINE_UI_CANVASSCALER_GET_REFERENCEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x21689430)
#define UNITYENGINE_UI_CANVASSCALER_SET_REFERENCEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x21689440)
#define UNITYENGINE_UI_CANVASSCALER_GET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x21689450)
#define UNITYENGINE_UI_CANVASSCALER_SET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x21689460)
#define UNITYENGINE_UI_CANVASSCALER_GET_REFERENCERESOLUTION_OFFSET UNITYSDK_OFFSET(0x21689480)
#define UNITYENGINE_UI_CANVASSCALER_SET_REFERENCERESOLUTION_OFFSET UNITYSDK_OFFSET(0x21689490)
#define UNITYENGINE_UI_CANVASSCALER_GET_SCREENMATCHMODE_OFFSET UNITYSDK_OFFSET(0x21689510)
#define UNITYENGINE_UI_CANVASSCALER_SET_SCREENMATCHMODE_OFFSET UNITYSDK_OFFSET(0x21689520)
#define UNITYENGINE_UI_CANVASSCALER_GET_MATCHWIDTHORHEIGHT_OFFSET UNITYSDK_OFFSET(0x21689530)
#define UNITYENGINE_UI_CANVASSCALER_SET_MATCHWIDTHORHEIGHT_OFFSET UNITYSDK_OFFSET(0x21689540)
#define UNITYENGINE_UI_CANVASSCALER_GET_PHYSICALUNIT_OFFSET UNITYSDK_OFFSET(0x21689550)
#define UNITYENGINE_UI_CANVASSCALER_SET_PHYSICALUNIT_OFFSET UNITYSDK_OFFSET(0x21689560)
#define UNITYENGINE_UI_CANVASSCALER_GET_FALLBACKSCREENDPI_OFFSET UNITYSDK_OFFSET(0x21689570)
#define UNITYENGINE_UI_CANVASSCALER_SET_FALLBACKSCREENDPI_OFFSET UNITYSDK_OFFSET(0x21689580)
#define UNITYENGINE_UI_CANVASSCALER_GET_DEFAULTSPRITEDPI_OFFSET UNITYSDK_OFFSET(0x21689590)
#define UNITYENGINE_UI_CANVASSCALER_SET_DEFAULTSPRITEDPI_OFFSET UNITYSDK_OFFSET(0x216895A0)
#define UNITYENGINE_UI_CANVASSCALER_GET_DYNAMICPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216895C0)
#define UNITYENGINE_UI_CANVASSCALER_SET_DYNAMICPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216895D0)
#define UNITYENGINE_UI_CANVASSCALER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21689620)
#define UNITYENGINE_UI_CANVASSCALER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21689700)
#define UNITYENGINE_UI_CANVASSCALER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21689830)
#define UNITYENGINE_UI_CANVASSCALER_HANDLE_OFFSET UNITYSDK_OFFSET(0x216898B0)
#define UNITYENGINE_UI_CANVASSCALER_HANDLEWORLDCANVAS_OFFSET UNITYSDK_OFFSET(0x21689A60)
#define UNITYENGINE_UI_CANVASSCALER_HANDLECONSTANTPIXELSIZE_OFFSET UNITYSDK_OFFSET(0x21689AE0)
#define UNITYENGINE_UI_CANVASSCALER_HANDLESCALEWITHSCREENSIZE_OFFSET UNITYSDK_OFFSET(0x21689B60)
#define UNITYENGINE_UI_CANVASSCALER_HANDLECONSTANTPHYSICALSIZE_OFFSET UNITYSDK_OFFSET(0x21689E70)
#define UNITYENGINE_UI_CANVASSCALER_SETSCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x21689790)
#define UNITYENGINE_UI_CANVASSCALER_SETREFERENCEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216897E0)

namespace UnityEngine::UI {
namespace offsets {
struct CanvasScaler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6786u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UiScaleMode = 0x18u;
    static constexpr ::std::size_t kField_m_ReferencePixelsPerUnit = 0x1Cu;
    static constexpr ::std::size_t kField_m_ScaleFactor = 0x20u;
    static constexpr ::std::size_t kField_m_ReferenceResolution = 0x24u;
    static constexpr ::std::size_t kField_m_ScreenMatchMode = 0x2Cu;
    static constexpr ::std::size_t kField_m_MatchWidthOrHeight = 0x30u;
    static constexpr ::std::size_t kField_m_PhysicalUnit = 0x34u;
    static constexpr ::std::size_t kField_m_FallbackScreenDPI = 0x38u;
    static constexpr ::std::size_t kField_m_DefaultSpriteDPI = 0x3Cu;
    static constexpr ::std::size_t kField_m_DynamicPixelsPerUnit = 0x40u;
    static constexpr ::std::size_t kField_m_Canvas = 0x48u;
    static constexpr ::std::size_t kField_m_PrevScaleFactor = 0x50u;
    static constexpr ::std::size_t kField_m_PrevReferencePixelsPerUnit = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216895E0u;
    static constexpr ::std::uintptr_t kRva_get_uiScaleMode = 0x21689410u;
    static constexpr ::std::uintptr_t kRva_set_uiScaleMode = 0x21689420u;
    static constexpr ::std::uintptr_t kRva_get_referencePixelsPerUnit = 0x21689430u;
    static constexpr ::std::uintptr_t kRva_set_referencePixelsPerUnit = 0x21689440u;
    static constexpr ::std::uintptr_t kRva_get_scaleFactor = 0x21689450u;
    static constexpr ::std::uintptr_t kRva_set_scaleFactor = 0x21689460u;
    static constexpr ::std::uintptr_t kRva_get_referenceResolution = 0x21689480u;
    static constexpr ::std::uintptr_t kRva_set_referenceResolution = 0x21689490u;
    static constexpr ::std::uintptr_t kRva_get_screenMatchMode = 0x21689510u;
    static constexpr ::std::uintptr_t kRva_set_screenMatchMode = 0x21689520u;
    static constexpr ::std::uintptr_t kRva_get_matchWidthOrHeight = 0x21689530u;
    static constexpr ::std::uintptr_t kRva_set_matchWidthOrHeight = 0x21689540u;
    static constexpr ::std::uintptr_t kRva_get_physicalUnit = 0x21689550u;
    static constexpr ::std::uintptr_t kRva_set_physicalUnit = 0x21689560u;
    static constexpr ::std::uintptr_t kRva_get_fallbackScreenDPI = 0x21689570u;
    static constexpr ::std::uintptr_t kRva_set_fallbackScreenDPI = 0x21689580u;
    static constexpr ::std::uintptr_t kRva_get_defaultSpriteDPI = 0x21689590u;
    static constexpr ::std::uintptr_t kRva_set_defaultSpriteDPI = 0x216895A0u;
    static constexpr ::std::uintptr_t kRva_get_dynamicPixelsPerUnit = 0x216895C0u;
    static constexpr ::std::uintptr_t kRva_set_dynamicPixelsPerUnit = 0x216895D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21689620u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21689700u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0x21689830u;
    static constexpr int kSlot_Update = 18;
    static constexpr ::std::uintptr_t kRva_Handle = 0x216898B0u;
    static constexpr int kSlot_Handle = 19;
    static constexpr ::std::uintptr_t kRva_HandleWorldCanvas = 0x21689A60u;
    static constexpr int kSlot_HandleWorldCanvas = 20;
    static constexpr ::std::uintptr_t kRva_HandleConstantPixelSize = 0x21689AE0u;
    static constexpr int kSlot_HandleConstantPixelSize = 21;
    static constexpr ::std::uintptr_t kRva_HandleScaleWithScreenSize = 0x21689B60u;
    static constexpr int kSlot_HandleScaleWithScreenSize = 22;
    static constexpr ::std::uintptr_t kRva_HandleConstantPhysicalSize = 0x21689E70u;
    static constexpr int kSlot_HandleConstantPhysicalSize = 23;
    static constexpr ::std::uintptr_t kRva_SetScaleFactor = 0x21689790u;
    static constexpr ::std::uintptr_t kRva_SetReferencePixelsPerUnit = 0x216897E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CanvasScaler_TypeDefinitionIndex = 6786u;
#pragma pack(push, 1)
class CanvasScaler : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using ScaleMode = ::UnityEngine::UI::CanvasScaler__ScaleMode;
    using ScreenMatchMode = ::UnityEngine::UI::CanvasScaler__ScreenMatchMode;
    using Unit = ::UnityEngine::UI::CanvasScaler__Unit;
    ::UnityEngine::UI::CanvasScaler__ScaleMode m_UiScaleMode; // 0x18
    ::System::Single m_ReferencePixelsPerUnit; // 0x1C
    ::System::Single m_ScaleFactor; // 0x20
    ::UnityEngine::Vector2 m_ReferenceResolution; // 0x24
    ::UnityEngine::UI::CanvasScaler__ScreenMatchMode m_ScreenMatchMode; // 0x2C
    ::System::Single m_MatchWidthOrHeight; // 0x30
    ::UnityEngine::UI::CanvasScaler__Unit m_PhysicalUnit; // 0x34
    ::System::Single m_FallbackScreenDPI; // 0x38
    ::System::Single m_DefaultSpriteDPI; // 0x3C
    ::System::Single m_DynamicPixelsPerUnit; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Canvas* m_Canvas; // 0x48
    ::System::Single m_PrevScaleFactor; // 0x50
    ::System::Single m_PrevReferencePixelsPerUnit; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216895E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uiScaleMode = ::UnityEngine::UI::CanvasScaler__ScaleMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_uiScaleMode { static constexpr ::std::uintptr_t rva = 0x21689410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uiScaleMode"; using Fn = Fn_get_uiScaleMode; };
    ::UnityEngine::UI::CanvasScaler__ScaleMode get_uiScaleMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_UISCALEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CanvasScaler__ScaleMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_UISCALEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uiScaleMode = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasScaler__ScaleMode, const ::MethodInfo*);
    struct Hook_set_uiScaleMode { static constexpr ::std::uintptr_t rva = 0x21689420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uiScaleMode"; using Fn = Fn_set_uiScaleMode; };
    ::System::Void set_uiScaleMode(::UnityEngine::UI::CanvasScaler__ScaleMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_UISCALEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasScaler__ScaleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_UISCALEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_referencePixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_referencePixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x21689430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_referencePixelsPerUnit"; using Fn = Fn_get_referencePixelsPerUnit; };
    ::System::Single get_referencePixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_REFERENCEPIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_REFERENCEPIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_referencePixelsPerUnit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_referencePixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x21689440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_referencePixelsPerUnit"; using Fn = Fn_set_referencePixelsPerUnit; };
    ::System::Void set_referencePixelsPerUnit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_REFERENCEPIXELSPERUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_REFERENCEPIXELSPERUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scaleFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scaleFactor { static constexpr ::std::uintptr_t rva = 0x21689450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scaleFactor"; using Fn = Fn_get_scaleFactor; };
    ::System::Single get_scaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_SCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_SCALEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scaleFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scaleFactor { static constexpr ::std::uintptr_t rva = 0x21689460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scaleFactor"; using Fn = Fn_set_scaleFactor; };
    ::System::Void set_scaleFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_SCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_SCALEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_referenceResolution = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_referenceResolution { static constexpr ::std::uintptr_t rva = 0x21689480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_referenceResolution"; using Fn = Fn_get_referenceResolution; };
    ::UnityEngine::Vector2 get_referenceResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_REFERENCERESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_REFERENCERESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_referenceResolution = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_referenceResolution { static constexpr ::std::uintptr_t rva = 0x21689490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_referenceResolution"; using Fn = Fn_set_referenceResolution; };
    ::System::Void set_referenceResolution(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_REFERENCERESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_REFERENCERESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_screenMatchMode = ::UnityEngine::UI::CanvasScaler__ScreenMatchMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_screenMatchMode { static constexpr ::std::uintptr_t rva = 0x21689510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_screenMatchMode"; using Fn = Fn_get_screenMatchMode; };
    ::UnityEngine::UI::CanvasScaler__ScreenMatchMode get_screenMatchMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_SCREENMATCHMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CanvasScaler__ScreenMatchMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_SCREENMATCHMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_screenMatchMode = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasScaler__ScreenMatchMode, const ::MethodInfo*);
    struct Hook_set_screenMatchMode { static constexpr ::std::uintptr_t rva = 0x21689520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_screenMatchMode"; using Fn = Fn_set_screenMatchMode; };
    ::System::Void set_screenMatchMode(::UnityEngine::UI::CanvasScaler__ScreenMatchMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_SCREENMATCHMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasScaler__ScreenMatchMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_SCREENMATCHMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_matchWidthOrHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_matchWidthOrHeight { static constexpr ::std::uintptr_t rva = 0x21689530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matchWidthOrHeight"; using Fn = Fn_get_matchWidthOrHeight; };
    ::System::Single get_matchWidthOrHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_MATCHWIDTHORHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_MATCHWIDTHORHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_matchWidthOrHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_matchWidthOrHeight { static constexpr ::std::uintptr_t rva = 0x21689540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_matchWidthOrHeight"; using Fn = Fn_set_matchWidthOrHeight; };
    ::System::Void set_matchWidthOrHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_MATCHWIDTHORHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_MATCHWIDTHORHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_physicalUnit = ::UnityEngine::UI::CanvasScaler__Unit (*)(void*, const ::MethodInfo*);
    struct Hook_get_physicalUnit { static constexpr ::std::uintptr_t rva = 0x21689550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_physicalUnit"; using Fn = Fn_get_physicalUnit; };
    ::UnityEngine::UI::CanvasScaler__Unit get_physicalUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_PHYSICALUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CanvasScaler__Unit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_PHYSICALUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_physicalUnit = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasScaler__Unit, const ::MethodInfo*);
    struct Hook_set_physicalUnit { static constexpr ::std::uintptr_t rva = 0x21689560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_physicalUnit"; using Fn = Fn_set_physicalUnit; };
    ::System::Void set_physicalUnit(::UnityEngine::UI::CanvasScaler__Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_PHYSICALUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasScaler__Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_PHYSICALUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fallbackScreenDPI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fallbackScreenDPI { static constexpr ::std::uintptr_t rva = 0x21689570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackScreenDPI"; using Fn = Fn_get_fallbackScreenDPI; };
    ::System::Single get_fallbackScreenDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_FALLBACKSCREENDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_FALLBACKSCREENDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fallbackScreenDPI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fallbackScreenDPI { static constexpr ::std::uintptr_t rva = 0x21689580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fallbackScreenDPI"; using Fn = Fn_set_fallbackScreenDPI; };
    ::System::Void set_fallbackScreenDPI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_FALLBACKSCREENDPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_FALLBACKSCREENDPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultSpriteDPI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultSpriteDPI { static constexpr ::std::uintptr_t rva = 0x21689590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultSpriteDPI"; using Fn = Fn_get_defaultSpriteDPI; };
    ::System::Single get_defaultSpriteDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_DEFAULTSPRITEDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_DEFAULTSPRITEDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_defaultSpriteDPI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_defaultSpriteDPI { static constexpr ::std::uintptr_t rva = 0x216895A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_defaultSpriteDPI"; using Fn = Fn_set_defaultSpriteDPI; };
    ::System::Void set_defaultSpriteDPI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_DEFAULTSPRITEDPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_DEFAULTSPRITEDPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dynamicPixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_dynamicPixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216895C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dynamicPixelsPerUnit"; using Fn = Fn_get_dynamicPixelsPerUnit; };
    ::System::Single get_dynamicPixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_GET_DYNAMICPIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_GET_DYNAMICPIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dynamicPixelsPerUnit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_dynamicPixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216895D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dynamicPixelsPerUnit"; using Fn = Fn_set_dynamicPixelsPerUnit; };
    ::System::Void set_dynamicPixelsPerUnit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SET_DYNAMICPIXELSPERUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SET_DYNAMICPIXELSPERUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21689620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21689700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21689830u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Handle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Handle { static constexpr ::std::uintptr_t rva = 0x216898B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Handle"; using Fn = Fn_Handle; };
    ::System::Void Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_HANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Handle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_HandleWorldCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleWorldCanvas { static constexpr ::std::uintptr_t rva = 0x21689A60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "HandleWorldCanvas"; using Fn = Fn_HandleWorldCanvas; };
    ::System::Void HandleWorldCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_HANDLEWORLDCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_HANDLEWORLDCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleWorldCanvas() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_HandleConstantPixelSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleConstantPixelSize { static constexpr ::std::uintptr_t rva = 0x21689AE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HandleConstantPixelSize"; using Fn = Fn_HandleConstantPixelSize; };
    ::System::Void HandleConstantPixelSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_HANDLECONSTANTPIXELSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_HANDLECONSTANTPIXELSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleConstantPixelSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_HandleScaleWithScreenSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleScaleWithScreenSize { static constexpr ::std::uintptr_t rva = 0x21689B60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "HandleScaleWithScreenSize"; using Fn = Fn_HandleScaleWithScreenSize; };
    ::System::Void HandleScaleWithScreenSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_HANDLESCALEWITHSCREENSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_HANDLESCALEWITHSCREENSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleScaleWithScreenSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_HandleConstantPhysicalSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleConstantPhysicalSize { static constexpr ::std::uintptr_t rva = 0x21689E70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "HandleConstantPhysicalSize"; using Fn = Fn_HandleConstantPhysicalSize; };
    ::System::Void HandleConstantPhysicalSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_HANDLECONSTANTPHYSICALSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_HANDLECONSTANTPHYSICALSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleConstantPhysicalSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_SetScaleFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScaleFactor { static constexpr ::std::uintptr_t rva = 0x21689790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScaleFactor"; using Fn = Fn_SetScaleFactor; };
    ::System::Void SetScaleFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SETSCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SETSCALEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReferencePixelsPerUnit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetReferencePixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216897E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReferencePixelsPerUnit"; using Fn = Fn_SetReferencePixelsPerUnit; };
    ::System::Void SetReferencePixelsPerUnit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CANVASSCALER_SETREFERENCEPIXELSPERUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CANVASSCALER_SETREFERENCEPIXELSPERUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CanvasScaler) == 0x58, "CanvasScaler size mismatch");
static_assert(offsetof(CanvasScaler, m_UiScaleMode) == 0x18, "CanvasScaler.m_UiScaleMode offset mismatch");
static_assert(offsetof(CanvasScaler, m_ReferencePixelsPerUnit) == 0x1C, "CanvasScaler.m_ReferencePixelsPerUnit offset mismatch");
static_assert(offsetof(CanvasScaler, m_ScaleFactor) == 0x20, "CanvasScaler.m_ScaleFactor offset mismatch");
static_assert(offsetof(CanvasScaler, m_ReferenceResolution) == 0x24, "CanvasScaler.m_ReferenceResolution offset mismatch");
static_assert(offsetof(CanvasScaler, m_ScreenMatchMode) == 0x2C, "CanvasScaler.m_ScreenMatchMode offset mismatch");
static_assert(offsetof(CanvasScaler, m_MatchWidthOrHeight) == 0x30, "CanvasScaler.m_MatchWidthOrHeight offset mismatch");
static_assert(offsetof(CanvasScaler, m_PhysicalUnit) == 0x34, "CanvasScaler.m_PhysicalUnit offset mismatch");
static_assert(offsetof(CanvasScaler, m_FallbackScreenDPI) == 0x38, "CanvasScaler.m_FallbackScreenDPI offset mismatch");
static_assert(offsetof(CanvasScaler, m_DefaultSpriteDPI) == 0x3C, "CanvasScaler.m_DefaultSpriteDPI offset mismatch");
static_assert(offsetof(CanvasScaler, m_DynamicPixelsPerUnit) == 0x40, "CanvasScaler.m_DynamicPixelsPerUnit offset mismatch");
static_assert(offsetof(CanvasScaler, m_Canvas) == 0x48, "CanvasScaler.m_Canvas offset mismatch");
static_assert(offsetof(CanvasScaler, m_PrevScaleFactor) == 0x50, "CanvasScaler.m_PrevScaleFactor offset mismatch");
static_assert(offsetof(CanvasScaler, m_PrevReferencePixelsPerUnit) == 0x54, "CanvasScaler.m_PrevReferencePixelsPerUnit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
