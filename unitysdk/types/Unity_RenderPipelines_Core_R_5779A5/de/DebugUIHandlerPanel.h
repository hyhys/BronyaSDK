#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0x2147EED0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2147EB20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETPANEL_OFFSET UNITYSDK_OFFSET(0x21477D50)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETPANEL_OFFSET UNITYSDK_OFFSET(0x2147ECF0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x21476F60)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETYPOSINSCROLL_OFFSET UNITYSDK_OFFSET(0x2147ED00)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETFIRSTITEM_OFFSET UNITYSDK_OFFSET(0x21478C50)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37377u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameLabel = 0x18u;
    static constexpr ::std::size_t kField_scrollRect = 0x20u;
    static constexpr ::std::size_t kField_viewport = 0x28u;
    static constexpr ::std::size_t kField_m_ScrollTransform = 0x30u;
    static constexpr ::std::size_t kField_m_ContentTransform = 0x38u;
    static constexpr ::std::size_t kField_m_MaskTransform = 0x40u;
    static constexpr ::std::size_t kField_m_Panel = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147EED0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2147EB20u;
    static constexpr ::std::uintptr_t kRva_SetPanel = 0x21477D50u;
    static constexpr ::std::uintptr_t kRva_GetPanel = 0x2147ECF0u;
    static constexpr ::std::uintptr_t kRva_ScrollTo = 0x21476F60u;
    static constexpr ::std::uintptr_t kRva_GetYPosInScroll = 0x2147ED00u;
    static constexpr ::std::uintptr_t kRva_GetFirstItem = 0x21478C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerPanel_TypeDefinitionIndex = 37377u;
#pragma pack(push, 1)
class DebugUIHandlerPanel : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* nameLabel; // 0x18
    ::UnityEngine::UI::ScrollRect* scrollRect; // 0x20
    ::UnityEngine::RectTransform* viewport; // 0x28
    ::UnityEngine::RectTransform* m_ScrollTransform; // 0x30
    ::UnityEngine::RectTransform* m_ContentTransform; // 0x38
    ::UnityEngine::RectTransform* m_MaskTransform; // 0x40
    ::UnityEngine::Rendering::DebugUI__Panel* m_Panel; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2147EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPanel = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*);
    struct Hook_SetPanel { static constexpr ::std::uintptr_t rva = 0x21477D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPanel"; using Fn = Fn_SetPanel; };
    ::System::Void SetPanel(::UnityEngine::Rendering::DebugUI__Panel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SETPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPanel = ::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPanel { static constexpr ::std::uintptr_t rva = 0x2147ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanel"; using Fn = Fn_GetPanel; };
    ::UnityEngine::Rendering::DebugUI__Panel* GetPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScrollTo = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_ScrollTo { static constexpr ::std::uintptr_t rva = 0x21476F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollTo"; using Fn = Fn_ScrollTo; };
    ::System::Void ScrollTo(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SCROLLTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_SCROLLTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetYPosInScroll = ::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetYPosInScroll { static constexpr ::std::uintptr_t rva = 0x2147ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetYPosInScroll"; using Fn = Fn_GetYPosInScroll; };
    ::System::Single GetYPosInScroll(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETYPOSINSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETYPOSINSCROLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstItem = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstItem { static constexpr ::std::uintptr_t rva = 0x21478C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstItem"; using Fn = Fn_GetFirstItem; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* GetFirstItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETFIRSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPANEL_GETFIRSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerPanel) == 0x50, "DebugUIHandlerPanel size mismatch");
static_assert(offsetof(DebugUIHandlerPanel, nameLabel) == 0x18, "DebugUIHandlerPanel.nameLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerPanel, scrollRect) == 0x20, "DebugUIHandlerPanel.scrollRect offset mismatch");
static_assert(offsetof(DebugUIHandlerPanel, viewport) == 0x28, "DebugUIHandlerPanel.viewport offset mismatch");
static_assert(offsetof(DebugUIHandlerPanel, m_ScrollTransform) == 0x30, "DebugUIHandlerPanel.m_ScrollTransform offset mismatch");
static_assert(offsetof(DebugUIHandlerPanel, m_ContentTransform) == 0x38, "DebugUIHandlerPanel.m_ContentTransform offset mismatch");
static_assert(offsetof(DebugUIHandlerPanel, m_MaskTransform) == 0x40, "DebugUIHandlerPanel.m_MaskTransform offset mismatch");
static_assert(offsetof(DebugUIHandlerPanel, m_Panel) == 0x48, "DebugUIHandlerPanel.m_Panel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
