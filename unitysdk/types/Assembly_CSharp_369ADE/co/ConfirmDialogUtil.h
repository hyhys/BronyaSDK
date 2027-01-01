#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE76810)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_ONDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xDE76AA0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCONFIRMDIALOG_OFFSET_2 UNITYSDK_OFFSET(0xDE76B00)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWABOVECONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE76CE0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKHINT_OFFSET UNITYSDK_OFFSET(0xDE76EC0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKHINTWITHOUTRSPESC_OFFSET UNITYSDK_OFFSET(0xDE76F50)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWRESTARTHINT_OFFSET UNITYSDK_OFFSET(0xDE77030)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKCANCELHINT_OFFSET UNITYSDK_OFFSET(0xDE771F0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKCANCELHINTWITHSTRINGCONTENT_OFFSET UNITYSDK_OFFSET(0xDE77280)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMOKCANCELHINT_OFFSET UNITYSDK_OFFSET(0xDE77360)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWFORCEUPDATEHINT_OFFSET UNITYSDK_OFFSET(0xDE77430)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_ONFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0xDE776A0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWNETMSGHINT_OFFSET UNITYSDK_OFFSET(0xDE77730)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWRELOGINHINT_OFFSET UNITYSDK_OFFSET(0xDE778A0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWSERVERSTOPHINT_OFFSET UNITYSDK_OFFSET(0xDE77BE0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTNOTINWHITELIST_OFFSET UNITYSDK_OFFSET(0xDE77D90)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTINBLACKLIST_OFFSET UNITYSDK_OFFSET(0xDE78080)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYSQUEEZED_OFFSET UNITYSDK_OFFSET(0xDE782D0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFBYMTP_OFFSET UNITYSDK_OFFSET(0xDE78550)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYEXPIRED_OFFSET UNITYSDK_OFFSET(0xDE78750)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYCHANGEDPWD_OFFSET UNITYSDK_OFFSET(0xDE78950)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYMUIP_OFFSET UNITYSDK_OFFSET(0xDE78BB0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWANTIADDICTIONHINT_OFFSET UNITYSDK_OFFSET(0xDE78DF0)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMTEXTCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE79440)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMOKCANCELFUNCCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE79700)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWPLAYGOCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE79980)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWVIDEONOTEXITCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE79E20)

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76019u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowConfirmDialog = 0xDE76810u;
    static constexpr ::std::uintptr_t kRva_OnDialogExit = 0xDE76AA0u;
    static constexpr ::std::uintptr_t kRva_ShowConfirmDialog_2 = 0xDE76B00u;
    static constexpr ::std::uintptr_t kRva_ShowAboveConfirmDialog = 0xDE76CE0u;
    static constexpr ::std::uintptr_t kRva_ShowOkHint = 0xDE76EC0u;
    static constexpr ::std::uintptr_t kRva_ShowOkHintWithoutRspEsc = 0xDE76F50u;
    static constexpr ::std::uintptr_t kRva_ShowRestartHint = 0xDE77030u;
    static constexpr ::std::uintptr_t kRva_ShowOkCancelHint = 0xDE771F0u;
    static constexpr ::std::uintptr_t kRva_ShowOkCancelHintWithStringContent = 0xDE77280u;
    static constexpr ::std::uintptr_t kRva_ShowCustomOkCancelHint = 0xDE77360u;
    static constexpr ::std::uintptr_t kRva_ShowForceUpdateHint = 0xDE77430u;
    static constexpr ::std::uintptr_t kRva_OnFocusChange = 0xDE776A0u;
    static constexpr ::std::uintptr_t kRva_ShowNetMsgHint = 0xDE77730u;
    static constexpr ::std::uintptr_t kRva_ShowReloginHint = 0xDE778A0u;
    static constexpr ::std::uintptr_t kRva_ShowServerStopHint = 0xDE77BE0u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffHintNotInWhiteList = 0xDE77D90u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffHintInBlackList = 0xDE78080u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffHintBySqueezed = 0xDE782D0u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffByMTP = 0xDE78550u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffHintByExpired = 0xDE78750u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffHintByChangedPwd = 0xDE78950u;
    static constexpr ::std::uintptr_t kRva_ShowKickOffHintByMUIP = 0xDE78BB0u;
    static constexpr ::std::uintptr_t kRva_ShowAntiAddictionHint = 0xDE78DF0u;
    static constexpr ::std::uintptr_t kRva_ShowCustomTextConfirmDialog = 0xDE79440u;
    static constexpr ::std::uintptr_t kRva_ShowCustomOkCancelFuncConfirmDialog = 0xDE79700u;
    static constexpr ::std::uintptr_t kRva_ShowPlayGoConfirmDialog = 0xDE79980u;
    static constexpr ::std::uintptr_t kRva_ShowVideoNotExitConfirmDialog = 0xDE79E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmDialogUtil_TypeDefinitionIndex = 76019u;
