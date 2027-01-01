#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0x21803340)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_GET_ACTIVEBROWSER_OFFSET UNITYSDK_OFFSET(0x21801AC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SET_ACTIVEBROWSER_OFFSET UNITYSDK_OFFSET(0x21801AD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SETACTIVEBROWSER_OFFSET UNITYSDK_OFFSET(0x21801AF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_ADD_ONFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x21801E90)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_REMOVE_ONFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x21801F10)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_AWAKE_OFFSET UNITYSDK_OFFSET(0x21801F90)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_FINDANDLISTENFORBROWSERS_OFFSET UNITYSDK_OFFSET(0x21802340)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_OBSERVEBROWSER_OFFSET UNITYSDK_OFFSET(0x218023A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_DOFOCUS_OFFSET UNITYSDK_OFFSET(0x21801D70)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0x218025E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_ONBROWSERFOCUS_OFFSET UNITYSDK_OFFSET(0x218026F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_COMMANDENTERED_OFFSET UNITYSDK_OFFSET(0x21802740)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_TEXTTYPED_OFFSET UNITYSDK_OFFSET(0x21803190)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ExternalKeyboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41089u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_automaticFocus = 0x18u;
    static constexpr ::std::size_t kField_initialBrowser = 0x20u;
    static constexpr ::std::size_t kField_hideWhenUnneeded = 0x28u;
    static constexpr ::std::size_t kField_activeBrowserUI = 0x30u;
    static constexpr ::std::size_t kField_keyboardBrowser = 0x38u;
    static constexpr ::std::size_t kField_forcingFocus = 0x40u;
    static constexpr ::std::size_t kField__activeBrowser = 0x48u;
    static constexpr ::std::size_t kField_onFocusChange = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21803340u;
    static constexpr ::std::uintptr_t kRva_get_ActiveBrowser = 0x21801AC0u;
    static constexpr int kSlot_get_ActiveBrowser = 4;
    static constexpr ::std::uintptr_t kRva_set_ActiveBrowser = 0x21801AD0u;
    static constexpr int kSlot_set_ActiveBrowser = 5;
    static constexpr ::std::uintptr_t kRva_m_SetActiveBrowser = 0x21801AF0u;
    static constexpr ::std::uintptr_t kRva_add_onFocusChange = 0x21801E90u;
    static constexpr ::std::uintptr_t kRva_remove_onFocusChange = 0x21801F10u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21801F90u;
    static constexpr ::std::uintptr_t kRva_FindAndListenForBrowsers = 0x21802340u;
    static constexpr ::std::uintptr_t kRva_ObserveBrowser = 0x218023A0u;
    static constexpr ::std::uintptr_t kRva_DoFocus = 0x21801D70u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0x218025E0u;
    static constexpr ::std::uintptr_t kRva_OnBrowserFocus = 0x218026F0u;
    static constexpr ::std::uintptr_t kRva_CommandEntered = 0x21802740u;
    static constexpr ::std::uintptr_t kRva_TextTyped = 0x21803190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExternalKeyboard_TypeDefinitionIndex = 41089u;
