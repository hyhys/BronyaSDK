#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/de/DefaultControls__Resources.h"

#define UNITYENGINE_UI_DEFAULTCONTROLS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21696950)
#define UNITYENGINE_UI_DEFAULTCONTROLS_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0x2168E6D0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEUIELEMENTROOT_OFFSET UNITYSDK_OFFSET(0x2168E730)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEUIOBJECT_OFFSET UNITYSDK_OFFSET(0x2168E9A0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_SETDEFAULTTEXTVALUES_OFFSET UNITYSDK_OFFSET(0x2168EBC0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_SETDEFAULTCOLORTRANSITIONVALUES_OFFSET UNITYSDK_OFFSET(0x2168EDC0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_SETPARENTANDALIGN_OFFSET UNITYSDK_OFFSET(0x2168EB10)
#define UNITYENGINE_UI_DEFAULTCONTROLS_SETLAYERRECURSIVELY_OFFSET UNITYSDK_OFFSET(0x2168EDE0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEPANEL_OFFSET UNITYSDK_OFFSET(0x2168EED0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEBUTTON_OFFSET UNITYSDK_OFFSET(0x2168F440)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATETEXT_OFFSET UNITYSDK_OFFSET(0x2168FA70)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEIMAGE_OFFSET UNITYSDK_OFFSET(0x2168FC90)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATERAWIMAGE_OFFSET UNITYSDK_OFFSET(0x2168FDA0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATESLIDER_OFFSET UNITYSDK_OFFSET(0x2168FEB0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATESCROLLBAR_OFFSET UNITYSDK_OFFSET(0x21690D10)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATETOGGLE_OFFSET UNITYSDK_OFFSET(0x21691540)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x216921F0)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x21693270)
#define UNITYENGINE_UI_DEFAULTCONTROLS_CREATESCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x21695B20)

