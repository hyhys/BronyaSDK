#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_GUILAYOUT_LABEL_OFFSET UNITYSDK_OFFSET(0x215FA920)
#define UNITYENGINE_GUILAYOUT_DOLABEL_OFFSET UNITYSDK_OFFSET(0x215FAAF0)
#define UNITYENGINE_GUILAYOUT_BUTTON_OFFSET UNITYSDK_OFFSET(0x215FABA0)
#define UNITYENGINE_GUILAYOUT_BUTTON_OFFSET_2 UNITYSDK_OFFSET(0x215FAE00)
#define UNITYENGINE_GUILAYOUT_DOBUTTON_OFFSET UNITYSDK_OFFSET(0x215FAD00)
#define UNITYENGINE_GUILAYOUT_TEXTFIELD_OFFSET UNITYSDK_OFFSET(0x215FAE10)
#define UNITYENGINE_GUILAYOUT_DOTEXTFIELD_OFFSET UNITYSDK_OFFSET(0x215FAEB0)
#define UNITYENGINE_GUILAYOUT_TOGGLE_OFFSET UNITYSDK_OFFSET(0x215FB300)
#define UNITYENGINE_GUILAYOUT_TOGGLE_OFFSET_2 UNITYSDK_OFFSET(0x215FB560)
#define UNITYENGINE_GUILAYOUT_DOTOGGLE_OFFSET UNITYSDK_OFFSET(0x215FB4E0)
#define UNITYENGINE_GUILAYOUT_SELECTIONGRID_OFFSET UNITYSDK_OFFSET(0x215FB5E0)
#define UNITYENGINE_GUILAYOUT_SELECTIONGRID_OFFSET_2 UNITYSDK_OFFSET(0x215FB6E0)
#define UNITYENGINE_GUILAYOUT_HORIZONTALSLIDER_OFFSET UNITYSDK_OFFSET(0x215FB780)
#define UNITYENGINE_GUILAYOUT_DOHORIZONTALSLIDER_OFFSET UNITYSDK_OFFSET(0x215FB870)
#define UNITYENGINE_GUILAYOUT_SPACE_OFFSET UNITYSDK_OFFSET(0x215FBAB0)
#define UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x215FBF40)
#define UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET_2 UNITYSDK_OFFSET(0x215FC070)
#define UNITYENGINE_GUILAYOUT_ENDHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x215FC580)
#define UNITYENGINE_GUILAYOUT_BEGINVERTICAL_OFFSET UNITYSDK_OFFSET(0x215FC740)
#define UNITYENGINE_GUILAYOUT_BEGINVERTICAL_OFFSET_2 UNITYSDK_OFFSET(0x215FC870)
#define UNITYENGINE_GUILAYOUT_ENDVERTICAL_OFFSET UNITYSDK_OFFSET(0x215FCA20)
#define UNITYENGINE_GUILAYOUT_BEGINAREA_OFFSET UNITYSDK_OFFSET(0x215FCA30)
#define UNITYENGINE_GUILAYOUT_BEGINAREA_OFFSET_2 UNITYSDK_OFFSET(0x215FCB60)
#define UNITYENGINE_GUILAYOUT_ENDAREA_OFFSET UNITYSDK_OFFSET(0x215FD080)
#define UNITYENGINE_GUILAYOUT_BEGINSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x215FD290)
#define UNITYENGINE_GUILAYOUT_BEGINSCROLLVIEW_OFFSET_2 UNITYSDK_OFFSET(0x215FD3A0)
#define UNITYENGINE_GUILAYOUT_ENDSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x215FD6A0)
#define UNITYENGINE_GUILAYOUT_ENDSCROLLVIEW_OFFSET_2 UNITYSDK_OFFSET(0x215FD710)
#define UNITYENGINE_GUILAYOUT_WIDTH_OFFSET UNITYSDK_OFFSET(0x215F8850)
#define UNITYENGINE_GUILAYOUT_HEIGHT_OFFSET UNITYSDK_OFFSET(0x215F88C0)
#define UNITYENGINE_GUILAYOUT_EXPANDWIDTH_OFFSET UNITYSDK_OFFSET(0x215FD780)

