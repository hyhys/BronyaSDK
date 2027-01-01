#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_GEETESTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE07A10)
#define MIHOYO_SDK_GEETESTVIEW_ADD_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DE07060)
#define MIHOYO_SDK_GEETESTVIEW_REMOVE_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DE070C0)
#define MIHOYO_SDK_GEETESTVIEW_ADD_ONERROR_OFFSET UNITYSDK_OFFSET(0x1DE07120)
#define MIHOYO_SDK_GEETESTVIEW_REMOVE_ONERROR_OFFSET UNITYSDK_OFFSET(0x1DE071A0)
#define MIHOYO_SDK_GEETESTVIEW_ADD_ONGETUNIWEBMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DE07220)
#define MIHOYO_SDK_GEETESTVIEW_REMOVE_ONGETUNIWEBMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DE072A0)
#define MIHOYO_SDK_GEETESTVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DE07320)
#define MIHOYO_SDK_GEETESTVIEW_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE074F0)
#define MIHOYO_SDK_GEETESTVIEW_LOADURL_OFFSET UNITYSDK_OFFSET(0x1DE076E0)
#define MIHOYO_SDK_GEETESTVIEW_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DE07720)
#define MIHOYO_SDK_GEETESTVIEW_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE07740)
#define MIHOYO_SDK_GEETESTVIEW_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x1DE077A0)
#define MIHOYO_SDK_GEETESTVIEW_ONLOAD_OFFSET UNITYSDK_OFFSET(0x1DE07810)
#define MIHOYO_SDK_GEETESTVIEW_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DE079F0)

namespace MiHoYo::SDK {
namespace offsets {
struct GeetestView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8309u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_OnClose = 0x60u;
    static constexpr ::std::size_t kField_OnError = 0x68u;
    static constexpr ::std::size_t kField_OnGetUniWebMessage = 0x70u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7450u;
    static constexpr ::std::uint32_t kStatic_manager = 0x7458u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE07A10u;
    static constexpr ::std::uintptr_t kRva_add_OnClose = 0x1DE07060u;
    static constexpr ::std::uintptr_t kRva_remove_OnClose = 0x1DE070C0u;
    static constexpr ::std::uintptr_t kRva_add_OnError = 0x1DE07120u;
    static constexpr ::std::uintptr_t kRva_remove_OnError = 0x1DE071A0u;
    static constexpr ::std::uintptr_t kRva_add_OnGetUniWebMessage = 0x1DE07220u;
    static constexpr ::std::uintptr_t kRva_remove_OnGetUniWebMessage = 0x1DE072A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DE07320u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE074F0u;
    static constexpr ::std::uintptr_t kRva_LoadURL = 0x1DE076E0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DE07720u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE07740u;
    static constexpr ::std::uintptr_t kRva_OnUniWebviewMsgReceive = 0x1DE077A0u;
    static constexpr ::std::uintptr_t kRva_OnLoad = 0x1DE07810u;
    static constexpr ::std::uintptr_t kRva_OnPageError = 0x1DE079F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeetestView_TypeDefinitionIndex = 8309u;
#pragma pack(push, 1)
class GeetestView : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::GeetestView__u_u_c;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::System::Action* OnClose; // 0x60
    ::Il2CppObject* OnError; // 0x68
    ::Il2CppObject* OnGetUniWebMessage; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::GeetestView** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::GeetestView**>(::Il2CppClass::GetStaticFieldFromIndex(GeetestView_TypeDefinitionIndex, 0x7450u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(GeetestView_TypeDefinitionIndex, 0x7458u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE07A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnClose { static constexpr ::std::uintptr_t rva = 0x1DE07060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnClose"; using Fn = Fn_add_OnClose; };
    ::System::Void add_OnClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_ADD_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_ADD_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnClose { static constexpr ::std::uintptr_t rva = 0x1DE070C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnClose"; using Fn = Fn_remove_OnClose; };
    ::System::Void remove_OnClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_REMOVE_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_REMOVE_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnError { static constexpr ::std::uintptr_t rva = 0x1DE07120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnError"; using Fn = Fn_add_OnError; };
    ::System::Void add_OnError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_ADD_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_ADD_ONERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnError { static constexpr ::std::uintptr_t rva = 0x1DE071A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnError"; using Fn = Fn_remove_OnError; };
    ::System::Void remove_OnError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_REMOVE_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_REMOVE_ONERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnGetUniWebMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnGetUniWebMessage { static constexpr ::std::uintptr_t rva = 0x1DE07220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnGetUniWebMessage"; using Fn = Fn_add_OnGetUniWebMessage; };
    ::System::Void add_OnGetUniWebMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_ADD_ONGETUNIWEBMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_ADD_ONGETUNIWEBMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnGetUniWebMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnGetUniWebMessage { static constexpr ::std::uintptr_t rva = 0x1DE072A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnGetUniWebMessage"; using Fn = Fn_remove_OnGetUniWebMessage; };
    ::System::Void remove_OnGetUniWebMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_REMOVE_ONGETUNIWEBMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_REMOVE_ONGETUNIWEBMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DE07320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE074F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadURL = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::MmtManager__GeetestModel*, const ::MethodInfo*);
    struct Hook_LoadURL { static constexpr ::std::uintptr_t rva = 0x1DE076E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadURL"; using Fn = Fn_LoadURL; };
    ::System::Void LoadURL(::System::String* a1, ::MiHoYo::SDK::MmtManager__GeetestModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_LOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::MmtManager__GeetestModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_LOADURL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DE07720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE07740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnUniWebviewMsgReceive = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnUniWebviewMsgReceive { static constexpr ::std::uintptr_t rva = 0x1DE077A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUniWebviewMsgReceive"; using Fn = Fn_OnUniWebviewMsgReceive; };
    ::System::Void OnUniWebviewMsgReceive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_ONUNIWEBVIEWMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_ONUNIWEBVIEWMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoad = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLoad { static constexpr ::std::uintptr_t rva = 0x1DE07810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoad"; using Fn = Fn_OnLoad; };
    ::System::Void OnLoad(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_ONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_ONLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPageError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPageError { static constexpr ::std::uintptr_t rva = 0x1DE079F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageError"; using Fn = Fn_OnPageError; };
    ::System::Void OnPageError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GEETESTVIEW_ONPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GEETESTVIEW_ONPAGEERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeetestView) == 0x78, "GeetestView size mismatch");
static_assert(offsetof(GeetestView, closeButton) == 0x58, "GeetestView.closeButton offset mismatch");
static_assert(offsetof(GeetestView, OnClose) == 0x60, "GeetestView.OnClose offset mismatch");
static_assert(offsetof(GeetestView, OnError) == 0x68, "GeetestView.OnError offset mismatch");
static_assert(offsetof(GeetestView, OnGetUniWebMessage) == 0x70, "GeetestView.OnGetUniWebMessage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
