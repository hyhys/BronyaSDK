#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerToggle.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x21480470)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x2147FB90)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_UPDATEVALUELABEL_OFFSET UNITYSDK_OFFSET(0x21480200)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_REFRESHAFTERSANITIZATION_OFFSET UNITYSDK_OFFSET(0x21480410)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerToggleHistory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37381u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_historyToggles = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21480470u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x2147FB90u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_UpdateValueLabel = 0x21480200u;
    static constexpr int kSlot_UpdateValueLabel = 13;
    static constexpr ::std::uintptr_t kRva_RefreshAfterSanitization = 0x21480410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerToggleHistory_TypeDefinitionIndex = 37381u;
#pragma pack(push, 1)
class DebugUIHandlerToggleHistory : public ::UnityEngine::Rendering::UI::DebugUIHandlerToggle {
public:
    using m_RefreshAfterSanitization_d_u_4 = ::UnityEngine::Rendering::UI::DebugUIHandlerToggleHistory__m_RefreshAfterSanitization_d_u_4;
    ::Il2CppArray<::UnityEngine::UI::Toggle*>* historyToggles; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21480470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x2147FB90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateValueLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateValueLabel { static constexpr ::std::uintptr_t rva = 0x21480200u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UpdateValueLabel"; using Fn = Fn_UpdateValueLabel; };
    ::System::Void UpdateValueLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_UPDATEVALUELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_UPDATEVALUELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateValueLabel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RefreshAfterSanitization = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAfterSanitization { static constexpr ::std::uintptr_t rva = 0x21480410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAfterSanitization"; using Fn = Fn_RefreshAfterSanitization; };
    ::System::Collections::IEnumerator* RefreshAfterSanitization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_REFRESHAFTERSANITIZATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLEHISTORY_REFRESHAFTERSANITIZATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerToggleHistory) == 0x80, "DebugUIHandlerToggleHistory size mismatch");
static_assert(offsetof(DebugUIHandlerToggleHistory, historyToggles) == 0x78, "DebugUIHandlerToggleHistory.historyToggles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
