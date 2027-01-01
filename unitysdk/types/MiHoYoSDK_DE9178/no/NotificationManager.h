#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NOTIFICATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE7AC70)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE7AC80)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE5E340)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWSDKDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE79530)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_HIDESDKDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE796D0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDUNIWEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DE79700)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DE79730)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DE79760)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DE798E0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DE79930)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEREDPOINTTEXT_OFFSET UNITYSDK_OFFSET(0x1DE79B20)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWBEFORELOGINNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DE79CC0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDREDPOINTINFO_OFFSET UNITYSDK_OFFSET(0x1DE79D10)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDBINDMOBILEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE79D40)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDREALNAMEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE79D70)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEIMPORTANTREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DE79DA0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMNOTICEIMPORTANTREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DE79DF0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DE79FE0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDBINDACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE7A010)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDANTIADDICTION_OFFSET UNITYSDK_OFFSET(0x1DE7A040)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDFATIGUEREMINDER_OFFSET UNITYSDK_OFFSET(0x1DE7A0C0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDPOPIMAGESHOW_OFFSET UNITYSDK_OFFSET(0x1DE7A0F0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_ISENABLELOGINFLOWNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE7A150)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWCHANNELERROR_OFFSET UNITYSDK_OFFSET(0x1DE7A340)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWSERVERRESPONSEERROR_OFFSET UNITYSDK_OFFSET(0x1DE7A710)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWHTTPERROR_OFFSET UNITYSDK_OFFSET(0x1DE7AA00)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWCLIENTERROR_OFFSET UNITYSDK_OFFSET(0x1DE67CF0)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_SENDXBOXISSTOREUSERNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE7AC20)
#define MIHOYO_SDK_NOTIFICATIONMANAGER_CREATENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE79560)

