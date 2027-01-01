#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CTOR_OFFSET UNITYSDK_OFFSET(0x2147F530)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_OFFSET UNITYSDK_OFFSET(0x2147EEE0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CLEAR_OFFSET UNITYSDK_OFFSET(0x2147F3B0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerPersistentCanvas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37378u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_panel = 0x18u;
    static constexpr ::std::size_t kField_valuePrefab = 0x20u;
    static constexpr ::std::size_t kField_m_Items = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147F530u;
    static constexpr ::std::uintptr_t kRva_Toggle = 0x2147EEE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2147F3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerPersistentCanvas_TypeDefinitionIndex = 37378u;
#pragma pack(push, 1)
class DebugUIHandlerPersistentCanvas : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass3_0 = ::UnityEngine::Rendering::UI::DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0;
    ::UnityEngine::RectTransform* panel; // 0x18
    ::UnityEngine::RectTransform* valuePrefab; // 0x20
    ::Il2CppList<::UnityEngine::Rendering::UI::DebugUIHandlerValue*>* m_Items; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Toggle = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Value*, const ::MethodInfo*);
    struct Hook_Toggle { static constexpr ::std::uintptr_t rva = 0x2147EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Toggle"; using Fn = Fn_Toggle; };
    ::System::Void Toggle(::UnityEngine::Rendering::DebugUI__Value* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Value*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_TOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2147F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerPersistentCanvas) == 0x30, "DebugUIHandlerPersistentCanvas size mismatch");
static_assert(offsetof(DebugUIHandlerPersistentCanvas, panel) == 0x18, "DebugUIHandlerPersistentCanvas.panel offset mismatch");
static_assert(offsetof(DebugUIHandlerPersistentCanvas, valuePrefab) == 0x20, "DebugUIHandlerPersistentCanvas.valuePrefab offset mismatch");
static_assert(offsetof(DebugUIHandlerPersistentCanvas, m_Items) == 0x28, "DebugUIHandlerPersistentCanvas.m_Items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
