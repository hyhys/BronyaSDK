#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_ANIMATIONTRIGGERS_CTOR_OFFSET UNITYSDK_OFFSET(0x216850F0)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_NORMALTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F20)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_NORMALTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F30)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_HIGHLIGHTEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F40)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_HIGHLIGHTEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F50)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_PRESSEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F60)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_PRESSEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F70)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_SELECTEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F80)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_SELECTEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684F90)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_DISABLEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684FA0)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_DISABLEDTRIGGER_OFFSET UNITYSDK_OFFSET(0x21684FB0)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21684FC0)
#define UNITYENGINE_UI_ANIMATIONTRIGGERS_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21684FD0)

namespace UnityEngine::UI {
namespace offsets {
struct AnimationTriggers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6714u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NormalTrigger = 0x10u;
    static constexpr ::std::size_t kField_m_HighlightedTrigger = 0x18u;
    static constexpr ::std::size_t kField_m_PressedTrigger = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedTrigger = 0x28u;
    static constexpr ::std::size_t kField_m_DisabledTrigger = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216850F0u;
    static constexpr ::std::uintptr_t kRva_get_normalTrigger = 0x21684F20u;
    static constexpr ::std::uintptr_t kRva_set_normalTrigger = 0x21684F30u;
    static constexpr ::std::uintptr_t kRva_get_highlightedTrigger = 0x21684F40u;
    static constexpr ::std::uintptr_t kRva_set_highlightedTrigger = 0x21684F50u;
    static constexpr ::std::uintptr_t kRva_get_pressedTrigger = 0x21684F60u;
    static constexpr ::std::uintptr_t kRva_set_pressedTrigger = 0x21684F70u;
    static constexpr ::std::uintptr_t kRva_get_selectedTrigger = 0x21684F80u;
    static constexpr ::std::uintptr_t kRva_set_selectedTrigger = 0x21684F90u;
    static constexpr ::std::uintptr_t kRva_get_disabledTrigger = 0x21684FA0u;
    static constexpr ::std::uintptr_t kRva_set_disabledTrigger = 0x21684FB0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x21684FC0u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x21684FD0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationTriggers_TypeDefinitionIndex = 6714u;
#pragma pack(push, 1)
class AnimationTriggers : public ::Il2CppObject {
public:
    ::System::String* m_NormalTrigger; // 0x10
    ::System::String* m_HighlightedTrigger; // 0x18
    ::System::String* m_PressedTrigger; // 0x20
    ::System::String* m_SelectedTrigger; // 0x28
    ::System::String* m_DisabledTrigger; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216850F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalTrigger { static constexpr ::std::uintptr_t rva = 0x21684F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalTrigger"; using Fn = Fn_get_normalTrigger; };
    ::System::String* get_normalTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_NORMALTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_NORMALTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_normalTrigger { static constexpr ::std::uintptr_t rva = 0x21684F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalTrigger"; using Fn = Fn_set_normalTrigger; };
    ::System::Void set_normalTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_NORMALTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_NORMALTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_highlightedTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_highlightedTrigger { static constexpr ::std::uintptr_t rva = 0x21684F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_highlightedTrigger"; using Fn = Fn_get_highlightedTrigger; };
    ::System::String* get_highlightedTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_HIGHLIGHTEDTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_HIGHLIGHTEDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_highlightedTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_highlightedTrigger { static constexpr ::std::uintptr_t rva = 0x21684F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_highlightedTrigger"; using Fn = Fn_set_highlightedTrigger; };
    ::System::Void set_highlightedTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_HIGHLIGHTEDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_HIGHLIGHTEDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pressedTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressedTrigger { static constexpr ::std::uintptr_t rva = 0x21684F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressedTrigger"; using Fn = Fn_get_pressedTrigger; };
    ::System::String* get_pressedTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_PRESSEDTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_PRESSEDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pressedTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_pressedTrigger { static constexpr ::std::uintptr_t rva = 0x21684F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pressedTrigger"; using Fn = Fn_set_pressedTrigger; };
    ::System::Void set_pressedTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_PRESSEDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_PRESSEDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_selectedTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedTrigger { static constexpr ::std::uintptr_t rva = 0x21684F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedTrigger"; using Fn = Fn_get_selectedTrigger; };
    ::System::String* get_selectedTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_SELECTEDTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_SELECTEDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_selectedTrigger { static constexpr ::std::uintptr_t rva = 0x21684F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedTrigger"; using Fn = Fn_set_selectedTrigger; };
    ::System::Void set_selectedTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_SELECTEDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_SELECTEDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_disabledTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_disabledTrigger { static constexpr ::std::uintptr_t rva = 0x21684FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disabledTrigger"; using Fn = Fn_get_disabledTrigger; };
    ::System::String* get_disabledTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_DISABLEDTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_GET_DISABLEDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disabledTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_disabledTrigger { static constexpr ::std::uintptr_t rva = 0x21684FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disabledTrigger"; using Fn = Fn_set_disabledTrigger; };
    ::System::Void set_disabledTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_DISABLEDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_SET_DISABLEDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x21684FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x21684FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ANIMATIONTRIGGERS_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ANIMATIONTRIGGERS_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationTriggers) == 0x38, "AnimationTriggers size mismatch");
static_assert(offsetof(AnimationTriggers, m_NormalTrigger) == 0x10, "AnimationTriggers.m_NormalTrigger offset mismatch");
static_assert(offsetof(AnimationTriggers, m_HighlightedTrigger) == 0x18, "AnimationTriggers.m_HighlightedTrigger offset mismatch");
static_assert(offsetof(AnimationTriggers, m_PressedTrigger) == 0x20, "AnimationTriggers.m_PressedTrigger offset mismatch");
static_assert(offsetof(AnimationTriggers, m_SelectedTrigger) == 0x28, "AnimationTriggers.m_SelectedTrigger offset mismatch");
static_assert(offsetof(AnimationTriggers, m_DisabledTrigger) == 0x30, "AnimationTriggers.m_DisabledTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
