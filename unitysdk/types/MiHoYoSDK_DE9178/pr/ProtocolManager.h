#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF8C010)
#define MIHOYO_SDK_PROTOCOLMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF8C050)
#define MIHOYO_SDK_PROTOCOLMANAGER_INITWITHUSERAGREEMENTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DF7F150)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF7F4E0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOL_OFFSET_2 UNITYSDK_OFFSET(0x1DF7F520)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOLCOMPLIANCE_OFFSET UNITYSDK_OFFSET(0x1DF80080)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOLFALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF80CB0)
#define MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF7F760)
#define MIHOYO_SDK_PROTOCOLMANAGER_CHECKCHANNELPRELOGINPROTOCOLACCEPTEDLOCALLY_OFFSET UNITYSDK_OFFSET(0x1DF830A0)
#define MIHOYO_SDK_PROTOCOLMANAGER_CHECKCHANNELPRELOGINPROTOCOLUPDATED_OFFSET UNITYSDK_OFFSET(0x1DF83320)
#define MIHOYO_SDK_PROTOCOLMANAGER_SAVECHANNELPRELOGINPROTOCOLAGREERECORD_OFFSET UNITYSDK_OFFSET(0x1DF83930)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTLAUNCHPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF839F0)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSELAUNCHPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF83F80)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONNOSHOWLAUNCHPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF7F620)
#define MIHOYO_SDK_PROTOCOLMANAGER_REQUESTPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF81210)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONGETPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF84120)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF81F30)
#define MIHOYO_SDK_PROTOCOLMANAGER_SETPROCOTOL_OFFSET UNITYSDK_OFFSET(0x1DF84280)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF84910)
#define MIHOYO_SDK_PROTOCOLMANAGER_SETUSERPROTOCOLFLAG_OFFSET UNITYSDK_OFFSET(0x1DF82A80)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETUSERPROTOCOLFLAG_OFFSET UNITYSDK_OFFSET(0x1DF82140)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEY_OFFSET UNITYSDK_OFFSET(0x1DF84850)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLSHOWFLAG_OFFSET UNITYSDK_OFFSET(0x1DF84C50)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETNEWACCOUNTSHOWID_OFFSET UNITYSDK_OFFSET(0x1DF81CA0)
#define MIHOYO_SDK_PROTOCOLMANAGER_CHECKOVERSEASHOWPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF82590)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOLACCEPT_OFFSET UNITYSDK_OFFSET(0x1DF84EF0)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOLREFUSE_OFFSET UNITYSDK_OFFSET(0x1DF84F10)
#define MIHOYO_SDK_PROTOCOLMANAGER_HIDEPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF84F30)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOLPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF85140)
#define MIHOYO_SDK_PROTOCOLMANAGER_HIDEOVERSEAPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF85740)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF85950)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF81A00)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF84D40)
#define MIHOYO_SDK_PROTOCOLMANAGER_DELETEPROTOCOLFLAGSBYAID_OFFSET UNITYSDK_OFFSET(0x1DF85E30)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETNEWPROTOCOLSHOWFLAGBYAIDANDLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DF86170)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEYBYAIDANDLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DF861E0)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF86240)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTLAUNCHPROTOCOL_OFFSET_2 UNITYSDK_OFFSET(0x1DF86850)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSEUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF86910)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTOVERSEAUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF869D0)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSEOVERSEAUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF86AD0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF86BD0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF87130)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWTEENAGERUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF87770)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWTHIRDPRIVACY_OFFSET UNITYSDK_OFFSET(0x1DF87D00)
#define MIHOYO_SDK_PROTOCOLMANAGER_OPENPROTOCOLWEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DF88290)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWMARKETINGPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF88790)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF88910)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWACCOUNTPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF88AC0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SETNEWPROCOTOL_OFFSET UNITYSDK_OFFSET(0x1DF82030)
#define MIHOYO_SDK_PROTOCOLMANAGER_SETNEWUSERPROTOCOLFLAG_OFFSET UNITYSDK_OFFSET(0x1DF821E0)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLSHOWFLAGKEY_OFFSET UNITYSDK_OFFSET(0x1DF81970)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DF88C70)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLCHANNELTYPE_OFFSET UNITYSDK_OFFSET(0x1DF840B0)
#define MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWLAUNCHPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF80DC0)
#define MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_OFFSET UNITYSDK_OFFSET(0x1DF808D0)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONSHOWPROTOCOLTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DF8A3D0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOLVIASHOWFLAG_OFFSET UNITYSDK_OFFSET(0x1DF8A430)
#define MIHOYO_SDK_PROTOCOLMANAGER_REQUESTLAUNCHPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF89890)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONREQUESTLAUNCHPROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x1DF8AB50)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONGETLAUNCHPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF8B7D0)
#define MIHOYO_SDK_PROTOCOLMANAGER_NEEDUPDATEPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF8AEB0)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x1DF8A900)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLSHOWFLAG_OFFSET UNITYSDK_OFFSET(0x1DF8A170)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLVERSIONKEY_OFFSET UNITYSDK_OFFSET(0x1DF8BDD0)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLSHOWFLAGKEY_OFFSET UNITYSDK_OFFSET(0x1DF83D40)
#define MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLTIMEOUTBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DF80670)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_0_OFFSET UNITYSDK_OFFSET(0x1DF8C0A0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_1_OFFSET UNITYSDK_OFFSET(0x1DF8C0B0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_2_OFFSET UNITYSDK_OFFSET(0x1DF8C0C0)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_4_OFFSET UNITYSDK_OFFSET(0x1DF8C250)
#define MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_3_OFFSET UNITYSDK_OFFSET(0x1DF8C260)
#define MIHOYO_SDK_PROTOCOLMANAGER_ONSHOWPROTOCOLTIMEOUT_B_64_0_OFFSET UNITYSDK_OFFSET(0x1DF8C280)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8092u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnRefuse = 0x10u;
    static constexpr ::std::size_t kField__protocol = 0x18u;
    static constexpr ::std::size_t kField_accountShowId = 0x20u;
    static constexpr ::std::size_t kField_m_stopwatchProtocolRequest = 0x28u;
    static constexpr ::std::size_t kField_OnAccept = 0x30u;
    static constexpr ::std::size_t kField__launchProtocol = 0x38u;
    static constexpr ::std::size_t kField_m_bHasResponseReturn = 0x40u;
    static constexpr ::std::size_t kField_m_bWaitingTimeout = 0x41u;
    static constexpr ::std::size_t kField__launchTimeout = 0x44u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xE110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF8C010u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF8C050u;
    static constexpr ::std::uintptr_t kRva_InitWithUserAgreementParameters = 0x1DF7F150u;
    static constexpr ::std::uintptr_t kRva_ShowLauncherProtocol = 0x1DF7F4E0u;
    static constexpr ::std::uintptr_t kRva_ShowLauncherProtocol_2 = 0x1DF7F520u;
    static constexpr ::std::uintptr_t kRva_ShowLauncherProtocolCompliance = 0x1DF80080u;
    static constexpr ::std::uintptr_t kRva_ShowLauncherProtocolFallback = 0x1DF80CB0u;
    static constexpr ::std::uintptr_t kRva_CheckShowProtocol = 0x1DF7F760u;
    static constexpr ::std::uintptr_t kRva_CheckChannelPreLoginProtocolAcceptedLocally = 0x1DF830A0u;
    static constexpr ::std::uintptr_t kRva_CheckChannelPreLoginProtocolUpdated = 0x1DF83320u;
    static constexpr ::std::uintptr_t kRva_SaveChannelPreLoginProtocolAgreeRecord = 0x1DF83930u;
    static constexpr ::std::uintptr_t kRva_OnAcceptLaunchProtocol = 0x1DF839F0u;
    static constexpr ::std::uintptr_t kRva_OnRefuseLaunchProtocol = 0x1DF83F80u;
    static constexpr ::std::uintptr_t kRva_OnNoShowLaunchProtocol = 0x1DF7F620u;
    static constexpr ::std::uintptr_t kRva_RequestProtocol = 0x1DF81210u;
    static constexpr ::std::uintptr_t kRva_OnGetProtocol = 0x1DF84120u;
    static constexpr ::std::uintptr_t kRva_GetProtocol = 0x1DF81F30u;
    static constexpr ::std::uintptr_t kRva_SetProcotol = 0x1DF84280u;
    static constexpr ::std::uintptr_t kRva_OnProtocol = 0x1DF84910u;
    static constexpr ::std::uintptr_t kRva_SetUserProtocolFlag = 0x1DF82A80u;
    static constexpr ::std::uintptr_t kRva_GetUserProtocolFlag = 0x1DF82140u;
    static constexpr ::std::uintptr_t kRva_GetProtocolVersionKey = 0x1DF84850u;
    static constexpr ::std::uintptr_t kRva_GetProtocolShowFlag = 0x1DF84C50u;
    static constexpr ::std::uintptr_t kRva_GetNewAccountShowId = 0x1DF81CA0u;
    static constexpr ::std::uintptr_t kRva_CheckOverseaShowProtocol = 0x1DF82590u;
    static constexpr ::std::uintptr_t kRva_OnProtocolAccept = 0x1DF84EF0u;
    static constexpr ::std::uintptr_t kRva_OnProtocolRefuse = 0x1DF84F10u;
    static constexpr ::std::uintptr_t kRva_HideProtocol = 0x1DF84F30u;
    static constexpr ::std::uintptr_t kRva_ShowProtocolPluginUI = 0x1DF85140u;
    static constexpr ::std::uintptr_t kRva_HideOverseaProtocol = 0x1DF85740u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaProtocolPluginUI = 0x1DF85950u;
    static constexpr ::std::uintptr_t kRva_ShowProtocol = 0x1DF81A00u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaProtocol = 0x1DF84D40u;
    static constexpr ::std::uintptr_t kRva_DeleteProtocolFlagsByAid = 0x1DF85E30u;
    static constexpr ::std::uintptr_t kRva_GetNewProtocolShowFlagByAidAndLanguage = 0x1DF86170u;
    static constexpr ::std::uintptr_t kRva_GetProtocolVersionKeyByAidAndLanguage = 0x1DF861E0u;
    static constexpr ::std::uintptr_t kRva_OnAcceptUserAgreement = 0x1DF86240u;
    static constexpr ::std::uintptr_t kRva_OnAcceptLaunchProtocol_2 = 0x1DF86850u;
    static constexpr ::std::uintptr_t kRva_OnRefuseUserAgreement = 0x1DF86910u;
    static constexpr ::std::uintptr_t kRva_OnAcceptOverseaUserAgreement = 0x1DF869D0u;
    static constexpr ::std::uintptr_t kRva_OnRefuseOverseaUserAgreement = 0x1DF86AD0u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement = 0x1DF86BD0u;
    static constexpr ::std::uintptr_t kRva_ShowPrivacyProtocol = 0x1DF87130u;
    static constexpr ::std::uintptr_t kRva_ShowTeenagerUserAgreement = 0x1DF87770u;
    static constexpr ::std::uintptr_t kRva_ShowThirdPrivacy = 0x1DF87D00u;
    static constexpr ::std::uintptr_t kRva_OpenProtocolWebView = 0x1DF88290u;
    static constexpr ::std::uintptr_t kRva_ShowMarketingProtocol = 0x1DF88790u;
    static constexpr ::std::uintptr_t kRva_ShowAccountUserAgreement = 0x1DF88910u;
    static constexpr ::std::uintptr_t kRva_ShowAccountPrivacyProtocol = 0x1DF88AC0u;
    static constexpr ::std::uintptr_t kRva_SetNewProcotol = 0x1DF82030u;
    static constexpr ::std::uintptr_t kRva_SetNewUserProtocolFlag = 0x1DF821E0u;
    static constexpr ::std::uintptr_t kRva_GetProtocolShowFlagKey = 0x1DF81970u;
    static constexpr ::std::uintptr_t kRva_OnUniWebviewMessage = 0x1DF88C70u;
    static constexpr ::std::uintptr_t kRva_GetProtocolChannelType = 0x1DF840B0u;
    static constexpr ::std::uintptr_t kRva_CheckShowLaunchProtocol = 0x1DF80DC0u;
    static constexpr ::std::uintptr_t kRva_CheckShowLaunchProtocolCompliance = 0x1DF808D0u;
    static constexpr ::std::uintptr_t kRva_OnShowProtocolTimeout = 0x1DF8A3D0u;
    static constexpr ::std::uintptr_t kRva_ShowProtocolViaShowFlag = 0x1DF8A430u;
    static constexpr ::std::uintptr_t kRva_RequestLaunchProtocol = 0x1DF89890u;
    static constexpr ::std::uintptr_t kRva_OnRequestLaunchProtocolVersion = 0x1DF8AB50u;
    static constexpr ::std::uintptr_t kRva_OnGetLaunchProtocol = 0x1DF8B7D0u;
    static constexpr ::std::uintptr_t kRva_NeedUpdateProtocol = 0x1DF8AEB0u;
    static constexpr ::std::uintptr_t kRva_GetLaunchProtocolVersion = 0x1DF8A900u;
    static constexpr ::std::uintptr_t kRva_GetLaunchProtocolShowFlag = 0x1DF8A170u;
    static constexpr ::std::uintptr_t kRva_GetLaunchProtocolVersionKey = 0x1DF8BDD0u;
    static constexpr ::std::uintptr_t kRva_GetLaunchProtocolShowFlagKey = 0x1DF83D40u;
    static constexpr ::std::uintptr_t kRva_GetLaunchProtocolTimeoutBoxConfig = 0x1DF80670u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaProtocolPluginUI_b_u_38_0 = 0x1DF8C0A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaProtocolPluginUI_b_u_38_1 = 0x1DF8C0B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaProtocolPluginUI_b_u_38_2 = 0x1DF8C0C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaProtocolPluginUI_b_u_38_4 = 0x1DF8C250u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaProtocolPluginUI_b_u_38_3 = 0x1DF8C260u;
    static constexpr ::std::uintptr_t kRva_m_OnShowProtocolTimeout_b_u_64_0 = 0x1DF8C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager_TypeDefinitionIndex = 8092u;
