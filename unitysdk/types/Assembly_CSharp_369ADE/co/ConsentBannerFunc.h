#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONSENTBANNERFUNC_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7B150)
#define RPG_CLIENT_CONSENTBANNERFUNC_INIT_OFFSET UNITYSDK_OFFSET(0xDE7A750)
#define RPG_CLIENT_CONSENTBANNERFUNC_SHOWMANAGEPREFERENCES_OFFSET UNITYSDK_OFFSET(0xDE7A7D0)
#define RPG_CLIENT_CONSENTBANNERFUNC_INITCONSENTBANNER_OFFSET UNITYSDK_OFFSET(0xDE7A810)
#define RPG_CLIENT_CONSENTBANNERFUNC_ONSHOWPRIVACYBANNERRESULT_OFFSET UNITYSDK_OFFSET(0xDE7AAF0)
#define RPG_CLIENT_CONSENTBANNERFUNC_ONSHOWMANAGEPREFERENCESRESULT_OFFSET UNITYSDK_OFFSET(0xDE7AFA0)
#define RPG_CLIENT_CONSENTBANNERFUNC_GET_ISSHOWEDIT_OFFSET UNITYSDK_OFFSET(0xDE7B130)
#define RPG_CLIENT_CONSENTBANNERFUNC_SET_ISSHOWEDIT_OFFSET UNITYSDK_OFFSET(0xDE7B140)

namespace RPG::Client {
namespace offsets {
struct ConsentBannerFunc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63621u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitPromise = 0x10u;
    static constexpr ::std::size_t kField_m_IsShowEdit_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7B150u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE7A750u;
    static constexpr ::std::uintptr_t kRva_ShowManagePreferences = 0xDE7A7D0u;
    static constexpr ::std::uintptr_t kRva_m_InitConsentBanner = 0xDE7A810u;
    static constexpr ::std::uintptr_t kRva_m_OnShowPrivacyBannerResult = 0xDE7AAF0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowManagePreferencesResult = 0xDE7AFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowEdit = 0xDE7B130u;
    static constexpr ::std::uintptr_t kRva_set_IsShowEdit = 0xDE7B140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsentBannerFunc_TypeDefinitionIndex = 63621u;
#pragma pack(push, 1)
class ConsentBannerFunc : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* m_InitPromise; // 0x10
    ::System::Boolean m_IsShowEdit_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_InitCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE7A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::Client::Promises::IPromise* Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowManagePreferences = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowManagePreferences { static constexpr ::std::uintptr_t rva = 0xDE7A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowManagePreferences"; using Fn = Fn_ShowManagePreferences; };
    ::System::Void ShowManagePreferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_SHOWMANAGEPREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_SHOWMANAGEPREFERENCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitConsentBanner = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConsentBanner { static constexpr ::std::uintptr_t rva = 0xDE7A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConsentBanner"; using Fn = Fn_m_InitConsentBanner; };
    ::System::Void m_InitConsentBanner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_INITCONSENTBANNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_INITCONSENTBANNER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowPrivacyBannerResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnShowPrivacyBannerResult { static constexpr ::std::uintptr_t rva = 0xDE7AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowPrivacyBannerResult"; using Fn = Fn_m_OnShowPrivacyBannerResult; };
    ::System::Void m_OnShowPrivacyBannerResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_ONSHOWPRIVACYBANNERRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_ONSHOWPRIVACYBANNERRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowManagePreferencesResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnShowManagePreferencesResult { static constexpr ::std::uintptr_t rva = 0xDE7AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowManagePreferencesResult"; using Fn = Fn_m_OnShowManagePreferencesResult; };
    ::System::Void m_OnShowManagePreferencesResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_ONSHOWMANAGEPREFERENCESRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_ONSHOWMANAGEPREFERENCESRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowEdit { static constexpr ::std::uintptr_t rva = 0xDE7B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowEdit"; using Fn = Fn_get_IsShowEdit; };
    ::System::Boolean get_IsShowEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_GET_ISSHOWEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_GET_ISSHOWEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowEdit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowEdit { static constexpr ::std::uintptr_t rva = 0xDE7B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowEdit"; using Fn = Fn_set_IsShowEdit; };
    ::System::Void set_IsShowEdit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONSENTBANNERFUNC_SET_ISSHOWEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONSENTBANNERFUNC_SET_ISSHOWEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsentBannerFunc) == 0x20, "ConsentBannerFunc size mismatch");
static_assert(offsetof(ConsentBannerFunc, m_InitPromise) == 0x10, "ConsentBannerFunc.m_InitPromise offset mismatch");
static_assert(offsetof(ConsentBannerFunc, m_IsShowEdit_k_u_BackingField) == 0x18, "ConsentBannerFunc.m_IsShowEdit_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsentBannerFunc, m_InitCount) == 0x1C, "ConsentBannerFunc.m_InitCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