namespace UnityEngine::UI {
namespace offsets {
struct DefaultControls_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CurrentFactory = 0x2A870u;
    static constexpr ::std::uint32_t kStatic_s_ThinElementSize = 0x8CB0u;
    static constexpr ::std::uint32_t kStatic_s_TextColor = 0x8CB8u;
    static constexpr ::std::uint32_t kStatic_s_ThickElementSize = 0x8CC8u;
    static constexpr ::std::uint32_t kStatic_s_PanelColor = 0x8CD0u;
    static constexpr ::std::uint32_t kStatic_s_DefaultSelectableColor = 0x8CE0u;
    static constexpr ::std::uint32_t kStatic_s_ImageElementSize = 0x8CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21696950u;
    static constexpr ::std::uintptr_t kRva_get_factory = 0x2168E6D0u;
    static constexpr ::std::uintptr_t kRva_CreateUIElementRoot = 0x2168E730u;
    static constexpr ::std::uintptr_t kRva_CreateUIObject = 0x2168E9A0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultTextValues = 0x2168EBC0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultColorTransitionValues = 0x2168EDC0u;
    static constexpr ::std::uintptr_t kRva_SetParentAndAlign = 0x2168EB10u;
    static constexpr ::std::uintptr_t kRva_SetLayerRecursively = 0x2168EDE0u;
    static constexpr ::std::uintptr_t kRva_CreatePanel = 0x2168EED0u;
    static constexpr ::std::uintptr_t kRva_CreateButton = 0x2168F440u;
    static constexpr ::std::uintptr_t kRva_CreateText = 0x2168FA70u;
    static constexpr ::std::uintptr_t kRva_CreateImage = 0x2168FC90u;
    static constexpr ::std::uintptr_t kRva_CreateRawImage = 0x2168FDA0u;
    static constexpr ::std::uintptr_t kRva_CreateSlider = 0x2168FEB0u;
    static constexpr ::std::uintptr_t kRva_CreateScrollbar = 0x21690D10u;
    static constexpr ::std::uintptr_t kRva_CreateToggle = 0x21691540u;
    static constexpr ::std::uintptr_t kRva_CreateInputField = 0x216921F0u;
    static constexpr ::std::uintptr_t kRva_CreateDropdown = 0x21693270u;
    static constexpr ::std::uintptr_t kRva_CreateScrollView = 0x21695B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultControls_TypeDefinitionIndex = 6727u;
#pragma pack(push, 1)
class DefaultControls : public ::Il2CppObject {
public:
    using IFactoryControls = ::UnityEngine::UI::DefaultControls__IFactoryControls;
    using DefaultRuntimeFactory = ::UnityEngine::UI::DefaultControls__DefaultRuntimeFactory;
    using Resources = ::UnityEngine::UI::DefaultControls__Resources;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::DefaultControls__IFactoryControls** StaticGet_m_CurrentFactory() noexcept {
        return reinterpret_cast<::UnityEngine::UI::DefaultControls__IFactoryControls**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x2A870u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_ThinElementSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x8CB0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_TextColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x8CB8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_ThickElementSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x8CC8u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_PanelColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x8CD0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_DefaultSelectableColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x8CE0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_ImageElementSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls_TypeDefinitionIndex, 0x8CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21696950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_factory = ::UnityEngine::UI::DefaultControls__IFactoryControls* (*)(const ::MethodInfo*);
    struct Hook_get_factory { static constexpr ::std::uintptr_t rva = 0x2168E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_factory"; using Fn = Fn_get_factory; };
    static ::UnityEngine::UI::DefaultControls__IFactoryControls* get_factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::DefaultControls__IFactoryControls* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_GET_FACTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateUIElementRoot = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Vector2, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_CreateUIElementRoot { static constexpr ::std::uintptr_t rva = 0x2168E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIElementRoot"; using Fn = Fn_CreateUIElementRoot; };
    static ::UnityEngine::GameObject* CreateUIElementRoot(::System::String* a1, ::UnityEngine::Vector2 a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEUIELEMENTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Vector2, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEUIELEMENTROOT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateUIObject = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::GameObject*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_CreateUIObject { static constexpr ::std::uintptr_t rva = 0x2168E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIObject"; using Fn = Fn_CreateUIObject; };
    static ::UnityEngine::GameObject* CreateUIObject(::System::String* a1, ::UnityEngine::GameObject* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEUIOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::GameObject*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEUIOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDefaultTextValues = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_SetDefaultTextValues { static constexpr ::std::uintptr_t rva = 0x2168EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultTextValues"; using Fn = Fn_SetDefaultTextValues; };
    static ::System::Void SetDefaultTextValues(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_SETDEFAULTTEXTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_SETDEFAULTTEXTVALUES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDefaultColorTransitionValues = ::System::Void (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_SetDefaultColorTransitionValues { static constexpr ::std::uintptr_t rva = 0x2168EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultColorTransitionValues"; using Fn = Fn_SetDefaultColorTransitionValues; };
    static ::System::Void SetDefaultColorTransitionValues(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_SETDEFAULTCOLORTRANSITIONVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_SETDEFAULTCOLORTRANSITIONVALUES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetParentAndAlign = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetParentAndAlign { static constexpr ::std::uintptr_t rva = 0x2168EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParentAndAlign"; using Fn = Fn_SetParentAndAlign; };
    static ::System::Void SetParentAndAlign(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_SETPARENTANDALIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_SETPARENTANDALIGN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLayerRecursively = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayerRecursively { static constexpr ::std::uintptr_t rva = 0x2168EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerRecursively"; using Fn = Fn_SetLayerRecursively; };
    static ::System::Void SetLayerRecursively(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_SETLAYERRECURSIVELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_SETLAYERRECURSIVELY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePanel = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreatePanel { static constexpr ::std::uintptr_t rva = 0x2168EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePanel"; using Fn = Fn_CreatePanel; };
    static ::UnityEngine::GameObject* CreatePanel(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEPANEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateButton = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateButton { static constexpr ::std::uintptr_t rva = 0x2168F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateButton"; using Fn = Fn_CreateButton; };
    static ::UnityEngine::GameObject* CreateButton(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateText = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateText { static constexpr ::std::uintptr_t rva = 0x2168FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateText"; using Fn = Fn_CreateText; };
    static ::UnityEngine::GameObject* CreateText(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATETEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateImage = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateImage { static constexpr ::std::uintptr_t rva = 0x2168FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateImage"; using Fn = Fn_CreateImage; };
    static ::UnityEngine::GameObject* CreateImage(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEIMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRawImage = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateRawImage { static constexpr ::std::uintptr_t rva = 0x2168FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRawImage"; using Fn = Fn_CreateRawImage; };
    static ::UnityEngine::GameObject* CreateRawImage(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATERAWIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATERAWIMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSlider = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateSlider { static constexpr ::std::uintptr_t rva = 0x2168FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSlider"; using Fn = Fn_CreateSlider; };
    static ::UnityEngine::GameObject* CreateSlider(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATESLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATESLIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateScrollbar = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateScrollbar { static constexpr ::std::uintptr_t rva = 0x21690D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScrollbar"; using Fn = Fn_CreateScrollbar; };
    static ::UnityEngine::GameObject* CreateScrollbar(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATESCROLLBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATESCROLLBAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateToggle = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateToggle { static constexpr ::std::uintptr_t rva = 0x21691540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateToggle"; using Fn = Fn_CreateToggle; };
    static ::UnityEngine::GameObject* CreateToggle(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATETOGGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATETOGGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInputField = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateInputField { static constexpr ::std::uintptr_t rva = 0x216921F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputField"; using Fn = Fn_CreateInputField; };
    static ::UnityEngine::GameObject* CreateInputField(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEINPUTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEINPUTFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDropdown = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateDropdown { static constexpr ::std::uintptr_t rva = 0x21693270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDropdown"; using Fn = Fn_CreateDropdown; };
    static ::UnityEngine::GameObject* CreateDropdown(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATEDROPDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATEDROPDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateScrollView = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateScrollView { static constexpr ::std::uintptr_t rva = 0x21695B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScrollView"; using Fn = Fn_CreateScrollView; };
    static ::UnityEngine::GameObject* CreateScrollView(::UnityEngine::UI::DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_CREATESCROLLVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_CREATESCROLLVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultControls) == 0x10, "DefaultControls size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
