#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/ContextType.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/IMGUIContainer__GUIGlobals.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/VisualElement.h"

#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2165F570)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0x2165C460)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_GUISTATE_OFFSET UNITYSDK_OFFSET(0x2165C470)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LASTWORLDCLIP_OFFSET UNITYSDK_OFFSET(0x2165C580)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CACHE_OFFSET UNITYSDK_OFFSET(0x2165C590)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDWIDTH_OFFSET UNITYSDK_OFFSET(0x2165C5D0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x2165C630)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CONTEXTTYPE_OFFSET UNITYSDK_OFFSET(0x2165C690)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_FOCUSONLYIFHASFOCUSABLECONTROLS_OFFSET UNITYSDK_OFFSET(0x2165C6A0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SAVEGLOBALS_OFFSET UNITYSDK_OFFSET(0x2165C6B0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_RESTOREGLOBALS_OFFSET UNITYSDK_OFFSET(0x2165C920)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOONGUI_OFFSET UNITYSDK_OFFSET(0x2165CB60)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_MARKDIRTYLAYOUT_OFFSET UNITYSDK_OFFSET(0x2165E5C0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUI_OFFSET UNITYSDK_OFFSET(0x21654030)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET UNITYSDK_OFFSET(0x2165E600)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET_2 UNITYSDK_OFFSET(0x2165E6F0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET_3 UNITYSDK_OFFSET(0x2165EA30)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTTRANSFORMANDCLIP_OFFSET UNITYSDK_OFFSET(0x2165E7E0)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2165F400)
#define UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2165F4E0)

