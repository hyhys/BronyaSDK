#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC035F0)
#define MIHOYO_SDK_CONFIGMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC03690)
#define MIHOYO_SDK_CONFIGMANAGER_GET_ANNOUNCEURL_OFFSET UNITYSDK_OFFSET(0x1DBF66F0)
#define MIHOYO_SDK_CONFIGMANAGER_SET_ANNOUNCEURL_OFFSET UNITYSDK_OFFSET(0x1DBF6770)
#define MIHOYO_SDK_CONFIGMANAGER_SETDEVICEID_OFFSET UNITYSDK_OFFSET(0x1DBEA8E0)
#define MIHOYO_SDK_CONFIGMANAGER_ISINVALIDDEVICEID_OFFSET UNITYSDK_OFFSET(0x1DBF6850)
#define MIHOYO_SDK_CONFIGMANAGER_GETDEVICEID_OFFSET UNITYSDK_OFFSET(0x1DBCA750)
#define MIHOYO_SDK_CONFIGMANAGER_GETDEVICEFP_OFFSET UNITYSDK_OFFSET(0x1DBF6910)
#define MIHOYO_SDK_CONFIGMANAGER_DEVICEFPREFRESH_OFFSET UNITYSDK_OFFSET(0x1DBF6970)
#define MIHOYO_SDK_CONFIGMANAGER_SETGAMEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DBF6A10)
#define MIHOYO_SDK_CONFIGMANAGER_SETLOCALGUESTSTATUS_OFFSET UNITYSDK_OFFSET(0x1DBF6CC0)
#define MIHOYO_SDK_CONFIGMANAGER_SETSHOWLOGINCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DBF6D60)
#define MIHOYO_SDK_CONFIGMANAGER_GETASBPATH_OFFSET UNITYSDK_OFFSET(0x1DBF6E00)
#define MIHOYO_SDK_CONFIGMANAGER_GETRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x1DBF6E40)
#define MIHOYO_SDK_CONFIGMANAGER_SETAPPID_OFFSET UNITYSDK_OFFSET(0x1DBF6E80)
#define MIHOYO_SDK_CONFIGMANAGER_SETCOMBOAPPID_OFFSET UNITYSDK_OFFSET(0x1DBF6EF0)
#define MIHOYO_SDK_CONFIGMANAGER_SETCOMBOAPPKEY_OFFSET UNITYSDK_OFFSET(0x1DBF6F60)
#define MIHOYO_SDK_CONFIGMANAGER_SETGAMEKEY_OFFSET UNITYSDK_OFFSET(0x1DBF6FD0)
#define MIHOYO_SDK_CONFIGMANAGER_SETAPPKEY_OFFSET UNITYSDK_OFFSET(0x1DBF70A0)
#define MIHOYO_SDK_CONFIGMANAGER_GETBUNDLEID_OFFSET UNITYSDK_OFFSET(0x1DBF7110)
#define MIHOYO_SDK_CONFIGMANAGER_GETMODULESCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBF7170)
#define MIHOYO_SDK_CONFIGMANAGER_LOADLOCALCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFAC90)
#define MIHOYO_SDK_CONFIGMANAGER_LOADCOLORCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFB980)
#define MIHOYO_SDK_CONFIGMANAGER_LOADSKINCOLORCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFBC00)
#define MIHOYO_SDK_CONFIGMANAGER_LOADPSCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFBE20)
#define MIHOYO_SDK_CONFIGMANAGER_GETENVTYPEWITHSTRING_OFFSET UNITYSDK_OFFSET(0x1DBEB000)
#define MIHOYO_SDK_CONFIGMANAGER_SETENV_OFFSET UNITYSDK_OFFSET(0x1DBEB170)
#define MIHOYO_SDK_CONFIGMANAGER_UPDATEGAMEKEY_OFFSET UNITYSDK_OFFSET(0x1DBEAFF0)
#define MIHOYO_SDK_CONFIGMANAGER_UPDATECHANNEL_OFFSET UNITYSDK_OFFSET(0x1DBFBFF0)
#define MIHOYO_SDK_CONFIGMANAGER_ISOVERSEA_OFFSET UNITYSDK_OFFSET(0x1DBC7810)
#define MIHOYO_SDK_CONFIGMANAGER_ENVISOVERSEA_OFFSET UNITYSDK_OFFSET(0x1DBFB960)
#define MIHOYO_SDK_CONFIGMANAGER_ISDISCORDRICHPRESENCEENABLED_OFFSET UNITYSDK_OFFSET(0x1DBFC060)
#define MIHOYO_SDK_CONFIGMANAGER_ISUSECNPAYPLAT_OFFSET UNITYSDK_OFFSET(0x1DBFC2F0)
#define MIHOYO_SDK_CONFIGMANAGER_SETJOYPADENABLE_OFFSET UNITYSDK_OFFSET(0x1DBFC450)
#define MIHOYO_SDK_CONFIGMANAGER_SETJOYPADCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DBFC490)
#define MIHOYO_SDK_CONFIGMANAGER_GETJOYPADCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DBFC4A0)
#define MIHOYO_SDK_CONFIGMANAGER_SETJOYPADENABLE_OFFSET_2 UNITYSDK_OFFSET(0x1DBFC4B0)
#define MIHOYO_SDK_CONFIGMANAGER_GETJOYPADENABLE_OFFSET UNITYSDK_OFFSET(0x1DBFC4C0)
#define MIHOYO_SDK_CONFIGMANAGER_SETJOYPADTYPE_OFFSET UNITYSDK_OFFSET(0x1DBFC4D0)
#define MIHOYO_SDK_CONFIGMANAGER_GETJOYPADTYPE_OFFSET UNITYSDK_OFFSET(0x1DBFC4E0)
#define MIHOYO_SDK_CONFIGMANAGER_SETJOYPADEXCHANGE_OFFSET UNITYSDK_OFFSET(0x1DBFC4F0)
#define MIHOYO_SDK_CONFIGMANAGER_GETJOYPADEXCHANGE_OFFSET UNITYSDK_OFFSET(0x1DBFC500)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTMDKCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFC510)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFCA30)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIGPS_OFFSET UNITYSDK_OFFSET(0x1DBFCD30)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIG_OFFSET_2 UNITYSDK_OFFSET(0x1DBFD060)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBEAAF0)
#define MIHOYO_SDK_CONFIGMANAGER_ONGETBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFDAA0)
#define MIHOYO_SDK_CONFIGMANAGER_NOTIFYBOXCONFIGREADY_OFFSET UNITYSDK_OFFSET(0x1DBFE1D0)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTSWBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFE2A0)
#define MIHOYO_SDK_CONFIGMANAGER_ONGETSWBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFE530)
#define MIHOYO_SDK_CONFIGMANAGER_SAVEBOXCONFIGCACHE_OFFSET UNITYSDK_OFFSET(0x1DBFDDF0)
#define MIHOYO_SDK_CONFIGMANAGER_LOADBOXCONFIGCACHE_OFFSET UNITYSDK_OFFSET(0x1DBFD660)
#define MIHOYO_SDK_CONFIGMANAGER_LOADBOXCONFIGCACHECONSOLEOVERSEAS_OFFSET UNITYSDK_OFFSET(0x1DBFD330)
#define MIHOYO_SDK_CONFIGMANAGER_GETBOXCONFIGCACHEKEY_OFFSET UNITYSDK_OFFSET(0x1DBFEA80)
#define MIHOYO_SDK_CONFIGMANAGER_CHECKSHOWMAILBIND_OFFSET UNITYSDK_OFFSET(0x1DBFEB30)
#define MIHOYO_SDK_CONFIGMANAGER_GETBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFEF60)
#define MIHOYO_SDK_CONFIGMANAGER_SAVEBOXCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFEFF0)
#define MIHOYO_SDK_CONFIGMANAGER_CHECKSCENETYPE_OFFSET UNITYSDK_OFFSET(0x1DBFF400)
#define MIHOYO_SDK_CONFIGMANAGER_ISTEST_OFFSET UNITYSDK_OFFSET(0x1DBFFA30)
#define MIHOYO_SDK_CONFIGMANAGER_UPDATECONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFFB30)
#define MIHOYO_SDK_CONFIGMANAGER_LOADLOCALMDKCONFIG_OFFSET UNITYSDK_OFFSET(0x1DBFFC90)
#define MIHOYO_SDK_CONFIGMANAGER_UPDATEQRAPPICONS_OFFSET UNITYSDK_OFFSET(0x1DBFFD50)
#define MIHOYO_SDK_CONFIGMANAGER_ONGETCOMBOCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC001C0)
#define MIHOYO_SDK_CONFIGMANAGER_ONGETCOMBOCONFIGPS_OFFSET UNITYSDK_OFFSET(0x1DC00A90)
#define MIHOYO_SDK_CONFIGMANAGER_GETABTESTKEY_OFFSET UNITYSDK_OFFSET(0x1DC00C80)
#define MIHOYO_SDK_CONFIGMANAGER_GETABTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC00D60)
#define MIHOYO_SDK_CONFIGMANAGER_ISEXISTPAYLIMITTIPSKEY_OFFSET UNITYSDK_OFFSET(0x1DC01040)
#define MIHOYO_SDK_CONFIGMANAGER_SETPAYLIMITTIPSKEY_OFFSET UNITYSDK_OFFSET(0x1DC01510)
#define MIHOYO_SDK_CONFIGMANAGER_ADDPAYLIMITTIPSKEY_OFFSET UNITYSDK_OFFSET(0x1DC01BE0)
#define MIHOYO_SDK_CONFIGMANAGER_EXTRACTSUPPORTCOUNTRY_OFFSET UNITYSDK_OFFSET(0x1DC01DD0)
#define MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIEREXTRA_OFFSET UNITYSDK_OFFSET(0x1DBD9D00)
#define MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIEREXTRA_OFFSET UNITYSDK_OFFSET(0x1DC01F60)
#define MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERREQUESTID_OFFSET UNITYSDK_OFFSET(0x1DC01F70)
#define MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERREQUESTID_OFFSET UNITYSDK_OFFSET(0x1DC01F80)
#define MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERREQUESTIDFROMHEADERS_OFFSET UNITYSDK_OFFSET(0x1DBD73A0)
#define MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERKEY_OFFSET UNITYSDK_OFFSET(0x1DC01F90)
#define MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERKEY_OFFSET_2 UNITYSDK_OFFSET(0x1DC022A0)
#define MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERKEY_OFFSET UNITYSDK_OFFSET(0x1DC02310)
#define MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERKEY_OFFSET_2 UNITYSDK_OFFSET(0x1DC02650)
#define MIHOYO_SDK_CONFIGMANAGER_SAVELOGOUTCHOICE_OFFSET UNITYSDK_OFFSET(0x1DC026D0)
#define MIHOYO_SDK_CONFIGMANAGER_GETLOGOUTCHOICE_OFFSET UNITYSDK_OFFSET(0x1DC02810)
#define MIHOYO_SDK_CONFIGMANAGER_GETPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DC02910)
#define MIHOYO_SDK_CONFIGMANAGER_ISLOGINRECORDCHECKED_OFFSET UNITYSDK_OFFSET(0x1DC02FD0)
#define MIHOYO_SDK_CONFIGMANAGER_ISCONSOLEINPUTENABLE_OFFSET UNITYSDK_OFFSET(0x1DC030D0)
#define MIHOYO_SDK_CONFIGMANAGER_ISKEYBOARADINPUTENABLE_OFFSET UNITYSDK_OFFSET(0x1DC03160)
#define MIHOYO_SDK_CONFIGMANAGER_REQUESTPASSPORTGETCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC031F0)
#define MIHOYO_SDK_CONFIGMANAGER_ONGETPASSPORTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC03530)
#define MIHOYO_SDK_CONFIGMANAGER_DEVICEFPREFRESH_B_51_0_OFFSET UNITYSDK_OFFSET(0x1DC03770)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8254u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listPriceTierExtra = 0x10u;
    static constexpr ::std::size_t kField_joypadExchange = 0x18u;
    static constexpr ::std::size_t kField_listPriceTierRequestId = 0x20u;
    static constexpr ::std::size_t kField_webViewRenderMethod = 0x28u;
    static constexpr ::std::size_t kField_consleControlMethod = 0x30u;
    static constexpr ::std::size_t kField_deviceFP = 0x38u;
    static constexpr ::std::size_t kField_joypadType = 0x40u;
    static constexpr ::std::size_t kField__announce_url = 0x48u;
    static constexpr ::std::size_t kField_deviceID = 0x50u;
    static constexpr ::std::size_t kField_accountListLoginInProcess = 0x58u;
    static constexpr ::std::size_t kField_joypadEnable = 0x59u;
    static constexpr ::std::size_t kField_hoyopass = 0x5Au;
    static constexpr ::std::size_t kField_userLogin = 0x5Bu;
    static constexpr ::std::size_t kField_joypadCloseBtn = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1D40u;
    static constexpr ::std::uint32_t kStatic_psClientId = 0x1D48u;
    static constexpr ::std::uint32_t kStatic_isAutoTestEnable = 0xB00u;
    static constexpr ::std::uint32_t kStatic_sm_bCNAccountPlatInitialized = 0xB01u;
    static constexpr ::std::uint32_t kStatic_configLoaded = 0xB02u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC035F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC03690u;
    static constexpr ::std::uintptr_t kRva_get_announceURL = 0x1DBF66F0u;
    static constexpr ::std::uintptr_t kRva_set_announceURL = 0x1DBF6770u;
    static constexpr ::std::uintptr_t kRva_SetDeviceID = 0x1DBEA8E0u;
    static constexpr ::std::uintptr_t kRva_IsInvalidDeviceID = 0x1DBF6850u;
    static constexpr ::std::uintptr_t kRva_GetDeviceID = 0x1DBCA750u;
    static constexpr ::std::uintptr_t kRva_GetDeviceFP = 0x1DBF6910u;
    static constexpr ::std::uintptr_t kRva_DeviceFPRefresh = 0x1DBF6970u;
    static constexpr ::std::uintptr_t kRva_SetGameParameters = 0x1DBF6A10u;
    static constexpr ::std::uintptr_t kRva_SetLocalGuestStatus = 0x1DBF6CC0u;
    static constexpr ::std::uintptr_t kRva_SetShowLoginCloseButton = 0x1DBF6D60u;
    static constexpr ::std::uintptr_t kRva_GetAsbPath = 0x1DBF6E00u;
    static constexpr ::std::uintptr_t kRva_GetResourcePath = 0x1DBF6E40u;
    static constexpr ::std::uintptr_t kRva_SetAppID = 0x1DBF6E80u;
    static constexpr ::std::uintptr_t kRva_SetComboAppID = 0x1DBF6EF0u;
    static constexpr ::std::uintptr_t kRva_SetComboAppKey = 0x1DBF6F60u;
    static constexpr ::std::uintptr_t kRva_SetGameKey = 0x1DBF6FD0u;
    static constexpr ::std::uintptr_t kRva_SetAppKey = 0x1DBF70A0u;
    static constexpr ::std::uintptr_t kRva_GetBundleID = 0x1DBF7110u;
    static constexpr ::std::uintptr_t kRva_GetModulesConfig = 0x1DBF7170u;
    static constexpr ::std::uintptr_t kRva_LoadLocalConfig = 0x1DBFAC90u;
    static constexpr ::std::uintptr_t kRva_LoadColorConfig = 0x1DBFB980u;
    static constexpr ::std::uintptr_t kRva_LoadSkinColorConfig = 0x1DBFBC00u;
    static constexpr ::std::uintptr_t kRva_LoadPSConfig = 0x1DBFBE20u;
    static constexpr ::std::uintptr_t kRva_GetEnvTypeWithString = 0x1DBEB000u;
    static constexpr ::std::uintptr_t kRva_SetEnv = 0x1DBEB170u;
    static constexpr ::std::uintptr_t kRva_UpdateGameKey = 0x1DBEAFF0u;
    static constexpr ::std::uintptr_t kRva_UpdateChannel = 0x1DBFBFF0u;
    static constexpr ::std::uintptr_t kRva_IsOverSea = 0x1DBC7810u;
    static constexpr ::std::uintptr_t kRva_EnvIsOversea = 0x1DBFB960u;
    static constexpr ::std::uintptr_t kRva_IsDiscordRichPresenceEnabled = 0x1DBFC060u;
    static constexpr ::std::uintptr_t kRva_IsUseCNPayPlat = 0x1DBFC2F0u;
    static constexpr ::std::uintptr_t kRva_SetJoyPadEnable = 0x1DBFC450u;
    static constexpr ::std::uintptr_t kRva_SetJoyPadCloseButton = 0x1DBFC490u;
    static constexpr ::std::uintptr_t kRva_GetJoyPadCloseButton = 0x1DBFC4A0u;
    static constexpr ::std::uintptr_t kRva_SetJoyPadEnable_2 = 0x1DBFC4B0u;
    static constexpr ::std::uintptr_t kRva_GetJoyPadEnable = 0x1DBFC4C0u;
    static constexpr ::std::uintptr_t kRva_SetJoyPadType = 0x1DBFC4D0u;
    static constexpr ::std::uintptr_t kRva_GetJoyPadType = 0x1DBFC4E0u;
    static constexpr ::std::uintptr_t kRva_SetJoyPadExchange = 0x1DBFC4F0u;
    static constexpr ::std::uintptr_t kRva_GetJoyPadExchange = 0x1DBFC500u;
    static constexpr ::std::uintptr_t kRva_RequestMDKConfig = 0x1DBFC510u;
    static constexpr ::std::uintptr_t kRva_RequestComboConfig = 0x1DBFCA30u;
    static constexpr ::std::uintptr_t kRva_RequestComboConfigPS = 0x1DBFCD30u;
    static constexpr ::std::uintptr_t kRva_RequestComboConfig_2 = 0x1DBFD060u;
    static constexpr ::std::uintptr_t kRva_RequestBoxConfig = 0x1DBEAAF0u;
    static constexpr ::std::uintptr_t kRva_OnGetBoxConfig = 0x1DBFDAA0u;
    static constexpr ::std::uintptr_t kRva_NotifyBoxConfigReady = 0x1DBFE1D0u;
    static constexpr ::std::uintptr_t kRva_RequestSwBoxConfig = 0x1DBFE2A0u;
    static constexpr ::std::uintptr_t kRva_OnGetSwBoxConfig = 0x1DBFE530u;
    static constexpr ::std::uintptr_t kRva_SaveBoxConfigCache = 0x1DBFDDF0u;
    static constexpr ::std::uintptr_t kRva_LoadBoxConfigCache = 0x1DBFD660u;
    static constexpr ::std::uintptr_t kRva_LoadBoxConfigCacheConsoleOverseas = 0x1DBFD330u;
    static constexpr ::std::uintptr_t kRva_GetBoxConfigCacheKey = 0x1DBFEA80u;
    static constexpr ::std::uintptr_t kRva_CheckShowMailBind = 0x1DBFEB30u;
    static constexpr ::std::uintptr_t kRva_GetBoxConfig = 0x1DBFEF60u;
    static constexpr ::std::uintptr_t kRva_SaveBoxConfig = 0x1DBFEFF0u;
    static constexpr ::std::uintptr_t kRva_CheckSceneType = 0x1DBFF400u;
    static constexpr ::std::uintptr_t kRva_IsTest = 0x1DBFFA30u;
    static constexpr ::std::uintptr_t kRva_UpdateConfig = 0x1DBFFB30u;
    static constexpr ::std::uintptr_t kRva_LoadLocalMDKConfig = 0x1DBFFC90u;
    static constexpr ::std::uintptr_t kRva_UpdateQRAppIcons = 0x1DBFFD50u;
    static constexpr ::std::uintptr_t kRva_OnGetComboConfig = 0x1DC001C0u;
    static constexpr ::std::uintptr_t kRva_OnGetComboConfigPS = 0x1DC00A90u;
    static constexpr ::std::uintptr_t kRva_GetABTestKey = 0x1DC00C80u;
    static constexpr ::std::uintptr_t kRva_GetABTestConfig = 0x1DC00D60u;
    static constexpr ::std::uintptr_t kRva_IsExistPayLimitTipsKey = 0x1DC01040u;
    static constexpr ::std::uintptr_t kRva_SetPayLimitTipsKey = 0x1DC01510u;
    static constexpr ::std::uintptr_t kRva_AddPayLimitTipsKey = 0x1DC01BE0u;
    static constexpr ::std::uintptr_t kRva_ExtractSupportCountry = 0x1DC01DD0u;
    static constexpr ::std::uintptr_t kRva_SetListPriceTierExtra = 0x1DBD9D00u;
    static constexpr ::std::uintptr_t kRva_GetListPriceTierExtra = 0x1DC01F60u;
    static constexpr ::std::uintptr_t kRva_SetListPriceTierRequestId = 0x1DC01F70u;
    static constexpr ::std::uintptr_t kRva_GetListPriceTierRequestId = 0x1DC01F80u;
    static constexpr ::std::uintptr_t kRva_SetListPriceTierRequestIdFromHeaders = 0x1DBD73A0u;
    static constexpr ::std::uintptr_t kRva_GetListPriceTierKey = 0x1DC01F90u;
    static constexpr ::std::uintptr_t kRva_GetListPriceTierKey_2 = 0x1DC022A0u;
    static constexpr ::std::uintptr_t kRva_SetListPriceTierKey = 0x1DC02310u;
    static constexpr ::std::uintptr_t kRva_SetListPriceTierKey_2 = 0x1DC02650u;
    static constexpr ::std::uintptr_t kRva_SaveLogoutChoice = 0x1DC026D0u;
    static constexpr ::std::uintptr_t kRva_GetLogoutChoice = 0x1DC02810u;
    static constexpr ::std::uintptr_t kRva_GetProtocolUrl = 0x1DC02910u;
    static constexpr ::std::uintptr_t kRva_IsLoginRecordChecked = 0x1DC02FD0u;
    static constexpr ::std::uintptr_t kRva_IsConsoleInputEnable = 0x1DC030D0u;
    static constexpr ::std::uintptr_t kRva_IsKeyboaradInputEnable = 0x1DC03160u;
    static constexpr ::std::uintptr_t kRva_RequestPassportGetConfig = 0x1DC031F0u;
    static constexpr ::std::uintptr_t kRva_OnGetPassportConfig = 0x1DC03530u;
    static constexpr ::std::uintptr_t kRva_m_DeviceFPRefresh_b_u_51_0 = 0x1DC03770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager_TypeDefinitionIndex = 8254u;