namespace MiHoYo::SDK {
namespace offsets {
struct NotificationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x57C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE7AC70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE7AC80u;
    static constexpr ::std::uintptr_t kRva_SendNotification = 0x1DE5E340u;
    static constexpr ::std::uintptr_t kRva_ShowSDKDialog = 0x1DE79530u;
    static constexpr ::std::uintptr_t kRva_HideSDKDialog = 0x1DE796D0u;
    static constexpr ::std::uintptr_t kRva_SendUniWebView = 0x1DE79700u;
    static constexpr ::std::uintptr_t kRva_ShowPopNotice = 0x1DE79730u;
    static constexpr ::std::uintptr_t kRva_ShowCustomPopNotice = 0x1DE79760u;
    static constexpr ::std::uintptr_t kRva_ShowNoticeRedPoint = 0x1DE798E0u;
    static constexpr ::std::uintptr_t kRva_ShowCustomNoticeRedPoint = 0x1DE79930u;
    static constexpr ::std::uintptr_t kRva_ShowNoticeRedPointText = 0x1DE79B20u;
    static constexpr ::std::uintptr_t kRva_ShowBeforeLoginNoticeRedPoint = 0x1DE79CC0u;
    static constexpr ::std::uintptr_t kRva_SendRedPointInfo = 0x1DE79D10u;
    static constexpr ::std::uintptr_t kRva_SendBindMobileAccount = 0x1DE79D40u;
    static constexpr ::std::uintptr_t kRva_SendRealNameAccount = 0x1DE79D70u;
    static constexpr ::std::uintptr_t kRva_ShowNoticeImportantRedPoint = 0x1DE79DA0u;
    static constexpr ::std::uintptr_t kRva_ShowCustomNoticeImportantRedPoint = 0x1DE79DF0u;
    static constexpr ::std::uintptr_t kRva_SendLogout = 0x1DE79FE0u;
    static constexpr ::std::uintptr_t kRva_SendBindAccount = 0x1DE7A010u;
    static constexpr ::std::uintptr_t kRva_SendAntiAddiction = 0x1DE7A040u;
    static constexpr ::std::uintptr_t kRva_SendFatigueReminder = 0x1DE7A0C0u;
    static constexpr ::std::uintptr_t kRva_SendPopImageShow = 0x1DE7A0F0u;
    static constexpr ::std::uintptr_t kRva_IsEnableLoginFlowNotification = 0x1DE7A150u;
    static constexpr ::std::uintptr_t kRva_SendLoginFlowChannelError = 0x1DE7A340u;
    static constexpr ::std::uintptr_t kRva_SendLoginFlowServerResponseError = 0x1DE7A710u;
    static constexpr ::std::uintptr_t kRva_SendLoginFlowHttpError = 0x1DE7AA00u;
    static constexpr ::std::uintptr_t kRva_SendLoginFlowClientError = 0x1DE67CF0u;
    static constexpr ::std::uintptr_t kRva_SendXboxIsStoreUserNotification = 0x1DE7AC20u;
    static constexpr ::std::uintptr_t kRva_CreateNotification = 0x1DE79560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotificationManager_TypeDefinitionIndex = 8119u;
#pragma pack(push, 1)
class NotificationManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::NotificationManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::NotificationManager**>(::Il2CppClass::GetStaticFieldFromIndex(NotificationManager_TypeDefinitionIndex, 0x57C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE7AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE7AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendNotification { static constexpr ::std::uintptr_t rva = 0x1DE5E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNotification"; using Fn = Fn_SendNotification; };
    ::System::Void SendNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowSDKDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowSDKDialog { static constexpr ::std::uintptr_t rva = 0x1DE79530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSDKDialog"; using Fn = Fn_ShowSDKDialog; };
    ::System::Void ShowSDKDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWSDKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWSDKDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideSDKDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HideSDKDialog { static constexpr ::std::uintptr_t rva = 0x1DE796D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideSDKDialog"; using Fn = Fn_HideSDKDialog; };
    ::System::Void HideSDKDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_HIDESDKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_HIDESDKDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendUniWebView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendUniWebView { static constexpr ::std::uintptr_t rva = 0x1DE79700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUniWebView"; using Fn = Fn_SendUniWebView; };
    ::System::Void SendUniWebView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDUNIWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDUNIWEBVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPopNotice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopNotice { static constexpr ::std::uintptr_t rva = 0x1DE79730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopNotice"; using Fn = Fn_ShowPopNotice; };
    ::System::Void ShowPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWPOPNOTICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCustomPopNotice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowCustomPopNotice { static constexpr ::std::uintptr_t rva = 0x1DE79760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomPopNotice"; using Fn = Fn_ShowCustomPopNotice; };
    ::System::Void ShowCustomPopNotice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMPOPNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowNoticeRedPoint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0x1DE798E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNoticeRedPoint"; using Fn = Fn_ShowNoticeRedPoint; };
    ::System::Void ShowNoticeRedPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEREDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowCustomNoticeRedPoint = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowCustomNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0x1DE79930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomNoticeRedPoint"; using Fn = Fn_ShowCustomNoticeRedPoint; };
    ::System::Void ShowCustomNoticeRedPoint(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMNOTICEREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMNOTICEREDPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowNoticeRedPointText = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowNoticeRedPointText { static constexpr ::std::uintptr_t rva = 0x1DE79B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNoticeRedPointText"; using Fn = Fn_ShowNoticeRedPointText; };
    ::System::Void ShowNoticeRedPointText(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEREDPOINTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEREDPOINTTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowBeforeLoginNoticeRedPoint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowBeforeLoginNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0x1DE79CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBeforeLoginNoticeRedPoint"; using Fn = Fn_ShowBeforeLoginNoticeRedPoint; };
    ::System::Void ShowBeforeLoginNoticeRedPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWBEFORELOGINNOTICEREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWBEFORELOGINNOTICEREDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRedPointInfo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendRedPointInfo { static constexpr ::std::uintptr_t rva = 0x1DE79D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRedPointInfo"; using Fn = Fn_SendRedPointInfo; };
    ::System::Void SendRedPointInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDREDPOINTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDREDPOINTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendBindMobileAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendBindMobileAccount { static constexpr ::std::uintptr_t rva = 0x1DE79D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBindMobileAccount"; using Fn = Fn_SendBindMobileAccount; };
    ::System::Void SendBindMobileAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDBINDMOBILEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDBINDMOBILEACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRealNameAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendRealNameAccount { static constexpr ::std::uintptr_t rva = 0x1DE79D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRealNameAccount"; using Fn = Fn_SendRealNameAccount; };
    ::System::Void SendRealNameAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDREALNAMEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDREALNAMEACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowNoticeImportantRedPoint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowNoticeImportantRedPoint { static constexpr ::std::uintptr_t rva = 0x1DE79DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNoticeImportantRedPoint"; using Fn = Fn_ShowNoticeImportantRedPoint; };
    ::System::Void ShowNoticeImportantRedPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEIMPORTANTREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWNOTICEIMPORTANTREDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowCustomNoticeImportantRedPoint = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowCustomNoticeImportantRedPoint { static constexpr ::std::uintptr_t rva = 0x1DE79DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomNoticeImportantRedPoint"; using Fn = Fn_ShowCustomNoticeImportantRedPoint; };
    ::System::Void ShowCustomNoticeImportantRedPoint(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMNOTICEIMPORTANTREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SHOWCUSTOMNOTICEIMPORTANTREDPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendLogout { static constexpr ::std::uintptr_t rva = 0x1DE79FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLogout"; using Fn = Fn_SendLogout; };
    ::System::Void SendLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendBindAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendBindAccount { static constexpr ::std::uintptr_t rva = 0x1DE7A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBindAccount"; using Fn = Fn_SendBindAccount; };
    ::System::Void SendBindAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDBINDACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDBINDACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendAntiAddiction = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_SendAntiAddiction { static constexpr ::std::uintptr_t rva = 0x1DE7A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAntiAddiction"; using Fn = Fn_SendAntiAddiction; };
    ::System::Void SendAntiAddiction(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDANTIADDICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDANTIADDICTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendFatigueReminder = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendFatigueReminder { static constexpr ::std::uintptr_t rva = 0x1DE7A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFatigueReminder"; using Fn = Fn_SendFatigueReminder; };
    ::System::Void SendFatigueReminder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDFATIGUEREMINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDFATIGUEREMINDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendPopImageShow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendPopImageShow { static constexpr ::std::uintptr_t rva = 0x1DE7A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPopImageShow"; using Fn = Fn_SendPopImageShow; };
    ::System::Void SendPopImageShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDPOPIMAGESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDPOPIMAGESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnableLoginFlowNotification = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnableLoginFlowNotification { static constexpr ::std::uintptr_t rva = 0x1DE7A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableLoginFlowNotification"; using Fn = Fn_IsEnableLoginFlowNotification; };
    ::System::Boolean IsEnableLoginFlowNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_ISENABLELOGINFLOWNOTIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_ISENABLELOGINFLOWNOTIFICATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendLoginFlowChannelError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SendLoginFlowChannelError { static constexpr ::std::uintptr_t rva = 0x1DE7A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLoginFlowChannelError"; using Fn = Fn_SendLoginFlowChannelError; };
    ::System::Void SendLoginFlowChannelError(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWCHANNELERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWCHANNELERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLoginFlowServerResponseError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SendLoginFlowServerResponseError { static constexpr ::std::uintptr_t rva = 0x1DE7A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLoginFlowServerResponseError"; using Fn = Fn_SendLoginFlowServerResponseError; };
    ::System::Void SendLoginFlowServerResponseError(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWSERVERRESPONSEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWSERVERRESPONSEERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendLoginFlowHttpError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendLoginFlowHttpError { static constexpr ::std::uintptr_t rva = 0x1DE7AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLoginFlowHttpError"; using Fn = Fn_SendLoginFlowHttpError; };
    ::System::Void SendLoginFlowHttpError(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWHTTPERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWHTTPERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendLoginFlowClientError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SendLoginFlowClientError { static constexpr ::std::uintptr_t rva = 0x1DE67CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLoginFlowClientError"; using Fn = Fn_SendLoginFlowClientError; };
    ::System::Void SendLoginFlowClientError(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWCLIENTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDLOGINFLOWCLIENTERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendXboxIsStoreUserNotification = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendXboxIsStoreUserNotification { static constexpr ::std::uintptr_t rva = 0x1DE7AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendXboxIsStoreUserNotification"; using Fn = Fn_SendXboxIsStoreUserNotification; };
    ::System::Void SendXboxIsStoreUserNotification(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_SENDXBOXISSTOREUSERNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_SENDXBOXISSTOREUSERNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateNotification = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateNotification { static constexpr ::std::uintptr_t rva = 0x1DE79560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNotification"; using Fn = Fn_CreateNotification; };
    ::System::String* CreateNotification(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTIFICATIONMANAGER_CREATENOTIFICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTIFICATIONMANAGER_CREATENOTIFICATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotificationManager) == 0x10, "NotificationManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
