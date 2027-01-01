#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Widget.h"

#define UNITYENGINE_RENDERING_DEBUGUI_BUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0x2144A160)
#define UNITYENGINE_RENDERING_DEBUGUI_BUTTON_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x21465A30)
#define UNITYENGINE_RENDERING_DEBUGUI_BUTTON_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x21465A40)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Button_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37235u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__action_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2144A160u;
    static constexpr ::std::uintptr_t kRva_get_action = 0x21465A30u;
    static constexpr ::std::uintptr_t kRva_set_action = 0x21465A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Button_TypeDefinitionIndex = 37235u;
#pragma pack(push, 1)
class DebugUI__Button : public ::UnityEngine::Rendering::DebugUI__Widget {
public:
    ::System::Action* _action_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2144A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_action = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_action { static constexpr ::std::uintptr_t rva = 0x21465A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_action"; using Fn = Fn_get_action; };
    ::System::Action* get_action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BUTTON_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BUTTON_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_action = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_action { static constexpr ::std::uintptr_t rva = 0x21465A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_action"; using Fn = Fn_set_action; };
    ::System::Void set_action(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BUTTON_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BUTTON_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Button) == 0x40, "DebugUI__Button size mismatch");
static_assert(offsetof(DebugUI__Button, _action_k_u_BackingField) == 0x38, "DebugUI__Button._action_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
