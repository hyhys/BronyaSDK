#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_NOTICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4B5F0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD4B600)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD37BB0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKCUSTOMPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3ADE0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_REQUESTREDPOINTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD44500)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWERROR_OFFSET UNITYSDK_OFFSET(0x1DD446E0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWNORMALCLOSED_OFFSET UNITYSDK_OFFSET(0x1DD449A0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWRESULT_OFFSET UNITYSDK_OFFSET(0x1DD446F0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_OFFSET UNITYSDK_OFFSET(0x1DD449B0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A0D0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWCUSTOMNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A8F0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A710)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWCUSTOMPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3AD10)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD45790)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_MANUALLYCLOSE_OFFSET UNITYSDK_OFFSET(0x1DD3A3F0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SETCOOKIES_OFFSET UNITYSDK_OFFSET(0x1DD45840)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWLOADING_OFFSET UNITYSDK_OFFSET(0x1DD45BA0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWNOTICEERROR_OFFSET UNITYSDK_OFFSET(0x1DD45DC0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DD45FF0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DD46150)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGEFINISH_OFFSET UNITYSDK_OFFSET(0x1DD46440)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD46560)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONCUSTOMNOTICEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD46CE0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONREADY_OFFSET UNITYSDK_OFFSET(0x1DD470B0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONINPUTENABLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DD47180)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_SENDCLOSENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DD45660)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD47190)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONCHECKCUSTOMPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DD47C60)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_GETURLSTRING_OFFSET UNITYSDK_OFFSET(0x1DD43840)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_PACKCUSTOMNOTICEURL_OFFSET UNITYSDK_OFFSET(0x1DD48590)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_REBUILDURLWITHCUSTOMPARAMS_OFFSET UNITYSDK_OFFSET(0x1DD48A60)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_REPLACEKEYONLYPATHANDQUERY_OFFSET UNITYSDK_OFFSET(0x1DD48F40)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_UPDATEJOYPADCONTROL_OFFSET UNITYSDK_OFFSET(0x1DD491C0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONSETSERVERID_OFFSET UNITYSDK_OFFSET(0x1DD36B20)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONCHECKLOGOUTANNLIST_OFFSET UNITYSDK_OFFSET(0x1DD49560)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_ONCONSUMELOGOUTREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DD4B130)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKLOGOUTREDPOINT_OFFSET UNITYSDK_OFFSET(0x1DD4AED0)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_BUILDREPORTMSGWITHTYPE_OFFSET UNITYSDK_OFFSET(0x1DD45520)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_B_13_0_OFFSET UNITYSDK_OFFSET(0x1DD4B630)
#define MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_B_13_1_OFFSET UNITYSDK_OFFSET(0x1DD4B8B0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct NoticeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9512u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_customNoticeType = 0x10u;
    static constexpr ::std::size_t kField_HoYoLogoutAnnRedPoint = 0x18u;
    static constexpr ::std::size_t kField_m_callbackShowNotice = 0x20u;
    static constexpr ::std::size_t kField_noticeWeb = 0x28u;
    static constexpr ::std::size_t kField_noticeCoroutine = 0x30u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x6760u;
    static constexpr ::std::uint32_t kStatic_isShowPopNotice = 0x3930u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4B5F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD4B600u;
    static constexpr ::std::uintptr_t kRva_CheckPopNotice = 0x1DD37BB0u;
    static constexpr ::std::uintptr_t kRva_CheckCustomPopNotice = 0x1DD3ADE0u;
    static constexpr ::std::uintptr_t kRva_RequestRedPointText = 0x1DD44500u;
    static constexpr ::std::uintptr_t kRva_NotifyShowError = 0x1DD446E0u;
    static constexpr ::std::uintptr_t kRva_NotifyShowNormalClosed = 0x1DD449A0u;
    static constexpr ::std::uintptr_t kRva_NotifyShowResult = 0x1DD446F0u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0x1DD449B0u;
    static constexpr ::std::uintptr_t kRva_ShowNotice = 0x1DD3A0D0u;
    static constexpr ::std::uintptr_t kRva_ShowCustomNotice = 0x1DD3A8F0u;
    static constexpr ::std::uintptr_t kRva_ShowPopNotice = 0x1DD3A710u;
    static constexpr ::std::uintptr_t kRva_ShowCustomPopNotice = 0x1DD3AD10u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD45790u;
    static constexpr ::std::uintptr_t kRva_ManuallyClose = 0x1DD3A3F0u;
    static constexpr ::std::uintptr_t kRva_SetCookies = 0x1DD45840u;
    static constexpr ::std::uintptr_t kRva_ShowLoading = 0x1DD45BA0u;
    static constexpr ::std::uintptr_t kRva_ShowNoticeError = 0x1DD45DC0u;
    static constexpr ::std::uintptr_t kRva_OnPageClose = 0x1DD45FF0u;
    static constexpr ::std::uintptr_t kRva_OnPageError = 0x1DD46150u;
    static constexpr ::std::uintptr_t kRva_OnPageFinish = 0x1DD46440u;
    static constexpr ::std::uintptr_t kRva_OnUniWebViewMessage = 0x1DD46560u;
    static constexpr ::std::uintptr_t kRva_OnCustomNoticeMessage = 0x1DD46CE0u;
    static constexpr ::std::uintptr_t kRva_OnReady = 0x1DD470B0u;
    static constexpr ::std::uintptr_t kRva_OnInputEnableStatus = 0x1DD47180u;
    static constexpr ::std::uintptr_t kRva_SendCloseNotification = 0x1DD45660u;
    static constexpr ::std::uintptr_t kRva_OnGetCheckPopNotice = 0x1DD47190u;
    static constexpr ::std::uintptr_t kRva_OnCheckCustomPopNotice = 0x1DD47C60u;
    static constexpr ::std::uintptr_t kRva_GetURLString = 0x1DD43840u;
    static constexpr ::std::uintptr_t kRva_PackCustomNoticeUrl = 0x1DD48590u;
    static constexpr ::std::uintptr_t kRva_RebuildUrlWithCustomParams = 0x1DD48A60u;
    static constexpr ::std::uintptr_t kRva_ReplaceKeyOnlyPathAndQuery = 0x1DD48F40u;
    static constexpr ::std::uintptr_t kRva_UpdateJoypadControl = 0x1DD491C0u;
    static constexpr ::std::uintptr_t kRva_OnSetServerID = 0x1DD36B20u;
    static constexpr ::std::uintptr_t kRva_OnCheckLogoutAnnList = 0x1DD49560u;
    static constexpr ::std::uintptr_t kRva_OnConsumeLogoutRedPoint = 0x1DD4B130u;
    static constexpr ::std::uintptr_t kRva_CheckLogoutRedPoint = 0x1DD4AED0u;
    static constexpr ::std::uintptr_t kRva_BuildReportMsgWithType = 0x1DD45520u;
    static constexpr ::std::uintptr_t kRva_m_PreLoad_b_u_13_0 = 0x1DD4B630u;
    static constexpr ::std::uintptr_t kRva_m_PreLoad_b_u_13_1 = 0x1DD4B8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager_TypeDefinitionIndex = 9512u;