#pragma pack(push, 1)
class ConfigManager : public ::Il2CppObject {
public:
    using EnvsConfig = ::MiHoYo::SDK::ConfigManager__EnvsConfig;
    using BundleConfigs = ::MiHoYo::SDK::ConfigManager__BundleConfigs;
    using AccountPlatConfigModel = ::MiHoYo::SDK::ConfigManager__AccountPlatConfigModel;
    using PayPlatConfigModel = ::MiHoYo::SDK::ConfigManager__PayPlatConfigModel;
    using WatermarkConfigModel = ::MiHoYo::SDK::ConfigManager__WatermarkConfigModel;
    using DiscordConfigModel = ::MiHoYo::SDK::ConfigManager__DiscordConfigModel;
    using DiscordConfigInfo = ::MiHoYo::SDK::ConfigManager__DiscordConfigInfo;
    using WebViewConfigModel = ::MiHoYo::SDK::ConfigManager__WebViewConfigModel;
    using WebViewABTestModel = ::MiHoYo::SDK::ConfigManager__WebViewABTestModel;
    using ABTestOSConfig = ::MiHoYo::SDK::ConfigManager__ABTestOSConfig;
    using EosParameters = ::MiHoYo::SDK::ConfigManager__EosParameters;
    using DeviceLimitConfig = ::MiHoYo::SDK::ConfigManager__DeviceLimitConfig;
    using ComplianceConfigModel = ::MiHoYo::SDK::ConfigManager__ComplianceConfigModel;
    using u_u_c_u_DisplayClass98_0 = ::MiHoYo::SDK::ConfigManager__u_u_c_u_DisplayClass98_0;
    ::MiHoYo::SDK::JSONNode* listPriceTierExtra; // 0x10
    ::System::String* joypadExchange; // 0x18
    ::System::String* listPriceTierRequestId; // 0x20
    ::System::String* webViewRenderMethod; // 0x28
    ::Il2CppList<::System::Int32>* consleControlMethod; // 0x30
    ::System::String* deviceFP; // 0x38
    ::System::String* joypadType; // 0x40
    ::System::String* _announce_url; // 0x48
    ::System::String* deviceID; // 0x50
    ::System::Boolean accountListLoginInProcess; // 0x58
    ::System::Boolean joypadEnable; // 0x59
    ::System::Boolean hoyopass; // 0x5A
    ::System::Boolean userLogin; // 0x5B
    ::System::Int32 joypadCloseBtn; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ConfigManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConfigManager**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManager_TypeDefinitionIndex, 0x1D40u));
    }
    [[nodiscard]] static ::System::String** StaticGet_psClientId() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManager_TypeDefinitionIndex, 0x1D48u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isAutoTestEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManager_TypeDefinitionIndex, 0xB00u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bCNAccountPlatInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManager_TypeDefinitionIndex, 0xB01u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_configLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManager_TypeDefinitionIndex, 0xB02u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC035F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC03690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_announceURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_announceURL { static constexpr ::std::uintptr_t rva = 0x1DBF66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_announceURL"; using Fn = Fn_get_announceURL; };
    ::System::String* get_announceURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GET_ANNOUNCEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GET_ANNOUNCEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_announceURL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_announceURL { static constexpr ::std::uintptr_t rva = 0x1DBF6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_announceURL"; using Fn = Fn_set_announceURL; };
    ::System::Void set_announceURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SET_ANNOUNCEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SET_ANNOUNCEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDeviceID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDeviceID { static constexpr ::std::uintptr_t rva = 0x1DBEA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeviceID"; using Fn = Fn_SetDeviceID; };
    ::System::Void SetDeviceID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETDEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETDEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInvalidDeviceID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInvalidDeviceID { static constexpr ::std::uintptr_t rva = 0x1DBF6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvalidDeviceID"; using Fn = Fn_IsInvalidDeviceID; };
    ::System::Boolean IsInvalidDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISINVALIDDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISINVALIDDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeviceID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceID { static constexpr ::std::uintptr_t rva = 0x1DBCA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceID"; using Fn = Fn_GetDeviceID; };
    ::System::String* GetDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETDEVICEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeviceFP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceFP { static constexpr ::std::uintptr_t rva = 0x1DBF6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceFP"; using Fn = Fn_GetDeviceFP; };
    ::System::String* GetDeviceFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETDEVICEFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETDEVICEFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeviceFPRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeviceFPRefresh { static constexpr ::std::uintptr_t rva = 0x1DBF6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeviceFPRefresh"; using Fn = Fn_DeviceFPRefresh; };
    ::System::Void DeviceFPRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_DEVICEFPREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_DEVICEFPREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGameParameters = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameParameters { static constexpr ::std::uintptr_t rva = 0x1DBF6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameParameters"; using Fn = Fn_SetGameParameters; };
    ::System::Void SetGameParameters(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETGAMEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETGAMEPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalGuestStatus = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLocalGuestStatus { static constexpr ::std::uintptr_t rva = 0x1DBF6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalGuestStatus"; using Fn = Fn_SetLocalGuestStatus; };
    ::System::Void SetLocalGuestStatus(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETLOCALGUESTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETLOCALGUESTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowLoginCloseButton = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetShowLoginCloseButton { static constexpr ::std::uintptr_t rva = 0x1DBF6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowLoginCloseButton"; using Fn = Fn_SetShowLoginCloseButton; };
    ::System::Void SetShowLoginCloseButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETSHOWLOGINCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETSHOWLOGINCLOSEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAsbPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAsbPath { static constexpr ::std::uintptr_t rva = 0x1DBF6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsbPath"; using Fn = Fn_GetAsbPath; };
    ::System::String* GetAsbPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETASBPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETASBPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResourcePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResourcePath { static constexpr ::std::uintptr_t rva = 0x1DBF6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourcePath"; using Fn = Fn_GetResourcePath; };
    ::System::String* GetResourcePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETRESOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETRESOURCEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAppID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAppID { static constexpr ::std::uintptr_t rva = 0x1DBF6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAppID"; using Fn = Fn_SetAppID; };
    ::System::Void SetAppID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETAPPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETAPPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetComboAppID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetComboAppID { static constexpr ::std::uintptr_t rva = 0x1DBF6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComboAppID"; using Fn = Fn_SetComboAppID; };
    ::System::Void SetComboAppID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETCOMBOAPPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETCOMBOAPPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetComboAppKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetComboAppKey { static constexpr ::std::uintptr_t rva = 0x1DBF6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComboAppKey"; using Fn = Fn_SetComboAppKey; };
    ::System::Void SetComboAppKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETCOMBOAPPKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETCOMBOAPPKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameKey { static constexpr ::std::uintptr_t rva = 0x1DBF6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameKey"; using Fn = Fn_SetGameKey; };
    ::System::Void SetGameKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETGAMEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETGAMEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAppKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAppKey { static constexpr ::std::uintptr_t rva = 0x1DBF70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAppKey"; using Fn = Fn_SetAppKey; };
    ::System::Void SetAppKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETAPPKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETAPPKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBundleID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBundleID { static constexpr ::std::uintptr_t rva = 0x1DBF7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBundleID"; using Fn = Fn_GetBundleID; };
    ::System::String* GetBundleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETBUNDLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETBUNDLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModulesConfig = ::MiHoYo::SDK::LocalConfig* (*)(void*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*);
    struct Hook_GetModulesConfig { static constexpr ::std::uintptr_t rva = 0x1DBF7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModulesConfig"; using Fn = Fn_GetModulesConfig; };
    ::MiHoYo::SDK::LocalConfig* GetModulesConfig(::MiHoYo::SDK::EnvType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETMODULESCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::LocalConfig* (*)(void*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETMODULESCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLocalConfig = ::MiHoYo::SDK::LocalConfig* (*)(void*, ::MiHoYo::SDK::EnvType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadLocalConfig { static constexpr ::std::uintptr_t rva = 0x1DBFAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalConfig"; using Fn = Fn_LoadLocalConfig; };
    ::MiHoYo::SDK::LocalConfig* LoadLocalConfig(::MiHoYo::SDK::EnvType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADLOCALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::LocalConfig* (*)(void*, ::MiHoYo::SDK::EnvType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADLOCALCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadColorConfig = ::MiHoYo::SDK::ColorModel* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadColorConfig { static constexpr ::std::uintptr_t rva = 0x1DBFB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadColorConfig"; using Fn = Fn_LoadColorConfig; };
    ::MiHoYo::SDK::ColorModel* LoadColorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADCOLORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ColorModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADCOLORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadSkinColorConfig = ::MiHoYo::SDK::SkinColorModel* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadSkinColorConfig { static constexpr ::std::uintptr_t rva = 0x1DBFBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSkinColorConfig"; using Fn = Fn_LoadSkinColorConfig; };
    ::MiHoYo::SDK::SkinColorModel* LoadSkinColorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADSKINCOLORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SkinColorModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADSKINCOLORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadPSConfig = ::MiHoYo::SDK::PSConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadPSConfig { static constexpr ::std::uintptr_t rva = 0x1DBFBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPSConfig"; using Fn = Fn_LoadPSConfig; };
    ::MiHoYo::SDK::PSConfig* LoadPSConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADPSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PSConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADPSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnvTypeWithString = ::MiHoYo::SDK::EnvType (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEnvTypeWithString { static constexpr ::std::uintptr_t rva = 0x1DBEB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvTypeWithString"; using Fn = Fn_GetEnvTypeWithString; };
    static ::MiHoYo::SDK::EnvType GetEnvTypeWithString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETENVTYPEWITHSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::EnvType (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETENVTYPEWITHSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEnv = ::System::Void (*)(void*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*);
    struct Hook_SetEnv { static constexpr ::std::uintptr_t rva = 0x1DBEB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnv"; using Fn = Fn_SetEnv; };
    ::System::Void SetEnv(::MiHoYo::SDK::EnvType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateGameKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateGameKey { static constexpr ::std::uintptr_t rva = 0x1DBEAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGameKey"; using Fn = Fn_UpdateGameKey; };
    ::System::Void UpdateGameKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_UPDATEGAMEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_UPDATEGAMEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChannel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateChannel { static constexpr ::std::uintptr_t rva = 0x1DBFBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateChannel"; using Fn = Fn_UpdateChannel; };
    ::System::Void UpdateChannel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_UPDATECHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_UPDATECHANNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOverSea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOverSea { static constexpr ::std::uintptr_t rva = 0x1DBC7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverSea"; using Fn = Fn_IsOverSea; };
    ::System::Boolean IsOverSea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISOVERSEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISOVERSEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnvIsOversea = ::System::Boolean (*)(void*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*);
    struct Hook_EnvIsOversea { static constexpr ::std::uintptr_t rva = 0x1DBFB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnvIsOversea"; using Fn = Fn_EnvIsOversea; };
    ::System::Boolean EnvIsOversea(::MiHoYo::SDK::EnvType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ENVISOVERSEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ENVISOVERSEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDiscordRichPresenceEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDiscordRichPresenceEnabled { static constexpr ::std::uintptr_t rva = 0x1DBFC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDiscordRichPresenceEnabled"; using Fn = Fn_IsDiscordRichPresenceEnabled; };
    ::System::Boolean IsDiscordRichPresenceEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISDISCORDRICHPRESENCEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISDISCORDRICHPRESENCEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUseCNPayPlat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUseCNPayPlat { static constexpr ::std::uintptr_t rva = 0x1DBFC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUseCNPayPlat"; using Fn = Fn_IsUseCNPayPlat; };
    ::System::Boolean IsUseCNPayPlat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISUSECNPAYPLAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISUSECNPAYPLAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetJoyPadEnable = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetJoyPadEnable { static constexpr ::std::uintptr_t rva = 0x1DBFC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoyPadEnable"; using Fn = Fn_SetJoyPadEnable; };
    ::System::Void SetJoyPadEnable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETJOYPADENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETJOYPADENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetJoyPadCloseButton = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetJoyPadCloseButton { static constexpr ::std::uintptr_t rva = 0x1DBFC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoyPadCloseButton"; using Fn = Fn_SetJoyPadCloseButton; };
    ::System::Void SetJoyPadCloseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETJOYPADCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETJOYPADCLOSEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJoyPadCloseButton = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetJoyPadCloseButton { static constexpr ::std::uintptr_t rva = 0x1DBFC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJoyPadCloseButton"; using Fn = Fn_GetJoyPadCloseButton; };
    ::System::Int32 GetJoyPadCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETJOYPADCLOSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETJOYPADCLOSEBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetJoyPadEnable_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetJoyPadEnable_2 { static constexpr ::std::uintptr_t rva = 0x1DBFC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoyPadEnable"; using Fn = Fn_SetJoyPadEnable_2; };
    ::System::Void SetJoyPadEnable_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETJOYPADENABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETJOYPADENABLE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJoyPadEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetJoyPadEnable { static constexpr ::std::uintptr_t rva = 0x1DBFC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJoyPadEnable"; using Fn = Fn_GetJoyPadEnable; };
    ::System::Boolean GetJoyPadEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETJOYPADENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETJOYPADENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetJoyPadType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetJoyPadType { static constexpr ::std::uintptr_t rva = 0x1DBFC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoyPadType"; using Fn = Fn_SetJoyPadType; };
    ::System::Void SetJoyPadType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETJOYPADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETJOYPADTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJoyPadType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetJoyPadType { static constexpr ::std::uintptr_t rva = 0x1DBFC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJoyPadType"; using Fn = Fn_GetJoyPadType; };
    ::System::String* GetJoyPadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETJOYPADTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETJOYPADTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetJoyPadExchange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetJoyPadExchange { static constexpr ::std::uintptr_t rva = 0x1DBFC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoyPadExchange"; using Fn = Fn_SetJoyPadExchange; };
    ::System::Void SetJoyPadExchange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETJOYPADEXCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETJOYPADEXCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJoyPadExchange = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetJoyPadExchange { static constexpr ::std::uintptr_t rva = 0x1DBFC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJoyPadExchange"; using Fn = Fn_GetJoyPadExchange; };
    ::System::String* GetJoyPadExchange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETJOYPADEXCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETJOYPADEXCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestMDKConfig = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestMDKConfig { static constexpr ::std::uintptr_t rva = 0x1DBFC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMDKConfig"; using Fn = Fn_RequestMDKConfig; };
    ::System::Void RequestMDKConfig(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTMDKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTMDKCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestComboConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestComboConfig { static constexpr ::std::uintptr_t rva = 0x1DBFCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestComboConfig"; using Fn = Fn_RequestComboConfig; };
    ::System::Void RequestComboConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestComboConfigPS = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestComboConfigPS { static constexpr ::std::uintptr_t rva = 0x1DBFCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestComboConfigPS"; using Fn = Fn_RequestComboConfigPS; };
    ::System::Void RequestComboConfigPS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIGPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIGPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestComboConfig_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestComboConfig_2 { static constexpr ::std::uintptr_t rva = 0x1DBFD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestComboConfig"; using Fn = Fn_RequestComboConfig_2; };
    ::System::Void RequestComboConfig_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTCOMBOCONFIG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestBoxConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DBEAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBoxConfig"; using Fn = Fn_RequestBoxConfig; };
    ::System::Void RequestBoxConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTBOXCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetBoxConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DBFDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetBoxConfig"; using Fn = Fn_OnGetBoxConfig; };
    ::System::Void OnGetBoxConfig(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ONGETBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ONGETBOXCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyBoxConfigReady = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyBoxConfigReady { static constexpr ::std::uintptr_t rva = 0x1DBFE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBoxConfigReady"; using Fn = Fn_NotifyBoxConfigReady; };
    ::System::Void NotifyBoxConfigReady(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_NOTIFYBOXCONFIGREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_NOTIFYBOXCONFIGREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSwBoxConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestSwBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DBFE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSwBoxConfig"; using Fn = Fn_RequestSwBoxConfig; };
    ::System::Void RequestSwBoxConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTSWBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTSWBOXCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetSwBoxConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetSwBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DBFE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetSwBoxConfig"; using Fn = Fn_OnGetSwBoxConfig; };
    ::System::Void OnGetSwBoxConfig(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ONGETSWBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ONGETSWBOXCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveBoxConfigCache = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveBoxConfigCache { static constexpr ::std::uintptr_t rva = 0x1DBFDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveBoxConfigCache"; using Fn = Fn_SaveBoxConfigCache; };
    ::System::Void SaveBoxConfigCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SAVEBOXCONFIGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SAVEBOXCONFIGCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBoxConfigCache = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadBoxConfigCache { static constexpr ::std::uintptr_t rva = 0x1DBFD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBoxConfigCache"; using Fn = Fn_LoadBoxConfigCache; };
    ::System::Void LoadBoxConfigCache(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADBOXCONFIGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADBOXCONFIGCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBoxConfigCacheConsoleOverseas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadBoxConfigCacheConsoleOverseas { static constexpr ::std::uintptr_t rva = 0x1DBFD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBoxConfigCacheConsoleOverseas"; using Fn = Fn_LoadBoxConfigCacheConsoleOverseas; };
    ::System::Void LoadBoxConfigCacheConsoleOverseas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADBOXCONFIGCACHECONSOLEOVERSEAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADBOXCONFIGCACHECONSOLEOVERSEAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoxConfigCacheKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoxConfigCacheKey { static constexpr ::std::uintptr_t rva = 0x1DBFEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoxConfigCacheKey"; using Fn = Fn_GetBoxConfigCacheKey; };
    ::System::String* GetBoxConfigCacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETBOXCONFIGCACHEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETBOXCONFIGCACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckShowMailBind = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_CheckShowMailBind { static constexpr ::std::uintptr_t rva = 0x1DBFEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShowMailBind"; using Fn = Fn_CheckShowMailBind; };
    ::System::Boolean CheckShowMailBind(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_CHECKSHOWMAILBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_CHECKSHOWMAILBIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoxConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DBFEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoxConfig"; using Fn = Fn_GetBoxConfig; };
    ::System::String* GetBoxConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETBOXCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETBOXCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveBoxConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveBoxConfig { static constexpr ::std::uintptr_t rva = 0x1DBFEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveBoxConfig"; using Fn = Fn_SaveBoxConfig; };
    ::System::Void SaveBoxConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SAVEBOXCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SAVEBOXCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckSceneType = ::MiHoYo::SDK::SceneType (*)(void*, const ::MethodInfo*);
    struct Hook_CheckSceneType { static constexpr ::std::uintptr_t rva = 0x1DBFF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSceneType"; using Fn = Fn_CheckSceneType; };
    ::MiHoYo::SDK::SceneType CheckSceneType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_CHECKSCENETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SceneType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_CHECKSCENETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTest = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsTest { static constexpr ::std::uintptr_t rva = 0x1DBFFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTest"; using Fn = Fn_IsTest; };
    ::System::Boolean IsTest(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISTEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::MDKConfig*, const ::MethodInfo*);
    struct Hook_UpdateConfig { static constexpr ::std::uintptr_t rva = 0x1DBFFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateConfig"; using Fn = Fn_UpdateConfig; };
    ::System::Void UpdateConfig(::MiHoYo::SDK::MDKConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_UPDATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MDKConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_UPDATECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLocalMDKConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadLocalMDKConfig { static constexpr ::std::uintptr_t rva = 0x1DBFFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalMDKConfig"; using Fn = Fn_LoadLocalMDKConfig; };
    ::System::Void LoadLocalMDKConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_LOADLOCALMDKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_LOADLOCALMDKCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQRAppIcons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQRAppIcons { static constexpr ::std::uintptr_t rva = 0x1DBFFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQRAppIcons"; using Fn = Fn_UpdateQRAppIcons; };
    ::System::Void UpdateQRAppIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_UPDATEQRAPPICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_UPDATEQRAPPICONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetComboConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetComboConfig { static constexpr ::std::uintptr_t rva = 0x1DC001C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetComboConfig"; using Fn = Fn_OnGetComboConfig; };
    ::System::Void OnGetComboConfig(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ONGETCOMBOCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ONGETCOMBOCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetComboConfigPS = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetComboConfigPS { static constexpr ::std::uintptr_t rva = 0x1DC00A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetComboConfigPS"; using Fn = Fn_OnGetComboConfigPS; };
    ::System::Void OnGetComboConfigPS(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ONGETCOMBOCONFIGPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ONGETCOMBOCONFIGPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetABTestKey = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetABTestKey { static constexpr ::std::uintptr_t rva = 0x1DC00C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetABTestKey"; using Fn = Fn_GetABTestKey; };
    ::System::String* GetABTestKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETABTESTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETABTESTKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetABTestConfig = ::MiHoYo::SDK::ABTestModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetABTestConfig { static constexpr ::std::uintptr_t rva = 0x1DC00D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetABTestConfig"; using Fn = Fn_GetABTestConfig; };
    ::MiHoYo::SDK::ABTestModel* GetABTestConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETABTESTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ABTestModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETABTESTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExistPayLimitTipsKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExistPayLimitTipsKey { static constexpr ::std::uintptr_t rva = 0x1DC01040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExistPayLimitTipsKey"; using Fn = Fn_IsExistPayLimitTipsKey; };
    ::System::Boolean IsExistPayLimitTipsKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISEXISTPAYLIMITTIPSKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISEXISTPAYLIMITTIPSKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPayLimitTipsKey = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPayLimitTipsKey { static constexpr ::std::uintptr_t rva = 0x1DC01510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPayLimitTipsKey"; using Fn = Fn_SetPayLimitTipsKey; };
    ::System::Void SetPayLimitTipsKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETPAYLIMITTIPSKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETPAYLIMITTIPSKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPayLimitTipsKey = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddPayLimitTipsKey { static constexpr ::std::uintptr_t rva = 0x1DC01BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPayLimitTipsKey"; using Fn = Fn_AddPayLimitTipsKey; };
    ::System::Void AddPayLimitTipsKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ADDPAYLIMITTIPSKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ADDPAYLIMITTIPSKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractSupportCountry = ::System::String* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractSupportCountry { static constexpr ::std::uintptr_t rva = 0x1DC01DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractSupportCountry"; using Fn = Fn_ExtractSupportCountry; };
    static ::System::String* ExtractSupportCountry(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_EXTRACTSUPPORTCOUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_EXTRACTSUPPORTCOUNTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetListPriceTierExtra = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_SetListPriceTierExtra { static constexpr ::std::uintptr_t rva = 0x1DBD9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListPriceTierExtra"; using Fn = Fn_SetListPriceTierExtra; };
    ::System::Void SetListPriceTierExtra(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIEREXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIEREXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetListPriceTierExtra = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetListPriceTierExtra { static constexpr ::std::uintptr_t rva = 0x1DC01F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListPriceTierExtra"; using Fn = Fn_GetListPriceTierExtra; };
    ::MiHoYo::SDK::JSONNode* GetListPriceTierExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIEREXTRA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIEREXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetListPriceTierRequestId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetListPriceTierRequestId { static constexpr ::std::uintptr_t rva = 0x1DC01F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListPriceTierRequestId"; using Fn = Fn_SetListPriceTierRequestId; };
    ::System::Void SetListPriceTierRequestId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERREQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERREQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetListPriceTierRequestId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetListPriceTierRequestId { static constexpr ::std::uintptr_t rva = 0x1DC01F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListPriceTierRequestId"; using Fn = Fn_GetListPriceTierRequestId; };
    ::System::String* GetListPriceTierRequestId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERREQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERREQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetListPriceTierRequestIdFromHeaders = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetListPriceTierRequestIdFromHeaders { static constexpr ::std::uintptr_t rva = 0x1DBD73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListPriceTierRequestIdFromHeaders"; using Fn = Fn_SetListPriceTierRequestIdFromHeaders; };
    ::System::Void SetListPriceTierRequestIdFromHeaders(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERREQUESTIDFROMHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERREQUESTIDFROMHEADERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetListPriceTierKey = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListPriceTierKey { static constexpr ::std::uintptr_t rva = 0x1DC01F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListPriceTierKey"; using Fn = Fn_GetListPriceTierKey; };
    ::MiHoYo::SDK::JSONNode* GetListPriceTierKey(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetListPriceTierKey_2 = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListPriceTierKey_2 { static constexpr ::std::uintptr_t rva = 0x1DC022A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListPriceTierKey"; using Fn = Fn_GetListPriceTierKey_2; };
    ::MiHoYo::SDK::JSONNode* GetListPriceTierKey_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERKEY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETLISTPRICETIERKEY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetListPriceTierKey = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetListPriceTierKey { static constexpr ::std::uintptr_t rva = 0x1DC02310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListPriceTierKey"; using Fn = Fn_SetListPriceTierKey; };
    ::System::Void SetListPriceTierKey(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERKEY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetListPriceTierKey_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetListPriceTierKey_2 { static constexpr ::std::uintptr_t rva = 0x1DC02650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListPriceTierKey"; using Fn = Fn_SetListPriceTierKey_2; };
    ::System::Void SetListPriceTierKey_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERKEY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SETLISTPRICETIERKEY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SaveLogoutChoice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SaveLogoutChoice { static constexpr ::std::uintptr_t rva = 0x1DC026D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLogoutChoice"; using Fn = Fn_SaveLogoutChoice; };
    ::System::Void SaveLogoutChoice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_SAVELOGOUTCHOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_SAVELOGOUTCHOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLogoutChoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetLogoutChoice { static constexpr ::std::uintptr_t rva = 0x1DC02810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogoutChoice"; using Fn = Fn_GetLogoutChoice; };
    ::System::Boolean GetLogoutChoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETLOGOUTCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETLOGOUTCHOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProtocolUrl = ::System::String* (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetProtocolUrl { static constexpr ::std::uintptr_t rva = 0x1DC02910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolUrl"; using Fn = Fn_GetProtocolUrl; };
    ::System::String* GetProtocolUrl(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_GETPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_GETPROTOCOLURL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLoginRecordChecked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoginRecordChecked { static constexpr ::std::uintptr_t rva = 0x1DC02FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoginRecordChecked"; using Fn = Fn_IsLoginRecordChecked; };
    ::System::Boolean IsLoginRecordChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISLOGINRECORDCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISLOGINRECORDCHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConsoleInputEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsConsoleInputEnable { static constexpr ::std::uintptr_t rva = 0x1DC030D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConsoleInputEnable"; using Fn = Fn_IsConsoleInputEnable; };
    ::System::Boolean IsConsoleInputEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISCONSOLEINPUTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISCONSOLEINPUTENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsKeyboaradInputEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsKeyboaradInputEnable { static constexpr ::std::uintptr_t rva = 0x1DC03160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeyboaradInputEnable"; using Fn = Fn_IsKeyboaradInputEnable; };
    ::System::Boolean IsKeyboaradInputEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ISKEYBOARADINPUTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ISKEYBOARADINPUTENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestPassportGetConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPassportGetConfig { static constexpr ::std::uintptr_t rva = 0x1DC031F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPassportGetConfig"; using Fn = Fn_RequestPassportGetConfig; };
    ::System::Void RequestPassportGetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_REQUESTPASSPORTGETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_REQUESTPASSPORTGETCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPassportConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_OnGetPassportConfig { static constexpr ::std::uintptr_t rva = 0x1DC03530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPassportConfig"; using Fn = Fn_OnGetPassportConfig; };
    ::System::Void OnGetPassportConfig(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_ONGETPASSPORTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_ONGETPASSPORTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeviceFPRefresh_b_u_51_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_DeviceFPRefresh_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0x1DC03770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeviceFPRefresh>b__51_0"; using Fn = Fn_m_DeviceFPRefresh_b_u_51_0; };
    ::System::Void m_DeviceFPRefresh_b_u_51_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_DEVICEFPREFRESH_B_51_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_DEVICEFPREFRESH_B_51_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager) == 0x60, "ConfigManager size mismatch");
static_assert(offsetof(ConfigManager, listPriceTierExtra) == 0x10, "ConfigManager.listPriceTierExtra offset mismatch");
static_assert(offsetof(ConfigManager, joypadExchange) == 0x18, "ConfigManager.joypadExchange offset mismatch");
static_assert(offsetof(ConfigManager, listPriceTierRequestId) == 0x20, "ConfigManager.listPriceTierRequestId offset mismatch");
static_assert(offsetof(ConfigManager, webViewRenderMethod) == 0x28, "ConfigManager.webViewRenderMethod offset mismatch");
static_assert(offsetof(ConfigManager, consleControlMethod) == 0x30, "ConfigManager.consleControlMethod offset mismatch");
static_assert(offsetof(ConfigManager, deviceFP) == 0x38, "ConfigManager.deviceFP offset mismatch");
static_assert(offsetof(ConfigManager, joypadType) == 0x40, "ConfigManager.joypadType offset mismatch");
static_assert(offsetof(ConfigManager, _announce_url) == 0x48, "ConfigManager._announce_url offset mismatch");
static_assert(offsetof(ConfigManager, deviceID) == 0x50, "ConfigManager.deviceID offset mismatch");
static_assert(offsetof(ConfigManager, accountListLoginInProcess) == 0x58, "ConfigManager.accountListLoginInProcess offset mismatch");
static_assert(offsetof(ConfigManager, joypadEnable) == 0x59, "ConfigManager.joypadEnable offset mismatch");
static_assert(offsetof(ConfigManager, hoyopass) == 0x5A, "ConfigManager.hoyopass offset mismatch");
static_assert(offsetof(ConfigManager, userLogin) == 0x5B, "ConfigManager.userLogin offset mismatch");
static_assert(offsetof(ConfigManager, joypadCloseBtn) == 0x5C, "ConfigManager.joypadCloseBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