namespace UnityEngine::UIElements {
namespace offsets {
struct IMGUIContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5901u;
    static constexpr ::std::size_t kSize = 0x278u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnGUIHandler = 0x160u;
    static constexpr ::std::size_t kField_m_ObjectGUIState = 0x168u;
    static constexpr ::std::size_t kField_useOwnerObjectGUIState = 0x170u;
    static constexpr ::std::size_t kField__lastWorldClip_k_u_BackingField = 0x174u;
    static constexpr ::std::size_t kField_m_Cache = 0x188u;
    static constexpr ::std::size_t kField_m_CachedClippingRect = 0x190u;
    static constexpr ::std::size_t kField_m_CachedTransform = 0x1A0u;
    static constexpr ::std::size_t kField__contextType_k_u_BackingField = 0x1E0u;
    static constexpr ::std::size_t kField_lostFocus = 0x1E4u;
    static constexpr ::std::size_t kField_receivedFocus = 0x1E5u;
    static constexpr ::std::size_t kField_focusChangeDirection = 0x1E8u;
    static constexpr ::std::size_t kField_hasFocusableControls = 0x1F0u;
    static constexpr ::std::size_t kField_newKeyboardFocusControlID = 0x1F4u;
    static constexpr ::std::size_t kField__focusOnlyIfHasFocusableControls_k_u_BackingField = 0x1F8u;
    static constexpr ::std::size_t kField_m_GUIGlobals = 0x1FCu;
    static constexpr ::std::uint32_t kStatic_ussClassName = 0x1E900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2165F570u;
    static constexpr ::std::uintptr_t kRva_get_onGUIHandler = 0x2165C460u;
    static constexpr ::std::uintptr_t kRva_get_guiState = 0x2165C470u;
    static constexpr ::std::uintptr_t kRva_get_lastWorldClip = 0x2165C580u;
    static constexpr ::std::uintptr_t kRva_get_cache = 0x2165C590u;
    static constexpr ::std::uintptr_t kRva_get_layoutMeasuredWidth = 0x2165C5D0u;
    static constexpr ::std::uintptr_t kRva_get_layoutMeasuredHeight = 0x2165C630u;
    static constexpr ::std::uintptr_t kRva_get_contextType = 0x2165C690u;
    static constexpr ::std::uintptr_t kRva_get_focusOnlyIfHasFocusableControls = 0x2165C6A0u;
    static constexpr ::std::uintptr_t kRva_SaveGlobals = 0x2165C6B0u;
    static constexpr ::std::uintptr_t kRva_RestoreGlobals = 0x2165C920u;
    static constexpr ::std::uintptr_t kRva_DoOnGUI = 0x2165CB60u;
    static constexpr ::std::uintptr_t kRva_MarkDirtyLayout = 0x2165E5C0u;
    static constexpr ::std::uintptr_t kRva_SendEventToIMGUI = 0x21654030u;
    static constexpr ::std::uintptr_t kRva_HandleIMGUIEvent = 0x2165E600u;
    static constexpr ::std::uintptr_t kRva_HandleIMGUIEvent_2 = 0x2165E6F0u;
    static constexpr ::std::uintptr_t kRva_HandleIMGUIEvent_3 = 0x2165EA30u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTransformAndClip = 0x2165E7E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2165F400u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2165F4E0u;
    static constexpr int kSlot_Dispose_2 = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMGUIContainer_TypeDefinitionIndex = 5901u;
#pragma pack(push, 1)
class IMGUIContainer : public ::UnityEngine::UIElements::VisualElement {
public:
    using GUIGlobals = ::UnityEngine::UIElements::IMGUIContainer__GUIGlobals;
    ::System::Action* m_OnGUIHandler; // 0x160
    ::UnityEngine::ObjectGUIState* m_ObjectGUIState; // 0x168
    ::System::Boolean useOwnerObjectGUIState; // 0x170
    ::std::uint8_t _pad_0x171[0x3];
    ::UnityEngine::Rect _lastWorldClip_k_u_BackingField; // 0x174
    ::std::uint8_t _pad_0x184[0x4];
    ::UnityEngine::GUILayoutUtility__LayoutCache* m_Cache; // 0x188
    ::UnityEngine::Rect m_CachedClippingRect; // 0x190
    ::UnityEngine::Matrix4x4 m_CachedTransform; // 0x1A0
    ::UnityEngine::UIElements::ContextType _contextType_k_u_BackingField; // 0x1E0
    ::System::Boolean lostFocus; // 0x1E4
    ::System::Boolean receivedFocus; // 0x1E5
    ::std::uint8_t _pad_0x1E6[0x2];
    ::UnityEngine::UIElements::FocusChangeDirection* focusChangeDirection; // 0x1E8
    ::System::Boolean hasFocusableControls; // 0x1F0
    ::std::uint8_t _pad_0x1F1[0x3];
    ::System::Int32 newKeyboardFocusControlID; // 0x1F4
    ::System::Boolean _focusOnlyIfHasFocusableControls_k_u_BackingField; // 0x1F8
    ::std::uint8_t _pad_0x1F9[0x3];
    ::UnityEngine::UIElements::IMGUIContainer__GUIGlobals m_GUIGlobals; // 0x1FC
    ::std::uint8_t _tail_pad_0x274[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_ussClassName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(IMGUIContainer_TypeDefinitionIndex, 0x1E900u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2165F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_onGUIHandler = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onGUIHandler { static constexpr ::std::uintptr_t rva = 0x2165C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onGUIHandler"; using Fn = Fn_get_onGUIHandler; };
    ::System::Action* get_onGUIHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_ONGUIHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_ONGUIHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_guiState = ::UnityEngine::ObjectGUIState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_guiState { static constexpr ::std::uintptr_t rva = 0x2165C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_guiState"; using Fn = Fn_get_guiState; };
    ::UnityEngine::ObjectGUIState* get_guiState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_GUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ObjectGUIState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_GUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lastWorldClip = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_lastWorldClip { static constexpr ::std::uintptr_t rva = 0x2165C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastWorldClip"; using Fn = Fn_get_lastWorldClip; };
    ::UnityEngine::Rect get_lastWorldClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LASTWORLDCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LASTWORLDCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cache = ::UnityEngine::GUILayoutUtility__LayoutCache* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cache { static constexpr ::std::uintptr_t rva = 0x2165C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cache"; using Fn = Fn_get_cache; };
    ::UnityEngine::GUILayoutUtility__LayoutCache* get_cache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutUtility__LayoutCache* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layoutMeasuredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutMeasuredWidth { static constexpr ::std::uintptr_t rva = 0x2165C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layoutMeasuredWidth"; using Fn = Fn_get_layoutMeasuredWidth; };
    ::System::Single get_layoutMeasuredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layoutMeasuredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutMeasuredHeight { static constexpr ::std::uintptr_t rva = 0x2165C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layoutMeasuredHeight"; using Fn = Fn_get_layoutMeasuredHeight; };
    ::System::Single get_layoutMeasuredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_LAYOUTMEASUREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_contextType = ::UnityEngine::UIElements::ContextType (*)(void*, const ::MethodInfo*);
    struct Hook_get_contextType { static constexpr ::std::uintptr_t rva = 0x2165C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contextType"; using Fn = Fn_get_contextType; };
    ::UnityEngine::UIElements::ContextType get_contextType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CONTEXTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::ContextType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_CONTEXTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_focusOnlyIfHasFocusableControls = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_focusOnlyIfHasFocusableControls { static constexpr ::std::uintptr_t rva = 0x2165C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_focusOnlyIfHasFocusableControls"; using Fn = Fn_get_focusOnlyIfHasFocusableControls; };
    ::System::Boolean get_focusOnlyIfHasFocusableControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_FOCUSONLYIFHASFOCUSABLECONTROLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GET_FOCUSONLYIFHASFOCUSABLECONTROLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveGlobals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveGlobals { static constexpr ::std::uintptr_t rva = 0x2165C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveGlobals"; using Fn = Fn_SaveGlobals; };
    ::System::Void SaveGlobals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SAVEGLOBALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SAVEGLOBALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestoreGlobals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreGlobals { static constexpr ::std::uintptr_t rva = 0x2165C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreGlobals"; using Fn = Fn_RestoreGlobals; };
    ::System::Void RestoreGlobals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_RESTOREGLOBALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_RESTOREGLOBALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoOnGUI = ::System::Void (*)(void*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::System::Boolean, ::UnityEngine::Rect, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoOnGUI { static constexpr ::std::uintptr_t rva = 0x2165CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoOnGUI"; using Fn = Fn_DoOnGUI; };
    ::System::Void DoOnGUI(::UnityEngine::Event* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Rect a3, ::System::Boolean a4, ::UnityEngine::Rect a5, ::System::Action* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::System::Boolean, ::UnityEngine::Rect, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DOONGUI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MarkDirtyLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirtyLayout { static constexpr ::std::uintptr_t rva = 0x2165E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirtyLayout"; using Fn = Fn_MarkDirtyLayout; };
    ::System::Void MarkDirtyLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_MARKDIRTYLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_MARKDIRTYLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendEventToIMGUI = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::EventBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendEventToIMGUI { static constexpr ::std::uintptr_t rva = 0x21654030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEventToIMGUI"; using Fn = Fn_SendEventToIMGUI; };
    ::System::Boolean SendEventToIMGUI(::UnityEngine::UIElements::EventBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::EventBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_SENDEVENTTOIMGUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleIMGUIEvent = ::System::Boolean (*)(void*, ::UnityEngine::Event*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleIMGUIEvent { static constexpr ::std::uintptr_t rva = 0x2165E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleIMGUIEvent"; using Fn = Fn_HandleIMGUIEvent; };
    ::System::Boolean HandleIMGUIEvent(::UnityEngine::Event* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Event*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleIMGUIEvent_2 = ::System::Boolean (*)(void*, ::UnityEngine::Event*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleIMGUIEvent_2 { static constexpr ::std::uintptr_t rva = 0x2165E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleIMGUIEvent"; using Fn = Fn_HandleIMGUIEvent_2; };
    ::System::Boolean HandleIMGUIEvent_2(::UnityEngine::Event* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Event*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleIMGUIEvent_3 = ::System::Boolean (*)(void*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleIMGUIEvent_3 { static constexpr ::std::uintptr_t rva = 0x2165EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleIMGUIEvent"; using Fn = Fn_HandleIMGUIEvent_3; };
    ::System::Boolean HandleIMGUIEvent_3(::UnityEngine::Event* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Rect a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_HANDLEIMGUIEVENT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetCurrentTransformAndClip = ::System::Void (*)(::UnityEngine::UIElements::IMGUIContainer*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_GetCurrentTransformAndClip { static constexpr ::std::uintptr_t rva = 0x2165E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTransformAndClip"; using Fn = Fn_GetCurrentTransformAndClip; };
    static ::System::Void GetCurrentTransformAndClip(::UnityEngine::UIElements::IMGUIContainer* a1, ::UnityEngine::Event* a2, ::UnityEngine::Matrix4x4* a3, ::UnityEngine::Rect* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTTRANSFORMANDCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IMGUIContainer*, ::UnityEngine::Event*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_GETCURRENTTRANSFORMANDCLIP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2165F400u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2165F4E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_IMGUICONTAINER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMGUIContainer) == 0x278, "IMGUIContainer size mismatch");
static_assert(offsetof(IMGUIContainer, m_OnGUIHandler) == 0x160, "IMGUIContainer.m_OnGUIHandler offset mismatch");
static_assert(offsetof(IMGUIContainer, m_ObjectGUIState) == 0x168, "IMGUIContainer.m_ObjectGUIState offset mismatch");
static_assert(offsetof(IMGUIContainer, useOwnerObjectGUIState) == 0x170, "IMGUIContainer.useOwnerObjectGUIState offset mismatch");
static_assert(offsetof(IMGUIContainer, _lastWorldClip_k_u_BackingField) == 0x174, "IMGUIContainer._lastWorldClip_k_u_BackingField offset mismatch");
static_assert(offsetof(IMGUIContainer, m_Cache) == 0x188, "IMGUIContainer.m_Cache offset mismatch");
static_assert(offsetof(IMGUIContainer, m_CachedClippingRect) == 0x190, "IMGUIContainer.m_CachedClippingRect offset mismatch");
static_assert(offsetof(IMGUIContainer, m_CachedTransform) == 0x1A0, "IMGUIContainer.m_CachedTransform offset mismatch");
static_assert(offsetof(IMGUIContainer, _contextType_k_u_BackingField) == 0x1E0, "IMGUIContainer._contextType_k_u_BackingField offset mismatch");
static_assert(offsetof(IMGUIContainer, lostFocus) == 0x1E4, "IMGUIContainer.lostFocus offset mismatch");
static_assert(offsetof(IMGUIContainer, receivedFocus) == 0x1E5, "IMGUIContainer.receivedFocus offset mismatch");
static_assert(offsetof(IMGUIContainer, focusChangeDirection) == 0x1E8, "IMGUIContainer.focusChangeDirection offset mismatch");
static_assert(offsetof(IMGUIContainer, hasFocusableControls) == 0x1F0, "IMGUIContainer.hasFocusableControls offset mismatch");
static_assert(offsetof(IMGUIContainer, newKeyboardFocusControlID) == 0x1F4, "IMGUIContainer.newKeyboardFocusControlID offset mismatch");
static_assert(offsetof(IMGUIContainer, _focusOnlyIfHasFocusableControls_k_u_BackingField) == 0x1F8, "IMGUIContainer._focusOnlyIfHasFocusableControls_k_u_BackingField offset mismatch");
static_assert(offsetof(IMGUIContainer, m_GUIGlobals) == 0x1FC, "IMGUIContainer.m_GUIGlobals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
