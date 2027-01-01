#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x217FF440)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_CREATE_OFFSET UNITYSDK_OFFSET(0x217E50F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HANDLEDIALOG_OFFSET UNITYSDK_OFFSET(0x217EE180)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_SHOW_OFFSET UNITYSDK_OFFSET(0x217FF3E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HIDE_OFFSET UNITYSDK_OFFSET(0x217FF280)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HANDLECONTEXTMENU_OFFSET UNITYSDK_OFFSET(0x217EE990)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct DialogHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41081u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentBrowser = 0x18u;
    static constexpr ::std::size_t kField_dialogBrowser = 0x20u;
    static constexpr ::std::size_t kField_dialogCallback = 0x28u;
    static constexpr ::std::size_t kField_contextCallback = 0x30u;
    static constexpr ::std::uint32_t kStatic_dialogPage = 0x19500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FF440u;
    static constexpr ::std::uintptr_t kRva_Create = 0x217E50F0u;
    static constexpr ::std::uintptr_t kRva_HandleDialog = 0x217EE180u;
    static constexpr ::std::uintptr_t kRva_Show = 0x217FF3E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x217FF280u;
    static constexpr ::std::uintptr_t kRva_HandleContextMenu = 0x217EE990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogHandler_TypeDefinitionIndex = 41081u;
#pragma pack(push, 1)
class DialogHandler : public ::UnityEngine::MonoBehaviour {
public:
    using DialogCallback = ::ZenFulcrum::EmbeddedBrowser::DialogHandler__DialogCallback;
    using MenuCallback = ::ZenFulcrum::EmbeddedBrowser::DialogHandler__MenuCallback;
    using u_u_c_u_DisplayClass3_0 = ::ZenFulcrum::EmbeddedBrowser::DialogHandler__u_u_c_u_DisplayClass3_0;
    ::ZenFulcrum::EmbeddedBrowser::Browser* parentBrowser; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::Browser* dialogBrowser; // 0x20
    ::ZenFulcrum::EmbeddedBrowser::DialogHandler__DialogCallback* dialogCallback; // 0x28
    ::ZenFulcrum::EmbeddedBrowser::DialogHandler__MenuCallback* contextCallback; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_dialogPage() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DialogHandler_TypeDefinitionIndex, 0x19500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::ZenFulcrum::EmbeddedBrowser::DialogHandler* (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::ZenFulcrum::EmbeddedBrowser::DialogHandler__DialogCallback*, ::ZenFulcrum::EmbeddedBrowser::DialogHandler__MenuCallback*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x217E50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::ZenFulcrum::EmbeddedBrowser::DialogHandler* Create(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::ZenFulcrum::EmbeddedBrowser::DialogHandler__DialogCallback* a2, ::ZenFulcrum::EmbeddedBrowser::DialogHandler__MenuCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::DialogHandler* (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::ZenFulcrum::EmbeddedBrowser::DialogHandler__DialogCallback*, ::ZenFulcrum::EmbeddedBrowser::DialogHandler__MenuCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleDialog = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleDialog { static constexpr ::std::uintptr_t rva = 0x217EE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDialog"; using Fn = Fn_HandleDialog; };
    ::System::Void HandleDialog(::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HANDLEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HANDLEDIALOG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x217FF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x217FF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleContextMenu = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleContextMenu { static constexpr ::std::uintptr_t rva = 0x217EE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleContextMenu"; using Fn = Fn_HandleContextMenu; };
    ::System::Void HandleContextMenu(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HANDLECONTEXTMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_HANDLECONTEXTMENU_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogHandler) == 0x38, "DialogHandler size mismatch");
static_assert(offsetof(DialogHandler, parentBrowser) == 0x18, "DialogHandler.parentBrowser offset mismatch");
static_assert(offsetof(DialogHandler, dialogBrowser) == 0x20, "DialogHandler.dialogBrowser offset mismatch");
static_assert(offsetof(DialogHandler, dialogCallback) == 0x28, "DialogHandler.dialogCallback offset mismatch");
static_assert(offsetof(DialogHandler, contextCallback) == 0x30, "DialogHandler.contextCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
