#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_USERCENTERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDACF10)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDAD1D0)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_CANOPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DDA81F0)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_OPEN_OFFSET UNITYSDK_OFFSET(0x1DDA82C0)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DDA9510)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_MANUALLYCLOSE_OFFSET UNITYSDK_OFFSET(0x1DDA9810)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENERROR_OFFSET UNITYSDK_OFFSET(0x1DDA9500)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENNORMALCLOSED_OFFSET UNITYSDK_OFFSET(0x1DDA9B00)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENRESULT_OFFSET UNITYSDK_OFFSET(0x1DDA9850)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_PARSENEWTOKEN_OFFSET UNITYSDK_OFFSET(0x1DDA9B10)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DDA9D50)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DDAAEE0)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_ONLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DDAB120)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETNATIVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDAB180)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETPRELOADRESULT_OFFSET UNITYSDK_OFFSET(0x1DDAB950)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_REQUESTUSERCENTERABTEST_OFFSET UNITYSDK_OFFSET(0x1DDAB980)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_GETUSERCENTERABMODEL_OFFSET UNITYSDK_OFFSET(0x1DDABE20)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_UPDATEUSERCENTERABTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DDABF90)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_SAVEUSERCENTERABTEST_OFFSET UNITYSDK_OFFSET(0x1DDAC480)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_LOADUSERCENTERABTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DDAC7A0)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_ISENABLENEWUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DDAC6C0)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_PRELOADNEWUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DDACC50)
#define MIHOYO_SDK_WIN_USERCENTERMANAGER_REQUESTUSERCENTERABTEST_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DDAD220)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct UserCenterManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9601u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ucABtest = 0x10u;
    static constexpr ::std::size_t kField_m_strOpenUserCenterResult = 0x18u;
    static constexpr ::std::size_t kField_m_callbackOpenUserCenter = 0x20u;
    static constexpr ::std::size_t kField_m_dicUserCenterEvent2Msg = 0x28u;
    static constexpr ::std::size_t kField_webView = 0x30u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1CF30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDACF10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDAD1D0u;
    static constexpr ::std::uintptr_t kRva_CanOpenUserCenter = 0x1DDA81F0u;
    static constexpr ::std::uintptr_t kRva_Open = 0x1DDA82C0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DDA9510u;
    static constexpr ::std::uintptr_t kRva_ManuallyClose = 0x1DDA9810u;
    static constexpr ::std::uintptr_t kRva_NotifyOpenError = 0x1DDA9500u;
    static constexpr ::std::uintptr_t kRva_NotifyOpenNormalClosed = 0x1DDA9B00u;
    static constexpr ::std::uintptr_t kRva_NotifyOpenResult = 0x1DDA9850u;
    static constexpr ::std::uintptr_t kRva_ParseNewToken = 0x1DDA9B10u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DDA9D50u;
    static constexpr ::std::uintptr_t kRva_OnGetPageClose = 0x1DDAAEE0u;
    static constexpr ::std::uintptr_t kRva_OnLogout = 0x1DDAB120u;
    static constexpr ::std::uintptr_t kRva_OnGetNativeCallback = 0x1DDAB180u;
    static constexpr ::std::uintptr_t kRva_OnGetPreLoadResult = 0x1DDAB950u;
    static constexpr ::std::uintptr_t kRva_RequestUserCenterABTest = 0x1DDAB980u;
    static constexpr ::std::uintptr_t kRva_GetUserCenterAbModel = 0x1DDABE20u;
    static constexpr ::std::uintptr_t kRva_UpdateUserCenterABTestConfig = 0x1DDABF90u;
    static constexpr ::std::uintptr_t kRva_SaveUserCenterABTest = 0x1DDAC480u;
    static constexpr ::std::uintptr_t kRva_LoadUserCenterABTestConfig = 0x1DDAC7A0u;
    static constexpr ::std::uintptr_t kRva_IsEnableNewUserCenter = 0x1DDAC6C0u;
    static constexpr ::std::uintptr_t kRva_PreloadNewUserCenter = 0x1DDACC50u;
    static constexpr ::std::uintptr_t kRva_m_RequestUserCenterABTest_b_u_22_0 = 0x1DDAD220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserCenterManager_TypeDefinitionIndex = 9601u;
