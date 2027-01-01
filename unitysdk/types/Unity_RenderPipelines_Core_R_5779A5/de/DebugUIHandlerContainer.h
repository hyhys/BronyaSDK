#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x2147ABE0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETFIRSTITEM_OFFSET UNITYSDK_OFFSET(0x21475EB0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETLASTITEM_OFFSET UNITYSDK_OFFSET(0x21475B10)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_ISDIRECTCHILD_OFFSET UNITYSDK_OFFSET(0x21475A20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETACTIVECHILDREN_OFFSET UNITYSDK_OFFSET(0x2147A640)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contentHolder = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147ABE0u;
    static constexpr ::std::uintptr_t kRva_GetFirstItem = 0x21475EB0u;
    static constexpr ::std::uintptr_t kRva_GetLastItem = 0x21475B10u;
    static constexpr ::std::uintptr_t kRva_IsDirectChild = 0x21475A20u;
    static constexpr ::std::uintptr_t kRva_GetActiveChildren = 0x2147A640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerContainer_TypeDefinitionIndex = 37365u;
#pragma pack(push, 1)
class DebugUIHandlerContainer : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass3_0 = ::UnityEngine::Rendering::UI::DebugUIHandlerContainer__u_u_c_u_DisplayClass3_0;
    ::UnityEngine::RectTransform* contentHolder; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstItem = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstItem { static constexpr ::std::uintptr_t rva = 0x21475EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstItem"; using Fn = Fn_GetFirstItem; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* GetFirstItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETFIRSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETFIRSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastItem = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastItem { static constexpr ::std::uintptr_t rva = 0x21475B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastItem"; using Fn = Fn_GetLastItem; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* GetLastItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETLASTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETLASTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDirectChild = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_IsDirectChild { static constexpr ::std::uintptr_t rva = 0x21475A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirectChild"; using Fn = Fn_IsDirectChild; };
    ::System::Boolean IsDirectChild(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_ISDIRECTCHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_ISDIRECTCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveChildren = ::Il2CppList<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveChildren { static constexpr ::std::uintptr_t rva = 0x2147A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveChildren"; using Fn = Fn_GetActiveChildren; };
    ::Il2CppList<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>* GetActiveChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETACTIVECHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCONTAINER_GETACTIVECHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerContainer) == 0x20, "DebugUIHandlerContainer size mismatch");
static_assert(offsetof(DebugUIHandlerContainer, contentHolder) == 0x18, "DebugUIHandlerContainer.contentHolder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
