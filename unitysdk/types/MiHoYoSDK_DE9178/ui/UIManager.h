#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_UIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE61A0)
#define MIHOYO_SDK_UIMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFE76D0)
#define MIHOYO_SDK_UIMANAGER_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1DFB6560)
#define MIHOYO_SDK_UIMANAGER_SET_PIXELPERFECT_OFFSET UNITYSDK_OFFSET(0x1DFE60D0)
#define MIHOYO_SDK_UIMANAGER_SET_USERINTERACTIONENABLE_OFFSET UNITYSDK_OFFSET(0x1DFB63C0)
#define MIHOYO_SDK_UIMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DFB9080)
#define MIHOYO_SDK_UIMANAGER_SETUIVERTEXCOLORCALCPROPERTY_OFFSET UNITYSDK_OFFSET(0x1DFE61F0)
#define MIHOYO_SDK_UIMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DFB5A70)
#define MIHOYO_SDK_UIMANAGER_TRYSETUPRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFE6620)
#define MIHOYO_SDK_UIMANAGER_TRYGETRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFE6A10)
#define MIHOYO_SDK_UIMANAGER_TRYUNLOADRUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0x1DFE6AC0)
#define MIHOYO_SDK_UIMANAGER_POP_OFFSET UNITYSDK_OFFSET(0x1DFB6630)
#define MIHOYO_SDK_UIMANAGER_POPALL_OFFSET UNITYSDK_OFFSET(0x1DFB8280)
#define MIHOYO_SDK_UIMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1DFB74C0)
#define MIHOYO_SDK_UIMANAGER_POPUIELEMENT_OFFSET UNITYSDK_OFFSET(0x1DFB9220)
#define MIHOYO_SDK_UIMANAGER_ISTOP_OFFSET UNITYSDK_OFFSET(0x1DFE6030)
#define MIHOYO_SDK_UIMANAGER_ONSHOWNATIVEUI_OFFSET UNITYSDK_OFFSET(0x1DFE6F90)
#define MIHOYO_SDK_UIMANAGER_ONHIDENATIVEUI_OFFSET UNITYSDK_OFFSET(0x1DFE6F60)
#define MIHOYO_SDK_UIMANAGER_ONHIDEALLNATIVEUI_OFFSET UNITYSDK_OFFSET(0x1DFE6CD0)
#define MIHOYO_SDK_UIMANAGER_GETTOPELEMENT_OFFSET UNITYSDK_OFFSET(0x1DFE6F10)
#define MIHOYO_SDK_UIMANAGER_DESTORYCONTAINER_OFFSET UNITYSDK_OFFSET(0x1DFE6B40)
#define MIHOYO_SDK_UIMANAGER_GETLANGUAGEFONT_OFFSET UNITYSDK_OFFSET(0x1DFE6FC0)
#define MIHOYO_SDK_UIMANAGER_SETTEXTFONTS_OFFSET UNITYSDK_OFFSET(0x1DFE7500)