namespace UnityEngine {
namespace offsets {
struct GUILayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Label = 0x215FA920u;
    static constexpr ::std::uintptr_t kRva_DoLabel = 0x215FAAF0u;
    static constexpr ::std::uintptr_t kRva_Button = 0x215FABA0u;
    static constexpr ::std::uintptr_t kRva_Button_2 = 0x215FAE00u;
    static constexpr ::std::uintptr_t kRva_DoButton = 0x215FAD00u;
    static constexpr ::std::uintptr_t kRva_TextField = 0x215FAE10u;
    static constexpr ::std::uintptr_t kRva_DoTextField = 0x215FAEB0u;
    static constexpr ::std::uintptr_t kRva_Toggle = 0x215FB300u;
    static constexpr ::std::uintptr_t kRva_Toggle_2 = 0x215FB560u;
    static constexpr ::std::uintptr_t kRva_DoToggle = 0x215FB4E0u;
    static constexpr ::std::uintptr_t kRva_SelectionGrid = 0x215FB5E0u;
    static constexpr ::std::uintptr_t kRva_SelectionGrid_2 = 0x215FB6E0u;
    static constexpr ::std::uintptr_t kRva_HorizontalSlider = 0x215FB780u;
    static constexpr ::std::uintptr_t kRva_DoHorizontalSlider = 0x215FB870u;
    static constexpr ::std::uintptr_t kRva_Space = 0x215FBAB0u;
    static constexpr ::std::uintptr_t kRva_BeginHorizontal = 0x215FBF40u;
    static constexpr ::std::uintptr_t kRva_BeginHorizontal_2 = 0x215FC070u;
    static constexpr ::std::uintptr_t kRva_EndHorizontal = 0x215FC580u;
    static constexpr ::std::uintptr_t kRva_BeginVertical = 0x215FC740u;
    static constexpr ::std::uintptr_t kRva_BeginVertical_2 = 0x215FC870u;
    static constexpr ::std::uintptr_t kRva_EndVertical = 0x215FCA20u;
    static constexpr ::std::uintptr_t kRva_BeginArea = 0x215FCA30u;
    static constexpr ::std::uintptr_t kRva_BeginArea_2 = 0x215FCB60u;
    static constexpr ::std::uintptr_t kRva_EndArea = 0x215FD080u;
    static constexpr ::std::uintptr_t kRva_BeginScrollView = 0x215FD290u;
    static constexpr ::std::uintptr_t kRva_BeginScrollView_2 = 0x215FD3A0u;
    static constexpr ::std::uintptr_t kRva_EndScrollView = 0x215FD6A0u;
    static constexpr ::std::uintptr_t kRva_EndScrollView_2 = 0x215FD710u;
    static constexpr ::std::uintptr_t kRva_Width = 0x215F8850u;
    static constexpr ::std::uintptr_t kRva_Height = 0x215F88C0u;
    static constexpr ::std::uintptr_t kRva_ExpandWidth = 0x215FD780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUILayout_TypeDefinitionIndex = 5190u;
#pragma pack(push, 1)
class GUILayout : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Label = ::System::Void (*)(::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_Label { static constexpr ::std::uintptr_t rva = 0x215FA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Label"; using Fn = Fn_Label; };
    static ::System::Void Label(::System::String* a1, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_LABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_LABEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoLabel = ::System::Void (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoLabel { static constexpr ::std::uintptr_t rva = 0x215FAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLabel"; using Fn = Fn_DoLabel; };
    static ::System::Void DoLabel(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_DOLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_DOLABEL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Button = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_Button { static constexpr ::std::uintptr_t rva = 0x215FABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Button"; using Fn = Fn_Button; };
    static ::System::Boolean Button(::System::String* a1, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BUTTON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Button_2 = ::System::Boolean (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_Button_2 { static constexpr ::std::uintptr_t rva = 0x215FAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Button"; using Fn = Fn_Button_2; };
    static ::System::Boolean Button_2(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BUTTON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BUTTON_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoButton = ::System::Boolean (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoButton { static constexpr ::std::uintptr_t rva = 0x215FAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoButton"; using Fn = Fn_DoButton; };
    static ::System::Boolean DoButton(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_DOBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_DOBUTTON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TextField = ::System::String* (*)(::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_TextField { static constexpr ::std::uintptr_t rva = 0x215FAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TextField"; using Fn = Fn_TextField; };
    static ::System::String* TextField(::System::String* a1, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_TEXTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_TEXTFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoTextField = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoTextField { static constexpr ::std::uintptr_t rva = 0x215FAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTextField"; using Fn = Fn_DoTextField; };
    static ::System::String* DoTextField(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::GUIStyle* a4, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_DOTEXTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_DOTEXTFIELD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Toggle = ::System::Boolean (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_Toggle { static constexpr ::std::uintptr_t rva = 0x215FB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Toggle"; using Fn = Fn_Toggle; };
    static ::System::Boolean Toggle(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_TOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_TOGGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Toggle_2 = ::System::Boolean (*)(::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_Toggle_2 { static constexpr ::std::uintptr_t rva = 0x215FB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Toggle"; using Fn = Fn_Toggle_2; };
    static ::System::Boolean Toggle_2(::System::Boolean a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_TOGGLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_TOGGLE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoToggle = ::System::Boolean (*)(::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoToggle { static constexpr ::std::uintptr_t rva = 0x215FB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoToggle"; using Fn = Fn_DoToggle; };
    static ::System::Boolean DoToggle(::System::Boolean a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_DOTOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_DOTOGGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SelectionGrid = ::System::Int32 (*)(::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_SelectionGrid { static constexpr ::std::uintptr_t rva = 0x215FB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectionGrid"; using Fn = Fn_SelectionGrid; };
    static ::System::Int32 SelectionGrid(::System::Int32 a1, ::Il2CppArray<::System::String*>* a2, ::System::Int32 a3, ::UnityEngine::GUIStyle* a4, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_SELECTIONGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::Il2CppArray<::System::String*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_SELECTIONGRID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SelectionGrid_2 = ::System::Int32 (*)(::System::Int32, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_SelectionGrid_2 { static constexpr ::std::uintptr_t rva = 0x215FB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectionGrid"; using Fn = Fn_SelectionGrid_2; };
    static ::System::Int32 SelectionGrid_2(::System::Int32 a1, ::Il2CppArray<::UnityEngine::GUIContent*>* a2, ::System::Int32 a3, ::UnityEngine::GUIStyle* a4, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_SELECTIONGRID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_SELECTIONGRID_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HorizontalSlider = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_HorizontalSlider { static constexpr ::std::uintptr_t rva = 0x215FB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HorizontalSlider"; using Fn = Fn_HorizontalSlider; };
    static ::System::Single HorizontalSlider(::System::Single a1, ::System::Single a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_HORIZONTALSLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_HORIZONTALSLIDER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoHorizontalSlider = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoHorizontalSlider { static constexpr ::std::uintptr_t rva = 0x215FB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoHorizontalSlider"; using Fn = Fn_DoHorizontalSlider; };
    static ::System::Single DoHorizontalSlider(::System::Single a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::GUIStyle* a4, ::UnityEngine::GUIStyle* a5, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_DOHORIZONTALSLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_DOHORIZONTALSLIDER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Space = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Space { static constexpr ::std::uintptr_t rva = 0x215FBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Space"; using Fn = Fn_Space; };
    static ::System::Void Space(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_SPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_SPACE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginHorizontal = ::System::Void (*)(::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginHorizontal { static constexpr ::std::uintptr_t rva = 0x215FBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginHorizontal"; using Fn = Fn_BeginHorizontal; };
    static ::System::Void BeginHorizontal(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginHorizontal_2 = ::System::Void (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginHorizontal_2 { static constexpr ::std::uintptr_t rva = 0x215FC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginHorizontal"; using Fn = Fn_BeginHorizontal_2; };
    static ::System::Void BeginHorizontal_2(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINHORIZONTAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndHorizontal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndHorizontal { static constexpr ::std::uintptr_t rva = 0x215FC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndHorizontal"; using Fn = Fn_EndHorizontal; };
    static ::System::Void EndHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_ENDHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_ENDHORIZONTAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginVertical = ::System::Void (*)(::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginVertical { static constexpr ::std::uintptr_t rva = 0x215FC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginVertical"; using Fn = Fn_BeginVertical; };
    static ::System::Void BeginVertical(::Il2CppArray<::UnityEngine::GUILayoutOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINVERTICAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginVertical_2 = ::System::Void (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginVertical_2 { static constexpr ::std::uintptr_t rva = 0x215FC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginVertical"; using Fn = Fn_BeginVertical_2; };
    static ::System::Void BeginVertical_2(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINVERTICAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINVERTICAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndVertical = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndVertical { static constexpr ::std::uintptr_t rva = 0x215FCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndVertical"; using Fn = Fn_EndVertical; };
    static ::System::Void EndVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_ENDVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_ENDVERTICAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginArea = ::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_BeginArea { static constexpr ::std::uintptr_t rva = 0x215FCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginArea"; using Fn = Fn_BeginArea; };
    static ::System::Void BeginArea(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINAREA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginArea_2 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_BeginArea_2 { static constexpr ::std::uintptr_t rva = 0x215FCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginArea"; using Fn = Fn_BeginArea_2; };
    static ::System::Void BeginArea_2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINAREA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINAREA_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndArea = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndArea { static constexpr ::std::uintptr_t rva = 0x215FD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndArea"; using Fn = Fn_EndArea; };
    static ::System::Void EndArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_ENDAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_ENDAREA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginScrollView = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginScrollView { static constexpr ::std::uintptr_t rva = 0x215FD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginScrollView"; using Fn = Fn_BeginScrollView; };
    static ::UnityEngine::Vector2 BeginScrollView(::UnityEngine::Vector2 a1, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINSCROLLVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINSCROLLVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginScrollView_2 = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginScrollView_2 { static constexpr ::std::uintptr_t rva = 0x215FD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginScrollView"; using Fn = Fn_BeginScrollView_2; };
    static ::UnityEngine::Vector2 BeginScrollView_2(::UnityEngine::Vector2 a1, ::System::Boolean a2, ::System::Boolean a3, ::UnityEngine::GUIStyle* a4, ::UnityEngine::GUIStyle* a5, ::UnityEngine::GUIStyle* a6, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_BEGINSCROLLVIEW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_BEGINSCROLLVIEW_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EndScrollView = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndScrollView { static constexpr ::std::uintptr_t rva = 0x215FD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndScrollView"; using Fn = Fn_EndScrollView; };
    static ::System::Void EndScrollView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_ENDSCROLLVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_ENDSCROLLVIEW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndScrollView_2 = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EndScrollView_2 { static constexpr ::std::uintptr_t rva = 0x215FD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndScrollView"; using Fn = Fn_EndScrollView_2; };
    static ::System::Void EndScrollView_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_ENDSCROLLVIEW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_ENDSCROLLVIEW_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Width = ::UnityEngine::GUILayoutOption* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Width { static constexpr ::std::uintptr_t rva = 0x215F8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Width"; using Fn = Fn_Width; };
    static ::UnityEngine::GUILayoutOption* Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_WIDTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutOption* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_WIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Height = ::UnityEngine::GUILayoutOption* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Height { static constexpr ::std::uintptr_t rva = 0x215F88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Height"; using Fn = Fn_Height; };
    static ::UnityEngine::GUILayoutOption* Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_HEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutOption* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_HEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExpandWidth = ::UnityEngine::GUILayoutOption* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ExpandWidth { static constexpr ::std::uintptr_t rva = 0x215FD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandWidth"; using Fn = Fn_ExpandWidth; };
    static ::UnityEngine::GUILayoutOption* ExpandWidth(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUT_EXPANDWIDTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutOption* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUT_EXPANDWIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUILayout) == 0x10, "GUILayout size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