#pragma pack(push, 1)
class NoticeManager : public ::Il2CppObject {
public:
    using WebEventModel = ::MiHoYo::SDK::Win::NoticeManager__WebEventModel;
    using WebEventDataModel = ::MiHoYo::SDK::Win::NoticeManager__WebEventDataModel;
    using NativeNotice = ::MiHoYo::SDK::Win::NoticeManager__NativeNotice;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::Win::NoticeManager__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass7_1 = ::MiHoYo::SDK::Win::NoticeManager__u_u_c_u_DisplayClass7_1;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::Win::NoticeManager__u_u_c_u_DisplayClass8_0;
    ::System::String* m_customNoticeType; // 0x10
    ::System::String* HoYoLogoutAnnRedPoint; // 0x18
    ::Il2CppObject* m_callbackShowNotice; // 0x20
    ::MiHoYo::SDK::Web* noticeWeb; // 0x28
    ::UnityEngine::Coroutine* noticeCoroutine; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::NoticeManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::NoticeManager**>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager_TypeDefinitionIndex, 0x6760u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isShowPopNotice() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager_TypeDefinitionIndex, 0x3930u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD4B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckPopNotice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD37BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPopNotice"; using Fn = Fn_CheckPopNotice; };
    ::System::Void CheckPopNotice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCustomPopNotice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckCustomPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD3ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCustomPopNotice"; using Fn = Fn_CheckCustomPopNotice; };
    ::System::Void CheckCustomPopNotice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKCUSTOMPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKCUSTOMPOPNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRedPointText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRedPointText { static constexpr ::std::uintptr_t rva = 0x1DD44500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRedPointText"; using Fn = Fn_RequestRedPointText; };
    ::System::Void RequestRedPointText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_REQUESTREDPOINTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_REQUESTREDPOINTTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyShowError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyShowError { static constexpr ::std::uintptr_t rva = 0x1DD446E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowError"; using Fn = Fn_NotifyShowError; };
    ::System::Void NotifyShowError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyShowNormalClosed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyShowNormalClosed { static constexpr ::std::uintptr_t rva = 0x1DD449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowNormalClosed"; using Fn = Fn_NotifyShowNormalClosed; };
    ::System::Void NotifyShowNormalClosed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWNORMALCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWNORMALCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyShowResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyShowResult { static constexpr ::std::uintptr_t rva = 0x1DD446F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyShowResult"; using Fn = Fn_NotifyShowResult; };
    ::System::Void NotifyShowResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_NOTIFYSHOWRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0x1DD449B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    ::System::Void PreLoad(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowNotice = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowNotice { static constexpr ::std::uintptr_t rva = 0x1DD3A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNotice"; using Fn = Fn_ShowNotice; };
    ::System::Void ShowNotice(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWNOTICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowCustomNotice = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowCustomNotice { static constexpr ::std::uintptr_t rva = 0x1DD3A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomNotice"; using Fn = Fn_ShowCustomNotice; };
    ::System::Void ShowCustomNotice(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWCUSTOMNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWCUSTOMNOTICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowPopNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD3A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopNotice"; using Fn = Fn_ShowPopNotice; };
    ::System::Boolean ShowPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCustomPopNotice = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowCustomPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD3AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomPopNotice"; using Fn = Fn_ShowCustomPopNotice; };
    ::System::Boolean ShowCustomPopNotice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWCUSTOMPOPNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWCUSTOMPOPNOTICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD45790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManuallyClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManuallyClose { static constexpr ::std::uintptr_t rva = 0x1DD3A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManuallyClose"; using Fn = Fn_ManuallyClose; };
    ::System::Void ManuallyClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_MANUALLYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_MANUALLYCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCookies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCookies { static constexpr ::std::uintptr_t rva = 0x1DD45840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies; };
    ::System::Void SetCookies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SETCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SETCOOKIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoading { static constexpr ::std::uintptr_t rva = 0x1DD45BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoading"; using Fn = Fn_ShowLoading; };
    ::System::Void ShowLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNoticeError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNoticeError { static constexpr ::std::uintptr_t rva = 0x1DD45DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNoticeError"; using Fn = Fn_ShowNoticeError; };
    ::System::Void ShowNoticeError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWNOTICEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SHOWNOTICEERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnPageClose { static constexpr ::std::uintptr_t rva = 0x1DD45FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageClose"; using Fn = Fn_OnPageClose; };
    ::System::Void OnPageClose(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPageError = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPageError { static constexpr ::std::uintptr_t rva = 0x1DD46150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageError"; using Fn = Fn_OnPageError; };
    ::System::Void OnPageError(::MiHoYo::SDK::Web* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnPageFinish = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPageFinish { static constexpr ::std::uintptr_t rva = 0x1DD46440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageFinish"; using Fn = Fn_OnPageFinish; };
    ::System::Void OnPageFinish(::MiHoYo::SDK::Web* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONPAGEFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DD46560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUniWebViewMessage"; using Fn = Fn_OnUniWebViewMessage; };
    ::System::Void OnUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCustomNoticeMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnCustomNoticeMessage { static constexpr ::std::uintptr_t rva = 0x1DD46CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCustomNoticeMessage"; using Fn = Fn_OnCustomNoticeMessage; };
    ::System::Void OnCustomNoticeMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONCUSTOMNOTICEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONCUSTOMNOTICEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnReady = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnReady { static constexpr ::std::uintptr_t rva = 0x1DD470B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReady"; using Fn = Fn_OnReady; };
    ::System::Void OnReady(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInputEnableStatus = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnInputEnableStatus { static constexpr ::std::uintptr_t rva = 0x1DD47180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputEnableStatus"; using Fn = Fn_OnInputEnableStatus; };
    ::System::Void OnInputEnableStatus(::MiHoYo::SDK::Web* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONINPUTENABLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONINPUTENABLESTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendCloseNotification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendCloseNotification { static constexpr ::std::uintptr_t rva = 0x1DD45660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCloseNotification"; using Fn = Fn_SendCloseNotification; };
    ::System::Void SendCloseNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_SENDCLOSENOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_SENDCLOSENOTIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetCheckPopNotice = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetCheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD47190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCheckPopNotice"; using Fn = Fn_OnGetCheckPopNotice; };
    ::System::Void OnGetCheckPopNotice(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnCheckCustomPopNotice = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCheckCustomPopNotice { static constexpr ::std::uintptr_t rva = 0x1DD47C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckCustomPopNotice"; using Fn = Fn_OnCheckCustomPopNotice; };
    ::System::Void OnCheckCustomPopNotice(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONCHECKCUSTOMPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONCHECKCUSTOMPOPNOTICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetURLString = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetURLString { static constexpr ::std::uintptr_t rva = 0x1DD43840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetURLString"; using Fn = Fn_GetURLString; };
    ::System::String* GetURLString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_GETURLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_GETURLSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PackCustomNoticeUrl = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_PackCustomNoticeUrl { static constexpr ::std::uintptr_t rva = 0x1DD48590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackCustomNoticeUrl"; using Fn = Fn_PackCustomNoticeUrl; };
    ::System::Void PackCustomNoticeUrl(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_PACKCUSTOMNOTICEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_PACKCUSTOMNOTICEURL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RebuildUrlWithCustomParams = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RebuildUrlWithCustomParams { static constexpr ::std::uintptr_t rva = 0x1DD48A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildUrlWithCustomParams"; using Fn = Fn_RebuildUrlWithCustomParams; };
    ::System::String* RebuildUrlWithCustomParams(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_REBUILDURLWITHCUSTOMPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_REBUILDURLWITHCUSTOMPARAMS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceKeyOnlyPathAndQuery = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceKeyOnlyPathAndQuery { static constexpr ::std::uintptr_t rva = 0x1DD48F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceKeyOnlyPathAndQuery"; using Fn = Fn_ReplaceKeyOnlyPathAndQuery; };
    static ::System::String* ReplaceKeyOnlyPathAndQuery(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_REPLACEKEYONLYPATHANDQUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_REPLACEKEYONLYPATHANDQUERY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateJoypadControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateJoypadControl { static constexpr ::std::uintptr_t rva = 0x1DD491C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoypadControl"; using Fn = Fn_UpdateJoypadControl; };
    ::System::Void UpdateJoypadControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_UPDATEJOYPADCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_UPDATEJOYPADCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSetServerID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSetServerID { static constexpr ::std::uintptr_t rva = 0x1DD36B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetServerID"; using Fn = Fn_OnSetServerID; };
    ::System::Void OnSetServerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONSETSERVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONSETSERVERID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCheckLogoutAnnList = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckLogoutAnnList { static constexpr ::std::uintptr_t rva = 0x1DD49560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckLogoutAnnList"; using Fn = Fn_OnCheckLogoutAnnList; };
    ::System::Void OnCheckLogoutAnnList(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONCHECKLOGOUTANNLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONCHECKLOGOUTANNLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnConsumeLogoutRedPoint = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnConsumeLogoutRedPoint { static constexpr ::std::uintptr_t rva = 0x1DD4B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConsumeLogoutRedPoint"; using Fn = Fn_OnConsumeLogoutRedPoint; };
    ::System::Void OnConsumeLogoutRedPoint(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_ONCONSUMELOGOUTREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_ONCONSUMELOGOUTREDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckLogoutRedPoint = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckLogoutRedPoint { static constexpr ::std::uintptr_t rva = 0x1DD4AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLogoutRedPoint"; using Fn = Fn_CheckLogoutRedPoint; };
    ::System::Void CheckLogoutRedPoint(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKLOGOUTREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_CHECKLOGOUTREDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildReportMsgWithType = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildReportMsgWithType { static constexpr ::std::uintptr_t rva = 0x1DD45520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildReportMsgWithType"; using Fn = Fn_BuildReportMsgWithType; };
    ::System::String* BuildReportMsgWithType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_BUILDREPORTMSGWITHTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_BUILDREPORTMSGWITHTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreLoad_b_u_13_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_PreLoad_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1DD4B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreLoad>b__13_0"; using Fn = Fn_m_PreLoad_b_u_13_0; };
    ::System::Void m_PreLoad_b_u_13_0(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreLoad_b_u_13_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_PreLoad_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0x1DD4B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreLoad>b__13_1"; using Fn = Fn_m_PreLoad_b_u_13_1; };
    ::System::Void m_PreLoad_b_u_13_1(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_B_13_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_PRELOAD_B_13_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager) == 0x38, "NoticeManager size mismatch");
static_assert(offsetof(NoticeManager, m_customNoticeType) == 0x10, "NoticeManager.m_customNoticeType offset mismatch");
static_assert(offsetof(NoticeManager, HoYoLogoutAnnRedPoint) == 0x18, "NoticeManager.HoYoLogoutAnnRedPoint offset mismatch");
static_assert(offsetof(NoticeManager, m_callbackShowNotice) == 0x20, "NoticeManager.m_callbackShowNotice offset mismatch");
static_assert(offsetof(NoticeManager, noticeWeb) == 0x28, "NoticeManager.noticeWeb offset mismatch");
static_assert(offsetof(NoticeManager, noticeCoroutine) == 0x30, "NoticeManager.noticeCoroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
