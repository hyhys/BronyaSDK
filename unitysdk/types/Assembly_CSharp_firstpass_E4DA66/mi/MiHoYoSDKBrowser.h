#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_MIHOYOSDKBROWSER_CTOR_OFFSET UNITYSDK_OFFSET(0xB966800)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_AWAKE_OFFSET UNITYSDK_OFFSET(0xB9657C0)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB965C20)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_GET_ALPHA_OFFSET UNITYSDK_OFFSET(0xB965C70)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_SET_ALPHA_OFFSET UNITYSDK_OFFSET(0xB965C90)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_GET_CANGOBACK_OFFSET UNITYSDK_OFFSET(0xB965CC0)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_GET_CANGOFORWARD_OFFSET UNITYSDK_OFFSET(0xB965CF0)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_INITCANVASGROUP_OFFSET UNITYSDK_OFFSET(0xB965B30)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_SETFULLSCREEN_OFFSET UNITYSDK_OFFSET(0xB965D20)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_ONFETCHERROR_OFFSET UNITYSDK_OFFSET(0xB966060)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_ONLOADSTARTS_OFFSET UNITYSDK_OFFSET(0xB9662F0)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_ONLOADFINISHED_OFFSET UNITYSDK_OFFSET(0xB966300)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0xB966540)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_GOBACK_OFFSET UNITYSDK_OFFSET(0xB966630)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_GOFORWARD_OFFSET UNITYSDK_OFFSET(0xB9666C0)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_RELOAD_OFFSET UNITYSDK_OFFSET(0xB966750)
#define MIHOYO_SDK_MIHOYOSDKBROWSER_LOADURL_OFFSET UNITYSDK_OFFSET(0xB9667E0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKBrowser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48321u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPageFinished = 0x18u;
    static constexpr ::std::size_t kField_OnMessageReceived = 0x20u;
    static constexpr ::std::size_t kField_OnPageErrorReceived = 0x28u;
    static constexpr ::std::size_t kField__canvasGroup = 0x30u;
    static constexpr ::std::size_t kField__browser = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB966800u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB9657C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB965C20u;
    static constexpr ::std::uintptr_t kRva_get_Alpha = 0xB965C70u;
    static constexpr ::std::uintptr_t kRva_set_Alpha = 0xB965C90u;
    static constexpr ::std::uintptr_t kRva_get_CanGoBack = 0xB965CC0u;
    static constexpr ::std::uintptr_t kRva_get_CanGoForward = 0xB965CF0u;
    static constexpr ::std::uintptr_t kRva_InitCanvasGroup = 0xB965B30u;
    static constexpr ::std::uintptr_t kRva_SetFullScreen = 0xB965D20u;
    static constexpr ::std::uintptr_t kRva_OnFetchError = 0xB966060u;
    static constexpr ::std::uintptr_t kRva_OnLoadStarts = 0xB9662F0u;
    static constexpr ::std::uintptr_t kRva_OnLoadFinished = 0xB966300u;
    static constexpr ::std::uintptr_t kRva_OnUniWebViewMsgReceive = 0xB966540u;
    static constexpr ::std::uintptr_t kRva_GoBack = 0xB966630u;
    static constexpr ::std::uintptr_t kRva_GoForward = 0xB9666C0u;
    static constexpr ::std::uintptr_t kRva_Reload = 0xB966750u;
    static constexpr ::std::uintptr_t kRva_LoadURL = 0xB9667E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBrowser_TypeDefinitionIndex = 48321u;