#pragma pack(push, 1)
class UserCenterManager : public ::Il2CppObject {
public:
    using UserCenterABTest = ::MiHoYo::SDK::Win::UserCenterManager__UserCenterABTest;
    using UserCenterType = ::MiHoYo::SDK::Win::UserCenterManager__UserCenterType;
    using u_u_c = ::MiHoYo::SDK::Win::UserCenterManager__u_u_c;
    ::MiHoYo::SDK::Win::UserCenterManager__UserCenterABTest* m_ucABtest; // 0x10
    ::System::String* m_strOpenUserCenterResult; // 0x18
    ::Il2CppObject* m_callbackOpenUserCenter; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_dicUserCenterEvent2Msg; // 0x28
    ::MiHoYo::SDK::Web* webView; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::UserCenterManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::UserCenterManager**>(::Il2CppClass::GetStaticFieldFromIndex(UserCenterManager_TypeDefinitionIndex, 0x1CF30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDACF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDAD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CanOpenUserCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanOpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DDA81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanOpenUserCenter"; using Fn = Fn_CanOpenUserCenter; };
    ::System::Boolean CanOpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_CANOPENUSERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_CANOPENUSERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Open = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x1DDA82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    ::System::Void Open(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_OPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_OPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DDA9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManuallyClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManuallyClose { static constexpr ::std::uintptr_t rva = 0x1DDA9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManuallyClose"; using Fn = Fn_ManuallyClose; };
    ::System::Void ManuallyClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_MANUALLYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_MANUALLYCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyOpenError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyOpenError { static constexpr ::std::uintptr_t rva = 0x1DDA9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyOpenError"; using Fn = Fn_NotifyOpenError; };
    ::System::Void NotifyOpenError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyOpenNormalClosed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyOpenNormalClosed { static constexpr ::std::uintptr_t rva = 0x1DDA9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyOpenNormalClosed"; using Fn = Fn_NotifyOpenNormalClosed; };
    ::System::Void NotifyOpenNormalClosed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENNORMALCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENNORMALCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyOpenResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyOpenResult { static constexpr ::std::uintptr_t rva = 0x1DDA9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyOpenResult"; using Fn = Fn_NotifyOpenResult; };
    ::System::Void NotifyOpenResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_NOTIFYOPENRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseNewToken = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseNewToken { static constexpr ::std::uintptr_t rva = 0x1DDA9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNewToken"; using Fn = Fn_ParseNewToken; };
    ::System::String* ParseNewToken(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_PARSENEWTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_PARSENEWTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DDA9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnGetPageClose { static constexpr ::std::uintptr_t rva = 0x1DDAAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPageClose"; using Fn = Fn_OnGetPageClose; };
    ::System::Void OnGetPageClose(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLogout = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLogout { static constexpr ::std::uintptr_t rva = 0x1DDAB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLogout"; using Fn = Fn_OnLogout; };
    ::System::Void OnLogout(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_ONLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_ONLOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetNativeCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetNativeCallback { static constexpr ::std::uintptr_t rva = 0x1DDAB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetNativeCallback"; using Fn = Fn_OnGetNativeCallback; };
    ::System::Void OnGetNativeCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETNATIVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETNATIVECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetPreLoadResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetPreLoadResult { static constexpr ::std::uintptr_t rva = 0x1DDAB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPreLoadResult"; using Fn = Fn_OnGetPreLoadResult; };
    ::System::Void OnGetPreLoadResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETPRELOADRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_ONGETPRELOADRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUserCenterABTest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestUserCenterABTest { static constexpr ::std::uintptr_t rva = 0x1DDAB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUserCenterABTest"; using Fn = Fn_RequestUserCenterABTest; };
    ::System::Void RequestUserCenterABTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_REQUESTUSERCENTERABTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_REQUESTUSERCENTERABTEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserCenterAbModel = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserCenterAbModel { static constexpr ::std::uintptr_t rva = 0x1DDABE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserCenterAbModel"; using Fn = Fn_GetUserCenterAbModel; };
    ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* GetUserCenterAbModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_GETUSERCENTERABMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_GETUSERCENTERABMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUserCenterABTestConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateUserCenterABTestConfig { static constexpr ::std::uintptr_t rva = 0x1DDABF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUserCenterABTestConfig"; using Fn = Fn_UpdateUserCenterABTestConfig; };
    ::System::Void UpdateUserCenterABTestConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_UPDATEUSERCENTERABTESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_UPDATEUSERCENTERABTESTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveUserCenterABTest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveUserCenterABTest { static constexpr ::std::uintptr_t rva = 0x1DDAC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveUserCenterABTest"; using Fn = Fn_SaveUserCenterABTest; };
    ::System::Void SaveUserCenterABTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_SAVEUSERCENTERABTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_SAVEUSERCENTERABTEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadUserCenterABTestConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadUserCenterABTestConfig { static constexpr ::std::uintptr_t rva = 0x1DDAC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadUserCenterABTestConfig"; using Fn = Fn_LoadUserCenterABTestConfig; };
    ::System::Void LoadUserCenterABTestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_LOADUSERCENTERABTESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_LOADUSERCENTERABTESTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEnableNewUserCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnableNewUserCenter { static constexpr ::std::uintptr_t rva = 0x1DDAC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableNewUserCenter"; using Fn = Fn_IsEnableNewUserCenter; };
    ::System::Boolean IsEnableNewUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_ISENABLENEWUSERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_ISENABLENEWUSERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PreloadNewUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreloadNewUserCenter { static constexpr ::std::uintptr_t rva = 0x1DDACC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreloadNewUserCenter"; using Fn = Fn_PreloadNewUserCenter; };
    ::System::Void PreloadNewUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_PRELOADNEWUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_PRELOADNEWUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestUserCenterABTest_b_u_22_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestUserCenterABTest_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DDAD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestUserCenterABTest>b__22_0"; using Fn = Fn_m_RequestUserCenterABTest_b_u_22_0; };
    ::System::Void m_RequestUserCenterABTest_b_u_22_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERCENTERMANAGER_REQUESTUSERCENTERABTEST_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERCENTERMANAGER_REQUESTUSERCENTERABTEST_B_22_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserCenterManager) == 0x38, "UserCenterManager size mismatch");
static_assert(offsetof(UserCenterManager, m_ucABtest) == 0x10, "UserCenterManager.m_ucABtest offset mismatch");
static_assert(offsetof(UserCenterManager, m_strOpenUserCenterResult) == 0x18, "UserCenterManager.m_strOpenUserCenterResult offset mismatch");
static_assert(offsetof(UserCenterManager, m_callbackOpenUserCenter) == 0x20, "UserCenterManager.m_callbackOpenUserCenter offset mismatch");
static_assert(offsetof(UserCenterManager, m_dicUserCenterEvent2Msg) == 0x28, "UserCenterManager.m_dicUserCenterEvent2Msg offset mismatch");
static_assert(offsetof(UserCenterManager, webView) == 0x30, "UserCenterManager.webView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
