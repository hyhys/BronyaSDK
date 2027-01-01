#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerWidget.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x2147DA50)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x2147D740)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x2147D7E0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_NEXT_OFFSET UNITYSDK_OFFSET(0x2147D920)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerHBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37373u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Container = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147DA50u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x2147D740u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_OnSelection = 0x2147D7E0u;
    static constexpr int kSlot_OnSelection = 6;
    static constexpr ::std::uintptr_t kRva_Next = 0x2147D920u;
    static constexpr int kSlot_Next = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerHBox_TypeDefinitionIndex = 37373u;
#pragma pack(push, 1)
class DebugUIHandlerHBox : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget {
public:
    ::UnityEngine::Rendering::UI::DebugUIHandlerContainer* m_Container; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x2147D740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnSelection = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_OnSelection { static constexpr ::std::uintptr_t rva = 0x2147D7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelection"; using Fn = Fn_OnSelection; };
    ::System::Boolean OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_ONSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_ONSELECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Next = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x2147D920u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERHBOX_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* CallVirtual_Next() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerHBox) == 0x60, "DebugUIHandlerHBox size mismatch");
static_assert(offsetof(DebugUIHandlerHBox, m_Container) == 0x58, "DebugUIHandlerHBox.m_Container offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
