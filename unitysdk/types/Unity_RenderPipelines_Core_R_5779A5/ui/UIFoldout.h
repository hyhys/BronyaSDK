#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/to/Toggle.h"

#define UNITYENGINE_RENDERING_UI_UIFOLDOUT_CTOR_OFFSET UNITYSDK_OFFSET(0x21484030)
#define UNITYENGINE_RENDERING_UI_UIFOLDOUT_START_OFFSET UNITYSDK_OFFSET(0x21483E00)
#define UNITYENGINE_RENDERING_UI_UIFOLDOUT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x21483EB0)
#define UNITYENGINE_RENDERING_UI_UIFOLDOUT_SETSTATE_OFFSET UNITYSDK_OFFSET(0x21483EA0)
#define UNITYENGINE_RENDERING_UI_UIFOLDOUT_SETSTATE_OFFSET_2 UNITYSDK_OFFSET(0x21483EC0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct UIFoldout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37390u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x138u;
    static constexpr ::std::size_t kField_arrowOpened = 0x140u;
    static constexpr ::std::size_t kField_arrowClosed = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21484030u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21483E00u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x21483EB0u;
    static constexpr ::std::uintptr_t kRva_SetState = 0x21483EA0u;
    static constexpr ::std::uintptr_t kRva_SetState_2 = 0x21483EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFoldout_TypeDefinitionIndex = 37390u;
#pragma pack(push, 1)
class UIFoldout : public ::UnityEngine::UI::Toggle {
public:
    ::UnityEngine::GameObject* content; // 0x138
    ::UnityEngine::GameObject* arrowOpened; // 0x140
    ::UnityEngine::GameObject* arrowClosed; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21484030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_UIFOLDOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_UIFOLDOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21483E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_UIFOLDOUT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_UIFOLDOUT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x21483EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_UIFOLDOUT_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_UIFOLDOUT_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0x21483EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_UIFOLDOUT_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_UIFOLDOUT_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetState_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetState_2 { static constexpr ::std::uintptr_t rva = 0x21483EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState_2; };
    ::System::Void SetState_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_UIFOLDOUT_SETSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_UIFOLDOUT_SETSTATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFoldout) == 0x150, "UIFoldout size mismatch");
static_assert(offsetof(UIFoldout, content) == 0x138, "UIFoldout.content offset mismatch");
static_assert(offsetof(UIFoldout, arrowOpened) == 0x140, "UIFoldout.arrowOpened offset mismatch");
static_assert(offsetof(UIFoldout, arrowClosed) == 0x148, "UIFoldout.arrowClosed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