#pragma pack(push, 1)
class MiHoYoSDKBrowser : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* OnPageFinished; // 0x18
    ::Il2CppObject* OnMessageReceived; // 0x20
    ::Il2CppObject* OnPageErrorReceived; // 0x28
    ::UnityEngine::CanvasGroup* _canvasGroup; // 0x30
    ::ZenFulcrum::EmbeddedBrowser::Browser* _browser; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB966800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB9657C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB965C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Alpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alpha { static constexpr ::std::uintptr_t rva = 0xB965C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Alpha"; using Fn = Fn_get_Alpha; };
    ::System::Single get_Alpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_GET_ALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_GET_ALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Alpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Alpha { static constexpr ::std::uintptr_t rva = 0xB965C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Alpha"; using Fn = Fn_set_Alpha; };
    ::System::Void set_Alpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_SET_ALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_SET_ALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanGoBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGoBack { static constexpr ::std::uintptr_t rva = 0xB965CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGoBack"; using Fn = Fn_get_CanGoBack; };
    ::System::Boolean get_CanGoBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_GET_CANGOBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_GET_CANGOBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanGoForward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGoForward { static constexpr ::std::uintptr_t rva = 0xB965CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGoForward"; using Fn = Fn_get_CanGoForward; };
    ::System::Boolean get_CanGoForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_GET_CANGOFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_GET_CANGOFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCanvasGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCanvasGroup { static constexpr ::std::uintptr_t rva = 0xB965B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCanvasGroup"; using Fn = Fn_InitCanvasGroup; };
    ::System::Void InitCanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_INITCANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_INITCANVASGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFullScreen = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFullScreen { static constexpr ::std::uintptr_t rva = 0xB965D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFullScreen"; using Fn = Fn_SetFullScreen; };
    ::System::Void SetFullScreen(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_SETFULLSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_SETFULLSCREEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnFetchError = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnFetchError { static constexpr ::std::uintptr_t rva = 0xB966060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFetchError"; using Fn = Fn_OnFetchError; };
    ::System::Void OnFetchError(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_ONFETCHERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_ONFETCHERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoadStarts = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnLoadStarts { static constexpr ::std::uintptr_t rva = 0xB9662F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadStarts"; using Fn = Fn_OnLoadStarts; };
    ::System::Void OnLoadStarts(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_ONLOADSTARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_ONLOADSTARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoadFinished = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnLoadFinished { static constexpr ::std::uintptr_t rva = 0xB966300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadFinished"; using Fn = Fn_OnLoadFinished; };
    ::System::Void OnLoadFinished(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_ONLOADFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_ONLOADFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUniWebViewMsgReceive = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnUniWebViewMsgReceive { static constexpr ::std::uintptr_t rva = 0xB966540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUniWebViewMsgReceive"; using Fn = Fn_OnUniWebViewMsgReceive; };
    ::System::Void OnUniWebViewMsgReceive(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_ONUNIWEBVIEWMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_ONUNIWEBVIEWMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GoBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBack { static constexpr ::std::uintptr_t rva = 0xB966630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBack"; using Fn = Fn_GoBack; };
    ::System::Void GoBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_GOBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_GOBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GoForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoForward { static constexpr ::std::uintptr_t rva = 0xB9666C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoForward"; using Fn = Fn_GoForward; };
    ::System::Void GoForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_GOFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_GOFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reload { static constexpr ::std::uintptr_t rva = 0xB966750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reload"; using Fn = Fn_Reload; };
    ::System::Void Reload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_RELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_RELOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadURL = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadURL { static constexpr ::std::uintptr_t rva = 0xB9667E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadURL"; using Fn = Fn_LoadURL; };
    ::System::Void LoadURL(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSER_LOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSER_LOADURL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBrowser) == 0x40, "MiHoYoSDKBrowser size mismatch");
static_assert(offsetof(MiHoYoSDKBrowser, OnPageFinished) == 0x18, "MiHoYoSDKBrowser.OnPageFinished offset mismatch");
static_assert(offsetof(MiHoYoSDKBrowser, OnMessageReceived) == 0x20, "MiHoYoSDKBrowser.OnMessageReceived offset mismatch");
static_assert(offsetof(MiHoYoSDKBrowser, OnPageErrorReceived) == 0x28, "MiHoYoSDKBrowser.OnPageErrorReceived offset mismatch");
static_assert(offsetof(MiHoYoSDKBrowser, _canvasGroup) == 0x30, "MiHoYoSDKBrowser._canvasGroup offset mismatch");
static_assert(offsetof(MiHoYoSDKBrowser, _browser) == 0x38, "MiHoYoSDKBrowser._browser offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
