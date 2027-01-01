#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3E800)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE3E810)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_OFFSET UNITYSDK_OFFSET(0x1DE0C870)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CLOSEWEBPAGE_OFFSET UNITYSDK_OFFSET(0x1DE3A7E0)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_GETURL_OFFSET UNITYSDK_OFFSET(0x1DE3CD20)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONPAGECLOSED_OFFSET UNITYSDK_OFFSET(0x1DE3D8B0)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONRESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE3D990)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONERRORCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE3E180)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_0_OFFSET UNITYSDK_OFFSET(0x1DE3E860)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_2_OFFSET UNITYSDK_OFFSET(0x1DE3E880)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_3_OFFSET UNITYSDK_OFFSET(0x1DE3E890)
#define MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_4_OFFSET UNITYSDK_OFFSET(0x1DE3E8A0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct WebPageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8400u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnWebpageFinish = 0x10u;
    static constexpr ::std::size_t kField_webview = 0x18u;
    static constexpr ::std::size_t kField_onGetResultCallback = 0x20u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x47A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3E800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE3E810u;
    static constexpr ::std::uintptr_t kRva_OpenWebPage = 0x1DE0C870u;
    static constexpr ::std::uintptr_t kRva_CloseWebPage = 0x1DE3A7E0u;
    static constexpr ::std::uintptr_t kRva_GetUrl = 0x1DE3CD20u;
    static constexpr ::std::uintptr_t kRva_onPageClosed = 0x1DE3D8B0u;
    static constexpr ::std::uintptr_t kRva_onResultCallback = 0x1DE3D990u;
    static constexpr ::std::uintptr_t kRva_onErrorCallback = 0x1DE3E180u;
    static constexpr ::std::uintptr_t kRva_m_OpenWebPage_b_u_7_0 = 0x1DE3E860u;
    static constexpr ::std::uintptr_t kRva_m_OpenWebPage_b_u_7_2 = 0x1DE3E880u;
    static constexpr ::std::uintptr_t kRva_m_OpenWebPage_b_u_7_3 = 0x1DE3E890u;
    static constexpr ::std::uintptr_t kRva_m_OpenWebPage_b_u_7_4 = 0x1DE3E8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebPageManager_TypeDefinitionIndex = 8400u;
#pragma pack(push, 1)
class WebPageManager : public ::Il2CppObject {
public:
    using WebPageType = ::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType;
    using WebPageResult = ::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageResult;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::HoYoPass::WebPageManager__u_u_c_u_DisplayClass7_0;
    using u_u_c = ::MiHoYo::SDK::HoYoPass::WebPageManager__u_u_c;
    ::Il2CppObject* OnWebpageFinish; // 0x10
    ::MiHoYo::SDK::Web* webview; // 0x18
    ::Il2CppObject* onGetResultCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::WebPageManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::WebPageManager**>(::Il2CppClass::GetStaticFieldFromIndex(WebPageManager_TypeDefinitionIndex, 0x47A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE3E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OpenWebPage = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenWebPage { static constexpr ::std::uintptr_t rva = 0x1DE0C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenWebPage"; using Fn = Fn_OpenWebPage; };
    ::System::Void OpenWebPage(::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CloseWebPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseWebPage { static constexpr ::std::uintptr_t rva = 0x1DE3A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseWebPage"; using Fn = Fn_CloseWebPage; };
    ::System::Void CloseWebPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CLOSEWEBPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_CLOSEWEBPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUrl = ::System::String* (*)(void*, ::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType, const ::MethodInfo*);
    struct Hook_GetUrl { static constexpr ::std::uintptr_t rva = 0x1DE3CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUrl"; using Fn = Fn_GetUrl; };
    ::System::String* GetUrl(::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_GETURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::HoYoPass::WebPageManager__WebPageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_GETURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onPageClosed = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_onPageClosed { static constexpr ::std::uintptr_t rva = 0x1DE3D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onPageClosed"; using Fn = Fn_onPageClosed; };
    ::System::Void onPageClosed(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONPAGECLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONPAGECLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onResultCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_onResultCallback { static constexpr ::std::uintptr_t rva = 0x1DE3D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onResultCallback"; using Fn = Fn_onResultCallback; };
    ::System::Void onResultCallback(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONRESULTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONRESULTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_onErrorCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_onErrorCallback { static constexpr ::std::uintptr_t rva = 0x1DE3E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onErrorCallback"; using Fn = Fn_onErrorCallback; };
    ::System::Void onErrorCallback(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONERRORCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_ONERRORCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenWebPage_b_u_7_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenWebPage_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1DE3E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenWebPage>b__7_0"; using Fn = Fn_m_OpenWebPage_b_u_7_0; };
    ::System::Void m_OpenWebPage_b_u_7_0(::MiHoYo::SDK::Web* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenWebPage_b_u_7_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_OpenWebPage_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0x1DE3E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenWebPage>b__7_2"; using Fn = Fn_m_OpenWebPage_b_u_7_2; };
    ::System::Void m_OpenWebPage_b_u_7_2(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenWebPage_b_u_7_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_OpenWebPage_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0x1DE3E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenWebPage>b__7_3"; using Fn = Fn_m_OpenWebPage_b_u_7_3; };
    ::System::Void m_OpenWebPage_b_u_7_3(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenWebPage_b_u_7_4 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenWebPage_b_u_7_4 { static constexpr ::std::uintptr_t rva = 0x1DE3E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenWebPage>b__7_4"; using Fn = Fn_m_OpenWebPage_b_u_7_4; };
    ::System::Boolean m_OpenWebPage_b_u_7_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_WEBPAGEMANAGER_OPENWEBPAGE_B_7_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebPageManager) == 0x28, "WebPageManager size mismatch");
static_assert(offsetof(WebPageManager, OnWebpageFinish) == 0x10, "WebPageManager.OnWebpageFinish offset mismatch");
static_assert(offsetof(WebPageManager, webview) == 0x18, "WebPageManager.webview offset mismatch");
static_assert(offsetof(WebPageManager, onGetResultCallback) == 0x20, "WebPageManager.onGetResultCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