#pragma pack(push, 1)
class ProtocolManager : public ::Il2CppObject {
public:
    using NativeProtocol = ::MiHoYo::SDK::ProtocolManager__NativeProtocol;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass36_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass36_1 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass36_1;
    using u_u_c_u_DisplayClass38_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass50_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass50_0;
    using u_u_c_u_DisplayClass51_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass51_0;
    using u_u_c_u_DisplayClass52_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass52_0;
    using u_u_c_u_DisplayClass53_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass53_0;
    using u_u_c_u_DisplayClass63_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass63_0;
    using m_OnShowProtocolTimeout_d_u_64 = ::MiHoYo::SDK::ProtocolManager__m_OnShowProtocolTimeout_d_u_64;
    using u_u_c_u_DisplayClass66_0 = ::MiHoYo::SDK::ProtocolManager__u_u_c_u_DisplayClass66_0;
    ::System::Action* OnRefuse; // 0x10
    ::MiHoYo::SDK::JSONNode* _protocol; // 0x18
    ::System::String* accountShowId; // 0x20
    ::System::Diagnostics::Stopwatch* m_stopwatchProtocolRequest; // 0x28
    ::System::Action* OnAccept; // 0x30
    ::MiHoYo::SDK::JSONNode* _launchProtocol; // 0x38
    ::System::Boolean m_bHasResponseReturn; // 0x40
    ::System::Boolean m_bWaitingTimeout; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 _launchTimeout; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ProtocolManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ProtocolManager**>(::Il2CppClass::GetStaticFieldFromIndex(ProtocolManager_TypeDefinitionIndex, 0xE110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF8C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF8C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitWithUserAgreementParameters = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitWithUserAgreementParameters { static constexpr ::std::uintptr_t rva = 0x1DF7F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitWithUserAgreementParameters"; using Fn = Fn_InitWithUserAgreementParameters; };
    ::System::Boolean InitWithUserAgreementParameters(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_INITWITHUSERAGREEMENTPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_INITWITHUSERAGREEMENTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowLauncherProtocol = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowLauncherProtocol { static constexpr ::std::uintptr_t rva = 0x1DF7F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLauncherProtocol"; using Fn = Fn_ShowLauncherProtocol; };
    ::System::Void ShowLauncherProtocol(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowLauncherProtocol_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowLauncherProtocol_2 { static constexpr ::std::uintptr_t rva = 0x1DF7F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLauncherProtocol"; using Fn = Fn_ShowLauncherProtocol_2; };
    ::System::Void ShowLauncherProtocol_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowLauncherProtocolCompliance = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowLauncherProtocolCompliance { static constexpr ::std::uintptr_t rva = 0x1DF80080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLauncherProtocolCompliance"; using Fn = Fn_ShowLauncherProtocolCompliance; };
    ::System::Void ShowLauncherProtocolCompliance(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOLCOMPLIANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOLCOMPLIANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowLauncherProtocolFallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowLauncherProtocolFallback { static constexpr ::std::uintptr_t rva = 0x1DF80CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLauncherProtocolFallback"; using Fn = Fn_ShowLauncherProtocolFallback; };
    ::System::Void ShowLauncherProtocolFallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOLFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWLAUNCHERPROTOCOLFALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckShowProtocol = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckShowProtocol { static constexpr ::std::uintptr_t rva = 0x1DF7F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShowProtocol"; using Fn = Fn_CheckShowProtocol; };
    ::System::Boolean CheckShowProtocol(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWPROTOCOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckChannelPreLoginProtocolAcceptedLocally = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckChannelPreLoginProtocolAcceptedLocally { static constexpr ::std::uintptr_t rva = 0x1DF830A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannelPreLoginProtocolAcceptedLocally"; using Fn = Fn_CheckChannelPreLoginProtocolAcceptedLocally; };
    ::System::Boolean CheckChannelPreLoginProtocolAcceptedLocally(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CHECKCHANNELPRELOGINPROTOCOLACCEPTEDLOCALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CHECKCHANNELPRELOGINPROTOCOLACCEPTEDLOCALLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckChannelPreLoginProtocolUpdated = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckChannelPreLoginProtocolUpdated { static constexpr ::std::uintptr_t rva = 0x1DF83320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannelPreLoginProtocolUpdated"; using Fn = Fn_CheckChannelPreLoginProtocolUpdated; };
    ::System::Boolean CheckChannelPreLoginProtocolUpdated(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CHECKCHANNELPRELOGINPROTOCOLUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CHECKCHANNELPRELOGINPROTOCOLUPDATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveChannelPreLoginProtocolAgreeRecord = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveChannelPreLoginProtocolAgreeRecord { static constexpr ::std::uintptr_t rva = 0x1DF83930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveChannelPreLoginProtocolAgreeRecord"; using Fn = Fn_SaveChannelPreLoginProtocolAgreeRecord; };
    ::System::Void SaveChannelPreLoginProtocolAgreeRecord(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SAVECHANNELPRELOGINPROTOCOLAGREERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SAVECHANNELPRELOGINPROTOCOLAGREERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAcceptLaunchProtocol = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAcceptLaunchProtocol { static constexpr ::std::uintptr_t rva = 0x1DF839F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAcceptLaunchProtocol"; using Fn = Fn_OnAcceptLaunchProtocol; };
    ::System::Void OnAcceptLaunchProtocol(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTLAUNCHPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTLAUNCHPROTOCOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRefuseLaunchProtocol = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRefuseLaunchProtocol { static constexpr ::std::uintptr_t rva = 0x1DF83F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefuseLaunchProtocol"; using Fn = Fn_OnRefuseLaunchProtocol; };
    ::System::Void OnRefuseLaunchProtocol(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSELAUNCHPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSELAUNCHPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNoShowLaunchProtocol = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNoShowLaunchProtocol { static constexpr ::std::uintptr_t rva = 0x1DF7F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoShowLaunchProtocol"; using Fn = Fn_OnNoShowLaunchProtocol; };
    ::System::Void OnNoShowLaunchProtocol(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONNOSHOWLAUNCHPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONNOSHOWLAUNCHPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestProtocol { static constexpr ::std::uintptr_t rva = 0x1DF81210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestProtocol"; using Fn = Fn_RequestProtocol; };
    ::System::Void RequestProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_REQUESTPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_REQUESTPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetProtocol = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetProtocol { static constexpr ::std::uintptr_t rva = 0x1DF84120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProtocol"; using Fn = Fn_OnGetProtocol; };
    ::System::Void OnGetProtocol(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONGETPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONGETPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProtocol = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProtocol { static constexpr ::std::uintptr_t rva = 0x1DF81F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocol"; using Fn = Fn_GetProtocol; };
    ::MiHoYo::SDK::JSONNode* GetProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProcotol = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_SetProcotol { static constexpr ::std::uintptr_t rva = 0x1DF84280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProcotol"; using Fn = Fn_SetProcotol; };
    ::System::Void SetProcotol(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SETPROCOTOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SETPROCOTOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnProtocol = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnProtocol { static constexpr ::std::uintptr_t rva = 0x1DF84910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProtocol"; using Fn = Fn_OnProtocol; };
    ::System::Void OnProtocol(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUserProtocolFlag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetUserProtocolFlag { static constexpr ::std::uintptr_t rva = 0x1DF82A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserProtocolFlag"; using Fn = Fn_SetUserProtocolFlag; };
    ::System::Void SetUserProtocolFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SETUSERPROTOCOLFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SETUSERPROTOCOLFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUserProtocolFlag = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetUserProtocolFlag { static constexpr ::std::uintptr_t rva = 0x1DF82140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserProtocolFlag"; using Fn = Fn_GetUserProtocolFlag; };
    ::MiHoYo::SDK::JSONNode* GetUserProtocolFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETUSERPROTOCOLFLAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETUSERPROTOCOLFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProtocolVersionKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProtocolVersionKey { static constexpr ::std::uintptr_t rva = 0x1DF84850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolVersionKey"; using Fn = Fn_GetProtocolVersionKey; };
    ::System::String* GetProtocolVersionKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProtocolShowFlag = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProtocolShowFlag { static constexpr ::std::uintptr_t rva = 0x1DF84C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolShowFlag"; using Fn = Fn_GetProtocolShowFlag; };
    ::System::String* GetProtocolShowFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLSHOWFLAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLSHOWFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewAccountShowId = ::System::String* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetNewAccountShowId { static constexpr ::std::uintptr_t rva = 0x1DF81CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewAccountShowId"; using Fn = Fn_GetNewAccountShowId; };
    static ::System::String* GetNewAccountShowId(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETNEWACCOUNTSHOWID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETNEWACCOUNTSHOWID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckOverseaShowProtocol = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckOverseaShowProtocol { static constexpr ::std::uintptr_t rva = 0x1DF82590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOverseaShowProtocol"; using Fn = Fn_CheckOverseaShowProtocol; };
    ::System::Boolean CheckOverseaShowProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CHECKOVERSEASHOWPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CHECKOVERSEASHOWPROTOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnProtocolAccept = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnProtocolAccept { static constexpr ::std::uintptr_t rva = 0x1DF84EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProtocolAccept"; using Fn = Fn_OnProtocolAccept; };
    ::System::Void OnProtocolAccept(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOLACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOLACCEPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnProtocolRefuse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnProtocolRefuse { static constexpr ::std::uintptr_t rva = 0x1DF84F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProtocolRefuse"; using Fn = Fn_OnProtocolRefuse; };
    ::System::Void OnProtocolRefuse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOLREFUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONPROTOCOLREFUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideProtocol { static constexpr ::std::uintptr_t rva = 0x1DF84F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideProtocol"; using Fn = Fn_HideProtocol; };
    ::System::Void HideProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_HIDEPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_HIDEPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowProtocolPluginUI = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowProtocolPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF85140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowProtocolPluginUI"; using Fn = Fn_ShowProtocolPluginUI; };
    ::System::Boolean ShowProtocolPluginUI(::System::Boolean a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOLPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOLPLUGINUI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HideOverseaProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOverseaProtocol { static constexpr ::std::uintptr_t rva = 0x1DF85740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOverseaProtocol"; using Fn = Fn_HideOverseaProtocol; };
    ::System::Void HideOverseaProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_HIDEOVERSEAPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_HIDEOVERSEAPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOverseaProtocolPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::ProtocolType, const ::MethodInfo*);
    struct Hook_ShowOverseaProtocolPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF85950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaProtocolPluginUI"; using Fn = Fn_ShowOverseaProtocolPluginUI; };
    ::System::Boolean ShowOverseaProtocolPluginUI(::MiHoYo::SDK::ProtocolType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::ProtocolType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowProtocol = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowProtocol { static constexpr ::std::uintptr_t rva = 0x1DF81A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowProtocol"; using Fn = Fn_ShowProtocol; };
    ::System::Void ShowProtocol(::System::Boolean a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOverseaProtocol = ::System::Void (*)(void*, ::MiHoYo::SDK::ProtocolType, const ::MethodInfo*);
    struct Hook_ShowOverseaProtocol { static constexpr ::std::uintptr_t rva = 0x1DF84D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaProtocol"; using Fn = Fn_ShowOverseaProtocol; };
    ::System::Void ShowOverseaProtocol(::MiHoYo::SDK::ProtocolType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ProtocolType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteProtocolFlagsByAid = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteProtocolFlagsByAid { static constexpr ::std::uintptr_t rva = 0x1DF85E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteProtocolFlagsByAid"; using Fn = Fn_DeleteProtocolFlagsByAid; };
    ::System::Void DeleteProtocolFlagsByAid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_DELETEPROTOCOLFLAGSBYAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_DELETEPROTOCOLFLAGSBYAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewProtocolShowFlagByAidAndLanguage = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNewProtocolShowFlagByAidAndLanguage { static constexpr ::std::uintptr_t rva = 0x1DF86170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewProtocolShowFlagByAidAndLanguage"; using Fn = Fn_GetNewProtocolShowFlagByAidAndLanguage; };
    ::System::String* GetNewProtocolShowFlagByAidAndLanguage(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETNEWPROTOCOLSHOWFLAGBYAIDANDLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETNEWPROTOCOLSHOWFLAGBYAIDANDLANGUAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProtocolVersionKeyByAidAndLanguage = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProtocolVersionKeyByAidAndLanguage { static constexpr ::std::uintptr_t rva = 0x1DF861E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolVersionKeyByAidAndLanguage"; using Fn = Fn_GetProtocolVersionKeyByAidAndLanguage; };
    ::System::String* GetProtocolVersionKeyByAidAndLanguage(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEYBYAIDANDLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEYBYAIDANDLANGUAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnAcceptUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAcceptUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF86240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAcceptUserAgreement"; using Fn = Fn_OnAcceptUserAgreement; };
    ::System::Void OnAcceptUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcceptLaunchProtocol_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAcceptLaunchProtocol_2 { static constexpr ::std::uintptr_t rva = 0x1DF86850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAcceptLaunchProtocol"; using Fn = Fn_OnAcceptLaunchProtocol_2; };
    ::System::Void OnAcceptLaunchProtocol_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTLAUNCHPROTOCOL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTLAUNCHPROTOCOL_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRefuseUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefuseUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF86910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefuseUserAgreement"; using Fn = Fn_OnRefuseUserAgreement; };
    ::System::Void OnRefuseUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSEUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSEUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcceptOverseaUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAcceptOverseaUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF869D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAcceptOverseaUserAgreement"; using Fn = Fn_OnAcceptOverseaUserAgreement; };
    ::System::Void OnAcceptOverseaUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTOVERSEAUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONACCEPTOVERSEAUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRefuseOverseaUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefuseOverseaUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF86AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefuseOverseaUserAgreement"; using Fn = Fn_OnRefuseOverseaUserAgreement; };
    ::System::Void OnRefuseOverseaUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSEOVERSEAUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONREFUSEOVERSEAUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF86BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement; };
    ::System::Void ShowUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPrivacyProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DF87130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPrivacyProtocol"; using Fn = Fn_ShowPrivacyProtocol; };
    ::System::Void ShowPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWPRIVACYPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowTeenagerUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowTeenagerUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF87770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTeenagerUserAgreement"; using Fn = Fn_ShowTeenagerUserAgreement; };
    ::System::Void ShowTeenagerUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWTEENAGERUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWTEENAGERUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowThirdPrivacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowThirdPrivacy { static constexpr ::std::uintptr_t rva = 0x1DF87D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowThirdPrivacy"; using Fn = Fn_ShowThirdPrivacy; };
    ::System::Void ShowThirdPrivacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWTHIRDPRIVACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWTHIRDPRIVACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenProtocolWebView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenProtocolWebView { static constexpr ::std::uintptr_t rva = 0x1DF88290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProtocolWebView"; using Fn = Fn_OpenProtocolWebView; };
    ::System::Void OpenProtocolWebView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_OPENPROTOCOLWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_OPENPROTOCOLWEBVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowMarketingProtocol = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowMarketingProtocol { static constexpr ::std::uintptr_t rva = 0x1DF88790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMarketingProtocol"; using Fn = Fn_ShowMarketingProtocol; };
    ::System::Void ShowMarketingProtocol(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWMARKETINGPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWMARKETINGPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAccountUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF88910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountUserAgreement"; using Fn = Fn_ShowAccountUserAgreement; };
    ::System::Void ShowAccountUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountPrivacyProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DF88AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountPrivacyProtocol"; using Fn = Fn_ShowAccountPrivacyProtocol; };
    ::System::Void ShowAccountPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWACCOUNTPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWACCOUNTPRIVACYPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNewProcotol = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNewProcotol { static constexpr ::std::uintptr_t rva = 0x1DF82030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewProcotol"; using Fn = Fn_SetNewProcotol; };
    ::System::Void SetNewProcotol(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SETNEWPROCOTOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SETNEWPROCOTOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNewUserProtocolFlag = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNewUserProtocolFlag { static constexpr ::std::uintptr_t rva = 0x1DF821E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewUserProtocolFlag"; using Fn = Fn_SetNewUserProtocolFlag; };
    ::System::Void SetNewUserProtocolFlag(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SETNEWUSERPROTOCOLFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SETNEWUSERPROTOCOLFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProtocolShowFlagKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProtocolShowFlagKey { static constexpr ::std::uintptr_t rva = 0x1DF81970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolShowFlagKey"; using Fn = Fn_GetProtocolShowFlagKey; };
    ::System::String* GetProtocolShowFlagKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLSHOWFLAGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLSHOWFLAGKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUniWebviewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnUniWebviewMessage { static constexpr ::std::uintptr_t rva = 0x1DF88C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUniWebviewMessage"; using Fn = Fn_OnUniWebviewMessage; };
    ::System::Void OnUniWebviewMessage(::MiHoYo::SDK::UniWebViewMessage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProtocolChannelType = ::MiHoYo::SDK::ChannelType (*)(const ::MethodInfo*);
    struct Hook_GetProtocolChannelType { static constexpr ::std::uintptr_t rva = 0x1DF840B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolChannelType"; using Fn = Fn_GetProtocolChannelType; };
    static ::MiHoYo::SDK::ChannelType GetProtocolChannelType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLCHANNELTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ChannelType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETPROTOCOLCHANNELTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckShowLaunchProtocol = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckShowLaunchProtocol { static constexpr ::std::uintptr_t rva = 0x1DF80DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShowLaunchProtocol"; using Fn = Fn_CheckShowLaunchProtocol; };
    ::System::Boolean CheckShowLaunchProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWLAUNCHPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWLAUNCHPROTOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckShowLaunchProtocolCompliance = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckShowLaunchProtocolCompliance { static constexpr ::std::uintptr_t rva = 0x1DF808D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShowLaunchProtocolCompliance"; using Fn = Fn_CheckShowLaunchProtocolCompliance; };
    ::System::Void CheckShowLaunchProtocolCompliance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnShowProtocolTimeout = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnShowProtocolTimeout { static constexpr ::std::uintptr_t rva = 0x1DF8A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowProtocolTimeout"; using Fn = Fn_OnShowProtocolTimeout; };
    ::System::Collections::IEnumerator* OnShowProtocolTimeout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONSHOWPROTOCOLTIMEOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONSHOWPROTOCOLTIMEOUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowProtocolViaShowFlag = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowProtocolViaShowFlag { static constexpr ::std::uintptr_t rva = 0x1DF8A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowProtocolViaShowFlag"; using Fn = Fn_ShowProtocolViaShowFlag; };
    ::System::Void ShowProtocolViaShowFlag(::MiHoYo::SDK::JSONNode* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOLVIASHOWFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWPROTOCOLVIASHOWFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLaunchProtocol = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLaunchProtocol { static constexpr ::std::uintptr_t rva = 0x1DF89890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLaunchProtocol"; using Fn = Fn_RequestLaunchProtocol; };
    ::System::Void RequestLaunchProtocol(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_REQUESTLAUNCHPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_REQUESTLAUNCHPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRequestLaunchProtocolVersion = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRequestLaunchProtocolVersion { static constexpr ::std::uintptr_t rva = 0x1DF8AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRequestLaunchProtocolVersion"; using Fn = Fn_OnRequestLaunchProtocolVersion; };
    ::System::Void OnRequestLaunchProtocolVersion(::MiHoYo::SDK::NetworkResponseModel* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONREQUESTLAUNCHPROTOCOLVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONREQUESTLAUNCHPROTOCOLVERSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetLaunchProtocol = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetLaunchProtocol { static constexpr ::std::uintptr_t rva = 0x1DF8B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLaunchProtocol"; using Fn = Fn_OnGetLaunchProtocol; };
    ::System::Void OnGetLaunchProtocol(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONGETLAUNCHPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONGETLAUNCHPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NeedUpdateProtocol = ::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::MiHoYo::SDK::JSONNode**, const ::MethodInfo*);
    struct Hook_NeedUpdateProtocol { static constexpr ::std::uintptr_t rva = 0x1DF8AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedUpdateProtocol"; using Fn = Fn_NeedUpdateProtocol; };
    ::System::Boolean NeedUpdateProtocol(::MiHoYo::SDK::NetworkResponseModel* a1, ::MiHoYo::SDK::JSONNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_NEEDUPDATEPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::MiHoYo::SDK::JSONNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_NEEDUPDATEPROTOCOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLaunchProtocolVersion = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLaunchProtocolVersion { static constexpr ::std::uintptr_t rva = 0x1DF8A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLaunchProtocolVersion"; using Fn = Fn_GetLaunchProtocolVersion; };
    ::MiHoYo::SDK::JSONNode* GetLaunchProtocolVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLaunchProtocolShowFlag = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLaunchProtocolShowFlag { static constexpr ::std::uintptr_t rva = 0x1DF8A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLaunchProtocolShowFlag"; using Fn = Fn_GetLaunchProtocolShowFlag; };
    ::MiHoYo::SDK::JSONNode* GetLaunchProtocolShowFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLSHOWFLAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLSHOWFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLaunchProtocolVersionKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLaunchProtocolVersionKey { static constexpr ::std::uintptr_t rva = 0x1DF8BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLaunchProtocolVersionKey"; using Fn = Fn_GetLaunchProtocolVersionKey; };
    ::System::String* GetLaunchProtocolVersionKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLVERSIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLVERSIONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLaunchProtocolShowFlagKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLaunchProtocolShowFlagKey { static constexpr ::std::uintptr_t rva = 0x1DF83D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLaunchProtocolShowFlagKey"; using Fn = Fn_GetLaunchProtocolShowFlagKey; };
    ::System::String* GetLaunchProtocolShowFlagKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLSHOWFLAGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLSHOWFLAGKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLaunchProtocolTimeoutBoxConfig = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLaunchProtocolTimeoutBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DF80670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLaunchProtocolTimeoutBoxConfig"; using Fn = Fn_GetLaunchProtocolTimeoutBoxConfig; };
    ::System::Int32 GetLaunchProtocolTimeoutBoxConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLTIMEOUTBOXCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_GETLAUNCHPROTOCOLTIMEOUTBOXCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaProtocolPluginUI_b_u_38_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaProtocolPluginUI_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x1DF8C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaProtocolPluginUI>b__38_0"; using Fn = Fn_m_ShowOverseaProtocolPluginUI_b_u_38_0; };
    ::System::Void m_ShowOverseaProtocolPluginUI_b_u_38_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaProtocolPluginUI_b_u_38_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaProtocolPluginUI_b_u_38_1 { static constexpr ::std::uintptr_t rva = 0x1DF8C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaProtocolPluginUI>b__38_1"; using Fn = Fn_m_ShowOverseaProtocolPluginUI_b_u_38_1; };
    ::System::Void m_ShowOverseaProtocolPluginUI_b_u_38_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaProtocolPluginUI_b_u_38_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaProtocolPluginUI_b_u_38_2 { static constexpr ::std::uintptr_t rva = 0x1DF8C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaProtocolPluginUI>b__38_2"; using Fn = Fn_m_ShowOverseaProtocolPluginUI_b_u_38_2; };
    ::System::Void m_ShowOverseaProtocolPluginUI_b_u_38_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaProtocolPluginUI_b_u_38_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaProtocolPluginUI_b_u_38_4 { static constexpr ::std::uintptr_t rva = 0x1DF8C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaProtocolPluginUI>b__38_4"; using Fn = Fn_m_ShowOverseaProtocolPluginUI_b_u_38_4; };
    ::System::Void m_ShowOverseaProtocolPluginUI_b_u_38_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaProtocolPluginUI_b_u_38_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaProtocolPluginUI_b_u_38_3 { static constexpr ::std::uintptr_t rva = 0x1DF8C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaProtocolPluginUI>b__38_3"; using Fn = Fn_m_ShowOverseaProtocolPluginUI_b_u_38_3; };
    ::System::Void m_ShowOverseaProtocolPluginUI_b_u_38_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_SHOWOVERSEAPROTOCOLPLUGINUI_B_38_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnShowProtocolTimeout_b_u_64_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowProtocolTimeout_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0x1DF8C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnShowProtocolTimeout>b__64_0"; using Fn = Fn_m_OnShowProtocolTimeout_b_u_64_0; };
    ::System::Boolean m_OnShowProtocolTimeout_b_u_64_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_ONSHOWPROTOCOLTIMEOUT_B_64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_ONSHOWPROTOCOLTIMEOUT_B_64_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager) == 0x48, "ProtocolManager size mismatch");
static_assert(offsetof(ProtocolManager, OnRefuse) == 0x10, "ProtocolManager.OnRefuse offset mismatch");
static_assert(offsetof(ProtocolManager, _protocol) == 0x18, "ProtocolManager._protocol offset mismatch");
static_assert(offsetof(ProtocolManager, accountShowId) == 0x20, "ProtocolManager.accountShowId offset mismatch");
static_assert(offsetof(ProtocolManager, m_stopwatchProtocolRequest) == 0x28, "ProtocolManager.m_stopwatchProtocolRequest offset mismatch");
static_assert(offsetof(ProtocolManager, OnAccept) == 0x30, "ProtocolManager.OnAccept offset mismatch");
static_assert(offsetof(ProtocolManager, _launchProtocol) == 0x38, "ProtocolManager._launchProtocol offset mismatch");
static_assert(offsetof(ProtocolManager, m_bHasResponseReturn) == 0x40, "ProtocolManager.m_bHasResponseReturn offset mismatch");
static_assert(offsetof(ProtocolManager, m_bWaitingTimeout) == 0x41, "ProtocolManager.m_bWaitingTimeout offset mismatch");
static_assert(offsetof(ProtocolManager, _launchTimeout) == 0x44, "ProtocolManager._launchTimeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