#pragma pack(push, 1)
class ExternalKeyboard : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::ExternalKeyboard__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::ZenFulcrum::EmbeddedBrowser::ExternalKeyboard__u_u_c_u_DisplayClass16_0;
    using m_FindAndListenForBrowsers_d_u_15 = ::ZenFulcrum::EmbeddedBrowser::ExternalKeyboard__m_FindAndListenForBrowsers_d_u_15;
    ::System::Boolean automaticFocus; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::ZenFulcrum::EmbeddedBrowser::Browser* initialBrowser; // 0x20
    ::System::Boolean hideWhenUnneeded; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::ZenFulcrum::EmbeddedBrowser::PointerUIBase* activeBrowserUI; // 0x30
    ::ZenFulcrum::EmbeddedBrowser::Browser* keyboardBrowser; // 0x38
    ::System::Boolean forcingFocus; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::ZenFulcrum::EmbeddedBrowser::Browser* _activeBrowser; // 0x48
    ::Il2CppObject* onFocusChange; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21803340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveBrowser = ::ZenFulcrum::EmbeddedBrowser::Browser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveBrowser { static constexpr ::std::uintptr_t rva = 0x21801AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ActiveBrowser"; using Fn = Fn_get_ActiveBrowser; };
    ::ZenFulcrum::EmbeddedBrowser::Browser* get_ActiveBrowser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_GET_ACTIVEBROWSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_GET_ACTIVEBROWSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::Browser* CallVirtual_get_ActiveBrowser() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::Browser*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ActiveBrowser = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_set_ActiveBrowser { static constexpr ::std::uintptr_t rva = 0x21801AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ActiveBrowser"; using Fn = Fn_set_ActiveBrowser; };
    ::System::Void set_ActiveBrowser(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SET_ACTIVEBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SET_ACTIVEBROWSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ActiveBrowser(::ZenFulcrum::EmbeddedBrowser::Browser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_SetActiveBrowser = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_m_SetActiveBrowser { static constexpr ::std::uintptr_t rva = 0x21801AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetActiveBrowser"; using Fn = Fn_m_SetActiveBrowser; };
    ::System::Void m_SetActiveBrowser(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SETACTIVEBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SETACTIVEBROWSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onFocusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onFocusChange { static constexpr ::std::uintptr_t rva = 0x21801E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onFocusChange"; using Fn = Fn_add_onFocusChange; };
    ::System::Void add_onFocusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_ADD_ONFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_ADD_ONFOCUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onFocusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onFocusChange { static constexpr ::std::uintptr_t rva = 0x21801F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onFocusChange"; using Fn = Fn_remove_onFocusChange; };
    ::System::Void remove_onFocusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_REMOVE_ONFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_REMOVE_ONFOCUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21801F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindAndListenForBrowsers = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_FindAndListenForBrowsers { static constexpr ::std::uintptr_t rva = 0x21802340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAndListenForBrowsers"; using Fn = Fn_FindAndListenForBrowsers; };
    ::System::Collections::IEnumerator* FindAndListenForBrowsers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_FINDANDLISTENFORBROWSERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_FINDANDLISTENFORBROWSERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ObserveBrowser = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_ObserveBrowser { static constexpr ::std::uintptr_t rva = 0x218023A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObserveBrowser"; using Fn = Fn_ObserveBrowser; };
    ::System::Void ObserveBrowser(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_OBSERVEBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_OBSERVEBROWSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoFocus = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_DoFocus { static constexpr ::std::uintptr_t rva = 0x21801D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFocus"; using Fn = Fn_DoFocus; };
    ::System::Void DoFocus(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_DOFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_DOFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0x218025E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBrowserFocus = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnBrowserFocus { static constexpr ::std::uintptr_t rva = 0x218026F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBrowserFocus"; using Fn = Fn_OnBrowserFocus; };
    ::System::Void OnBrowserFocus(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_ONBROWSERFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_ONBROWSERFOCUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CommandEntered = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_CommandEntered { static constexpr ::std::uintptr_t rva = 0x21802740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommandEntered"; using Fn = Fn_CommandEntered; };
    ::System::Void CommandEntered(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_COMMANDENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_COMMANDENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TextTyped = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_TextTyped { static constexpr ::std::uintptr_t rva = 0x21803190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TextTyped"; using Fn = Fn_TextTyped; };
    ::System::Void TextTyped(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_TEXTTYPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_TEXTTYPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExternalKeyboard) == 0x58, "ExternalKeyboard size mismatch");
static_assert(offsetof(ExternalKeyboard, automaticFocus) == 0x18, "ExternalKeyboard.automaticFocus offset mismatch");
static_assert(offsetof(ExternalKeyboard, initialBrowser) == 0x20, "ExternalKeyboard.initialBrowser offset mismatch");
static_assert(offsetof(ExternalKeyboard, hideWhenUnneeded) == 0x28, "ExternalKeyboard.hideWhenUnneeded offset mismatch");
static_assert(offsetof(ExternalKeyboard, activeBrowserUI) == 0x30, "ExternalKeyboard.activeBrowserUI offset mismatch");
static_assert(offsetof(ExternalKeyboard, keyboardBrowser) == 0x38, "ExternalKeyboard.keyboardBrowser offset mismatch");
static_assert(offsetof(ExternalKeyboard, forcingFocus) == 0x40, "ExternalKeyboard.forcingFocus offset mismatch");
static_assert(offsetof(ExternalKeyboard, _activeBrowser) == 0x48, "ExternalKeyboard._activeBrowser offset mismatch");
static_assert(offsetof(ExternalKeyboard, onFocusChange) == 0x50, "ExternalKeyboard.onFocusChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