#pragma pack(push, 1)
class ConfirmDialogUtil : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ConfirmDialogUtil__u_u_O;
    using u_u_c = ::RPG::Client::ConfirmDialogUtil__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ConfirmDialogUtil__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::ConfirmDialogUtil__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::ConfirmDialogUtil__u_u_c_u_DisplayClass25_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowConfirmDialog = ::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::UILayer, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE76810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowConfirmDialog"; using Fn = Fn_ShowConfirmDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowConfirmDialog(::RPG::Client::UILayer a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::RPG::Client::ConfirmDialogContext__DialogBtnMode a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::UILayer, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCONFIRMDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnDialogExit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnDialogExit { static constexpr ::std::uintptr_t rva = 0xDE76AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDialogExit"; using Fn = Fn_OnDialogExit; };
    static ::System::Void OnDialogExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_ONDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_ONDIALOGEXIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowConfirmDialog_2 = ::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowConfirmDialog_2 { static constexpr ::std::uintptr_t rva = 0xDE76B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowConfirmDialog"; using Fn = Fn_ShowConfirmDialog_2; };
    static ::RPG::Client::ConfirmDialogContext* ShowConfirmDialog_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCONFIRMDIALOG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCONFIRMDIALOG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowAboveConfirmDialog = ::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAboveConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE76CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAboveConfirmDialog"; using Fn = Fn_ShowAboveConfirmDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowAboveConfirmDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWABOVECONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWABOVECONFIRMDIALOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowOkHint = ::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowOkHint { static constexpr ::std::uintptr_t rva = 0xDE76EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOkHint"; using Fn = Fn_ShowOkHint; };
    static ::RPG::Client::ConfirmDialogContext* ShowOkHint(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKHINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOkHintWithoutRspEsc = ::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*);
    struct Hook_ShowOkHintWithoutRspEsc { static constexpr ::std::uintptr_t rva = 0xDE76F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOkHintWithoutRspEsc"; using Fn = Fn_ShowOkHintWithoutRspEsc; };
    static ::RPG::Client::ConfirmDialogContext* ShowOkHintWithoutRspEsc(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::Il2CppObject* a3, ::RPG::Client::ConfirmDialogContext__DialogBtnMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKHINTWITHOUTRSPESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKHINTWITHOUTRSPESC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowRestartHint = ::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowRestartHint { static constexpr ::std::uintptr_t rva = 0xDE77030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRestartHint"; using Fn = Fn_ShowRestartHint; };
    static ::RPG::Client::ConfirmDialogContext* ShowRestartHint(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWRESTARTHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWRESTARTHINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOkCancelHint = ::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowOkCancelHint { static constexpr ::std::uintptr_t rva = 0xDE771F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOkCancelHint"; using Fn = Fn_ShowOkCancelHint; };
    static ::RPG::Client::ConfirmDialogContext* ShowOkCancelHint(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKCANCELHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKCANCELHINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOkCancelHintWithStringContent = ::RPG::Client::ConfirmDialogContext* (*)(::System::String*, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowOkCancelHintWithStringContent { static constexpr ::std::uintptr_t rva = 0xDE77280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOkCancelHintWithStringContent"; using Fn = Fn_ShowOkCancelHintWithStringContent; };
    static ::RPG::Client::ConfirmDialogContext* ShowOkCancelHintWithStringContent(::System::String* a1, ::RPG::Client::TextID a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKCANCELHINTWITHSTRINGCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::System::String*, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWOKCANCELHINTWITHSTRINGCONTENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowCustomOkCancelHint = ::RPG::Client::ConfirmDialogContext* (*)(::System::String*, ::Il2CppObject*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*);
    struct Hook_ShowCustomOkCancelHint { static constexpr ::std::uintptr_t rva = 0xDE77360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomOkCancelHint"; using Fn = Fn_ShowCustomOkCancelHint; };
    static ::RPG::Client::ConfirmDialogContext* ShowCustomOkCancelHint(::System::String* a1, ::Il2CppObject* a2, ::RPG::Client::ConfirmDialogContext__DialogBtnMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMOKCANCELHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::System::String*, ::Il2CppObject*, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMOKCANCELHINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowForceUpdateHint = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowForceUpdateHint { static constexpr ::std::uintptr_t rva = 0xDE77430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowForceUpdateHint"; using Fn = Fn_ShowForceUpdateHint; };
    static ::System::Void ShowForceUpdateHint(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWFORCEUPDATEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWFORCEUPDATEHINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnFocusChange = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnFocusChange { static constexpr ::std::uintptr_t rva = 0xDE776A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFocusChange"; using Fn = Fn_OnFocusChange; };
    static ::System::Void OnFocusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_ONFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_ONFOCUSCHANGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowNetMsgHint = ::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowNetMsgHint { static constexpr ::std::uintptr_t rva = 0xDE77730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetMsgHint"; using Fn = Fn_ShowNetMsgHint; };
    static ::System::Void ShowNetMsgHint(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWNETMSGHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWNETMSGHINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowReloginHint = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowReloginHint { static constexpr ::std::uintptr_t rva = 0xDE778A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReloginHint"; using Fn = Fn_ShowReloginHint; };
    static ::System::Void ShowReloginHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWRELOGINHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWRELOGINHINT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowServerStopHint = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowServerStopHint { static constexpr ::std::uintptr_t rva = 0xDE77BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowServerStopHint"; using Fn = Fn_ShowServerStopHint; };
    static ::System::Void ShowServerStopHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWSERVERSTOPHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWSERVERSTOPHINT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowKickOffHintNotInWhiteList = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowKickOffHintNotInWhiteList { static constexpr ::std::uintptr_t rva = 0xDE77D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffHintNotInWhiteList"; using Fn = Fn_ShowKickOffHintNotInWhiteList; };
    static ::System::Void ShowKickOffHintNotInWhiteList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTNOTINWHITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTNOTINWHITELIST_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowKickOffHintInBlackList = ::System::Void (*)(::System::UInt32, ::HILCBNGIFKL*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowKickOffHintInBlackList { static constexpr ::std::uintptr_t rva = 0xDE78080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffHintInBlackList"; using Fn = Fn_ShowKickOffHintInBlackList; };
    static ::System::Void ShowKickOffHintInBlackList(::System::UInt32 a1, ::HILCBNGIFKL* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTINBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::HILCBNGIFKL*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTINBLACKLIST_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowKickOffHintBySqueezed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowKickOffHintBySqueezed { static constexpr ::std::uintptr_t rva = 0xDE782D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffHintBySqueezed"; using Fn = Fn_ShowKickOffHintBySqueezed; };
    static ::System::Void ShowKickOffHintBySqueezed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYSQUEEZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYSQUEEZED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowKickOffByMTP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowKickOffByMTP { static constexpr ::std::uintptr_t rva = 0xDE78550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffByMTP"; using Fn = Fn_ShowKickOffByMTP; };
    static ::System::Void ShowKickOffByMTP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFBYMTP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFBYMTP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowKickOffHintByExpired = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowKickOffHintByExpired { static constexpr ::std::uintptr_t rva = 0xDE78750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffHintByExpired"; using Fn = Fn_ShowKickOffHintByExpired; };
    static ::System::Void ShowKickOffHintByExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYEXPIRED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowKickOffHintByChangedPwd = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowKickOffHintByChangedPwd { static constexpr ::std::uintptr_t rva = 0xDE78950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffHintByChangedPwd"; using Fn = Fn_ShowKickOffHintByChangedPwd; };
    static ::System::Void ShowKickOffHintByChangedPwd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYCHANGEDPWD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYCHANGEDPWD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowKickOffHintByMUIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowKickOffHintByMUIP { static constexpr ::std::uintptr_t rva = 0xDE78BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKickOffHintByMUIP"; using Fn = Fn_ShowKickOffHintByMUIP; };
    static ::System::Void ShowKickOffHintByMUIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYMUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWKICKOFFHINTBYMUIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowAntiAddictionHint = ::System::Void (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowAntiAddictionHint { static constexpr ::std::uintptr_t rva = 0xDE78DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAntiAddictionHint"; using Fn = Fn_ShowAntiAddictionHint; };
    static ::System::Void ShowAntiAddictionHint(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWANTIADDICTIONHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWANTIADDICTIONHINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowCustomTextConfirmDialog = ::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::System::Boolean, ::RPG::Client::UILayer, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*);
    struct Hook_ShowCustomTextConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE79440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomTextConfirmDialog"; using Fn = Fn_ShowCustomTextConfirmDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowCustomTextConfirmDialog(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::Il2CppObject* a5, ::System::Boolean a6, ::RPG::Client::UILayer a7, ::RPG::Client::ConfirmDialogContext__DialogBtnMode a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMTEXTCONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::System::Boolean, ::RPG::Client::UILayer, ::RPG::Client::ConfirmDialogContext__DialogBtnMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMTEXTCONFIRMDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ShowCustomOkCancelFuncConfirmDialog = ::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowCustomOkCancelFuncConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE79700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomOkCancelFuncConfirmDialog"; using Fn = Fn_ShowCustomOkCancelFuncConfirmDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowCustomOkCancelFuncConfirmDialog(::Il2CppObject* a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMOKCANCELFUNCCONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::Il2CppObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWCUSTOMOKCANCELFUNCCONFIRMDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowPlayGoConfirmDialog = ::RPG::Client::ConfirmDialogContext* (*)(::System::Boolean, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowPlayGoConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE79980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPlayGoConfirmDialog"; using Fn = Fn_ShowPlayGoConfirmDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowPlayGoConfirmDialog(::System::Boolean a1, ::System::Single a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWPLAYGOCONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(::System::Boolean, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWPLAYGOCONFIRMDIALOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowVideoNotExitConfirmDialog = ::RPG::Client::ConfirmDialogContext* (*)(const ::MethodInfo*);
    struct Hook_ShowVideoNotExitConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE79E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVideoNotExitConfirmDialog"; using Fn = Fn_ShowVideoNotExitConfirmDialog; };
    static ::RPG::Client::ConfirmDialogContext* ShowVideoNotExitConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWVIDEONOTEXITCONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConfirmDialogContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_SHOWVIDEONOTEXITCONFIRMDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmDialogUtil) == 0x10, "ConfirmDialogUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