namespace MiHoYo::SDK {
namespace offsets {
struct UIManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8317u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uiElements = 0x18u;
    static constexpr ::std::size_t kField_topElement = 0x20u;
    static constexpr ::std::size_t kField_isDealloc = 0x28u;
    static constexpr ::std::uint32_t kStatic__instance = 0x14000u;
    static constexpr ::std::uint32_t kStatic__cachedPropertyInfo = 0x14008u;
    static constexpr ::std::uint32_t kStatic__hasEnableUIVertexColorCalcProperty = 0x6320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE61A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFE76D0u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0x1DFB6560u;
    static constexpr ::std::uintptr_t kRva_set_pixelPerfect = 0x1DFE60D0u;
    static constexpr ::std::uintptr_t kRva_set_userInteractionEnable = 0x1DFB63C0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DFB9080u;
    static constexpr ::std::uintptr_t kRva_SetUIVertexColorCalcProperty = 0x1DFE61F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DFB5A70u;
    static constexpr ::std::uintptr_t kRva_TrySetupRuntimeFont = 0x1DFE6620u;
    static constexpr ::std::uintptr_t kRva_TryGetRuntimeFont = 0x1DFE6A10u;
    static constexpr ::std::uintptr_t kRva_TryUnloadRuntimeFont = 0x1DFE6AC0u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x1DFB6630u;
    static constexpr ::std::uintptr_t kRva_PopAll = 0x1DFB8280u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1DFB74C0u;
    static constexpr ::std::uintptr_t kRva_PopUIElement = 0x1DFB9220u;
    static constexpr ::std::uintptr_t kRva_isTop = 0x1DFE6030u;
    static constexpr ::std::uintptr_t kRva_OnShowNativeUI = 0x1DFE6F90u;
    static constexpr ::std::uintptr_t kRva_OnHideNativeUI = 0x1DFE6F60u;
    static constexpr ::std::uintptr_t kRva_OnHideAllNativeUI = 0x1DFE6CD0u;
    static constexpr ::std::uintptr_t kRva_GetTopElement = 0x1DFE6F10u;
    static constexpr ::std::uintptr_t kRva_DestoryContainer = 0x1DFE6B40u;
    static constexpr ::std::uintptr_t kRva_GetLanguageFont = 0x1DFE6FC0u;
    static constexpr ::std::uintptr_t kRva_SetTextFonts = 0x1DFE7500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIManager_TypeDefinitionIndex = 8317u;
#pragma pack(push, 1)
class UIManager : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::MiHoYo::SDK::UIElement*>* uiElements; // 0x18
    ::MiHoYo::SDK::UIElement* topElement; // 0x20
    ::System::Boolean isDealloc; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x14000u));
    }
    [[nodiscard]] static ::System::Reflection::PropertyInfo** StaticGet__cachedPropertyInfo() noexcept {
        return reinterpret_cast<::System::Reflection::PropertyInfo**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x14008u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__hasEnableUIVertexColorCalcProperty() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x6320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFE76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0x1DFB6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_pixelPerfect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_pixelPerfect { static constexpr ::std::uintptr_t rva = 0x1DFE60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelPerfect"; using Fn = Fn_set_pixelPerfect; };
    ::System::Void set_pixelPerfect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_SET_PIXELPERFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_SET_PIXELPERFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_userInteractionEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_userInteractionEnable { static constexpr ::std::uintptr_t rva = 0x1DFB63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_userInteractionEnable"; using Fn = Fn_set_userInteractionEnable; };
    ::System::Void set_userInteractionEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_SET_USERINTERACTIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_SET_USERINTERACTIONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::UIManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DFB9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::UIManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UIManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetUIVertexColorCalcProperty = ::System::Void (*)(::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_SetUIVertexColorCalcProperty { static constexpr ::std::uintptr_t rva = 0x1DFE61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUIVertexColorCalcProperty"; using Fn = Fn_SetUIVertexColorCalcProperty; };
    static ::System::Void SetUIVertexColorCalcProperty(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_SETUIVERTEXCOLORCALCPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_SETUIVERTEXCOLORCALCPROPERTY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::MiHoYo::SDK::UIManager* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DFB5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::MiHoYo::SDK::UIManager* Init(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UIManager* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_INIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TrySetupRuntimeFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetupRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFE6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetupRuntimeFont"; using Fn = Fn_TrySetupRuntimeFont; };
    ::System::Void TrySetupRuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_TRYSETUPRUNTIMEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_TRYSETUPRUNTIMEFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetRuntimeFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFE6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRuntimeFont"; using Fn = Fn_TryGetRuntimeFont; };
    ::UnityEngine::Font* TryGetRuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_TRYGETRUNTIMEFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_TRYGETRUNTIMEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnloadRuntimeFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUnloadRuntimeFont { static constexpr ::std::uintptr_t rva = 0x1DFE6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnloadRuntimeFont"; using Fn = Fn_TryUnloadRuntimeFont; };
    ::System::Void TryUnloadRuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_TRYUNLOADRUNTIMEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_TRYUNLOADRUNTIMEFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x1DFB6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::System::Void Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_POP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_POP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopAll { static constexpr ::std::uintptr_t rva = 0x1DFB8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopAll"; using Fn = Fn_PopAll; };
    ::System::Void PopAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_POPALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_POPALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1DFB74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopUIElement = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PopUIElement { static constexpr ::std::uintptr_t rva = 0x1DFB9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopUIElement"; using Fn = Fn_PopUIElement; };
    ::System::Void PopUIElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_POPUIELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_POPUIELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_isTop = ::System::Boolean (*)(void*, ::MiHoYo::SDK::UIElement*, const ::MethodInfo*);
    struct Hook_isTop { static constexpr ::std::uintptr_t rva = 0x1DFE6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isTop"; using Fn = Fn_isTop; };
    ::System::Boolean isTop(::MiHoYo::SDK::UIElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_ISTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::UIElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_ISTOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnShowNativeUI = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowNativeUI { static constexpr ::std::uintptr_t rva = 0x1DFE6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowNativeUI"; using Fn = Fn_OnShowNativeUI; };
    ::System::Void OnShowNativeUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_ONSHOWNATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_ONSHOWNATIVEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHideNativeUI = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHideNativeUI { static constexpr ::std::uintptr_t rva = 0x1DFE6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideNativeUI"; using Fn = Fn_OnHideNativeUI; };
    ::System::Void OnHideNativeUI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_ONHIDENATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_ONHIDENATIVEUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHideAllNativeUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHideAllNativeUI { static constexpr ::std::uintptr_t rva = 0x1DFE6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideAllNativeUI"; using Fn = Fn_OnHideAllNativeUI; };
    ::System::Void OnHideAllNativeUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_ONHIDEALLNATIVEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_ONHIDEALLNATIVEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTopElement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopElement { static constexpr ::std::uintptr_t rva = 0x1DFE6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopElement"; using Fn = Fn_GetTopElement; };
    ::System::Void GetTopElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_GETTOPELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_GETTOPELEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestoryContainer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestoryContainer { static constexpr ::std::uintptr_t rva = 0x1DFE6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestoryContainer"; using Fn = Fn_DestoryContainer; };
    ::System::Void DestoryContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_DESTORYCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_DESTORYCONTAINER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLanguageFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLanguageFont { static constexpr ::std::uintptr_t rva = 0x1DFE6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLanguageFont"; using Fn = Fn_GetLanguageFont; };
    ::UnityEngine::Font* GetLanguageFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_GETLANGUAGEFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_GETLANGUAGEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextFonts = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_SetTextFonts { static constexpr ::std::uintptr_t rva = 0x1DFE7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextFonts"; using Fn = Fn_SetTextFonts; };
    ::System::Void SetTextFonts(::UnityEngine::Transform* a1, ::UnityEngine::Font* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGER_SETTEXTFONTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGER_SETTEXTFONTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIManager) == 0x30, "UIManager size mismatch");
static_assert(offsetof(UIManager, uiElements) == 0x18, "UIManager.uiElements offset mismatch");
static_assert(offsetof(UIManager, topElement) == 0x20, "UIManager.topElement offset mismatch");
static_assert(offsetof(UIManager, isDealloc) == 0x28, "UIManager.isDealloc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
