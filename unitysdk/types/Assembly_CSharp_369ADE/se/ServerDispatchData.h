#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/ServerDispatchReturnCode.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ja/JAEJPFGMAAO.h"

#define RPG_CLIENT_SERVERDISPATCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D6740)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_IFIXPATCHREVISION_OFFSET UNITYSDK_OFFSET(0xF4D4C40)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_IFIXPATCHREVISION_OFFSET UNITYSDK_OFFSET(0xF4D4C50)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_PREDOWNLOADUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4C60)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_PREDOWNLOADUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4C70)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISIOSAPPROVALPACKAGE_OFFSET UNITYSDK_OFFSET(0xF4D4CE0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_SHOWSERVERCLOSEURL_OFFSET UNITYSDK_OFFSET(0xF4D4CF0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_HASOFFICIALCOMMUNITYURL_OFFSET UNITYSDK_OFFSET(0xF4D4DA0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_HASCLOUDGAMEURL_OFFSET UNITYSDK_OFFSET(0xF4D4E50)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATABUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F00)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATABUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F10)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ASSETBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F20)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ASSETBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F30)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_BASEASSETBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F40)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_BASEASSETBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F50)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_LUABUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F60)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_LUABUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F70)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_VIDEOBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F80)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_VIDEOBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4F90)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_AUDIOBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4FA0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_AUDIOBUNDLEVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4FB0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_IFIXPATCHVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4FC0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_IFIXPATCHVERSIONUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF4D4FD0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATABUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET UNITYSDK_OFFSET(0xF4D4FE0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ASSETBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET UNITYSDK_OFFSET(0xF4D4FF0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_LUABUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET UNITYSDK_OFFSET(0xF4D5000)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_VIDEOBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET UNITYSDK_OFFSET(0xF4D5010)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_AUDIOBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET UNITYSDK_OFFSET(0xF4D5020)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF4D5030)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISSTOP_OFFSET UNITYSDK_OFFSET(0xF4D5040)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISGATEINVALID_OFFSET UNITYSDK_OFFSET(0xF4D5050)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATARELOGINTYPE_OFFSET UNITYSDK_OFFSET(0xF4D5060)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATARELOGINTYPE_OFFSET UNITYSDK_OFFSET(0xF4D5070)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATANEEDKICK_OFFSET UNITYSDK_OFFSET(0xF4D5080)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATAFORCEKICK_OFFSET UNITYSDK_OFFSET(0xF4D50D0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATAIDLEKICK_OFFSET UNITYSDK_OFFSET(0xF4D50E0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATARELOGINDESC_OFFSET UNITYSDK_OFFSET(0xF4D50F0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATARELOGINDESC_OFFSET UNITYSDK_OFFSET(0xF4D5100)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ASBRELOGINTYPE_OFFSET UNITYSDK_OFFSET(0xF4D5110)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ASBRELOGINTYPE_OFFSET UNITYSDK_OFFSET(0xF4D5120)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBNEEDKICK_OFFSET UNITYSDK_OFFSET(0xF4D5130)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBFORCEKICK_OFFSET UNITYSDK_OFFSET(0xF4D5180)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBIDLEKICK_OFFSET UNITYSDK_OFFSET(0xF4D5190)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ISLUASILENTUPDATE_OFFSET UNITYSDK_OFFSET(0xF4D51A0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ASBRELOGINDESC_OFFSET UNITYSDK_OFFSET(0xF4D51B0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ASBRELOGINDESC_OFFSET UNITYSDK_OFFSET(0xF4D51C0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_LOGINWHITEMSG_OFFSET UNITYSDK_OFFSET(0xF4D51D0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_LOGINWHITEMSG_OFFSET UNITYSDK_OFFSET(0xF4D51E0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_NETWORKDIAGNOSTIC_OFFSET UNITYSDK_OFFSET(0xF4D51F0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_NETWORKDIAGNOSTIC_OFFSET UNITYSDK_OFFSET(0xF4D5200)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_MTPSWITCH_OFFSET UNITYSDK_OFFSET(0xF4D5210)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_MTPSWITCH_OFFSET UNITYSDK_OFFSET(0xF4D5220)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_WATERMARKENABLE_OFFSET UNITYSDK_OFFSET(0xF4D5230)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_WATERMARKENABLE_OFFSET UNITYSDK_OFFSET(0xF4D5240)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_EVENTTRACKINGOPEN_OFFSET UNITYSDK_OFFSET(0xF4D5250)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_EVENTTRACKINGOPEN_OFFSET UNITYSDK_OFFSET(0xF4D5260)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_IOSEXAM_OFFSET UNITYSDK_OFFSET(0xF4D5270)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_IOSEXAM_OFFSET UNITYSDK_OFFSET(0xF4D5280)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_CDNIPV6ENABLE_OFFSET UNITYSDK_OFFSET(0xF4D5290)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_CDNIPV6ENABLE_OFFSET UNITYSDK_OFFSET(0xF4D52A0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_CLOSEREDEEMCODE_OFFSET UNITYSDK_OFFSET(0xF4D52B0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_CLOSEREDEEMCODE_OFFSET UNITYSDK_OFFSET(0xF4D52C0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ANDROIDMIDDLEPACKAGEENABLE_OFFSET UNITYSDK_OFFSET(0xF4D52D0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ANDROIDMIDDLEPACKAGEENABLE_OFFSET UNITYSDK_OFFSET(0xF4D52E0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ONLINEREPLAYUPLOADURL_OFFSET UNITYSDK_OFFSET(0xF4D52F0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ONLINEREPLAYUPLOADURL_OFFSET UNITYSDK_OFFSET(0xF4D5300)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ONLINEREPLAYDOWNLOADURL_OFFSET UNITYSDK_OFFSET(0xF4D5310)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ONLINEREPLAYDOWNLOADURL_OFFSET UNITYSDK_OFFSET(0xF4D5320)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNQUESTIONNAIREAURL_OFFSET UNITYSDK_OFFSET(0xF4D5330)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNQUESTIONNAIREAURL_OFFSET UNITYSDK_OFFSET(0xF4D5340)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNQUESTIONNAIREBURL_OFFSET UNITYSDK_OFFSET(0xF4D5350)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNQUESTIONNAIREBURL_OFFSET UNITYSDK_OFFSET(0xF4D5360)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNINVITEH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5370)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNINVITEH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5380)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_GAMESTARTCUSTOMERSERVICEURL_OFFSET UNITYSDK_OFFSET(0xF4D5390)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_GAMESTARTCUSTOMERSERVICEURL_OFFSET UNITYSDK_OFFSET(0xF4D53A0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_BANAPPEALURL_OFFSET UNITYSDK_OFFSET(0xF4D53B0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_BANAPPEALURL_OFFSET UNITYSDK_OFFSET(0xF4D53C0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUEMAGICH5URL_OFFSET UNITYSDK_OFFSET(0xF4D53D0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUEMAGICH5URL_OFFSET UNITYSDK_OFFSET(0xF4D53E0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNH5URL_OFFSET UNITYSDK_OFFSET(0xF4D53F0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5400)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNNOTICEID_OFFSET UNITYSDK_OFFSET(0xF4D5410)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNNOTICEID_OFFSET UNITYSDK_OFFSET(0xF4D5420)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNNOTICEPICTYPE_OFFSET UNITYSDK_OFFSET(0xF4D5430)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNNOTICEPICTYPE_OFFSET UNITYSDK_OFFSET(0xF4D5440)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFSTATICDATAURLPREFIX_OFFSET UNITYSDK_OFFSET(0xF4D5450)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFSTATICDATAURLPREFIX_OFFSET UNITYSDK_OFFSET(0xF4D5460)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5470)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5480)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFAPIREQCOLORHEADERKEY_OFFSET UNITYSDK_OFFSET(0xF4D5490)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFAPIREQCOLORHEADERKEY_OFFSET UNITYSDK_OFFSET(0xF4D54A0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFAPIREQCOLORHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xF4D54B0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFAPIREQCOLORHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xF4D54C0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCDNURL_OFFSET UNITYSDK_OFFSET(0xF4D54D0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCDNURL_OFFSET UNITYSDK_OFFSET(0xF4D54E0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFH5URL_OFFSET UNITYSDK_OFFSET(0xF4D54F0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5500)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTINTROH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5510)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTINTROH5URL_OFFSET UNITYSDK_OFFSET(0xF4D5520)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCOLORHEADERKEY_OFFSET UNITYSDK_OFFSET(0xF4D5530)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCOLORHEADERKEY_OFFSET UNITYSDK_OFFSET(0xF4D5540)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCOLORHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xF4D5550)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCOLORHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xF4D5560)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDRESERVATIONURL_OFFSET UNITYSDK_OFFSET(0xF4D5570)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDRESERVATIONURL_OFFSET UNITYSDK_OFFSET(0xF4D5580)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDGAMEURL_OFFSET UNITYSDK_OFFSET(0xF4D5590)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDGAMEURL_OFFSET UNITYSDK_OFFSET(0xF4D55A0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDDOMAINURL_OFFSET UNITYSDK_OFFSET(0xF4D55B0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDDOMAINURL_OFFSET UNITYSDK_OFFSET(0xF4D55C0)
#define RPG_CLIENT_SERVERDISPATCHDATA_GET_FTCSWITCH_OFFSET UNITYSDK_OFFSET(0xF4D55D0)
#define RPG_CLIENT_SERVERDISPATCHDATA_SET_FTCSWITCH_OFFSET UNITYSDK_OFFSET(0xF4D55E0)
#define RPG_CLIENT_SERVERDISPATCHDATA_PARSESERVERDISPATCHDATA_OFFSET UNITYSDK_OFFSET(0xF4D55F0)
#define RPG_CLIENT_SERVERDISPATCHDATA_PARSESERVERSTOPINFO_OFFSET UNITYSDK_OFFSET(0xF4D6850)

namespace RPG::Client {
namespace offsets {
struct ServerDispatchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72575u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GateServerAddress = 0x10u;
    static constexpr ::std::size_t kField_m_OnlineReplayDownloadUrl_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BanAppealUrl_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RogueMagicH5URL_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RogueTournBuildRefAPIReqColorHeaderKey_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RogueTournBuildRefH5URL_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GridFightGameRefColorHeaderValue_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BaseAssetBundleVersionUpdateUrl_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AssetBundleVersionUpdateUrl = 0x50u;
    static constexpr ::std::size_t kField_m_LuaBundleVersionUpdateUrl = 0x58u;
    static constexpr ::std::size_t kField_m_GameStartCustomerServiceUrl_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_ServerUrlDict = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerReturnQuestionnaireAUrl_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OnlineReplayUploadUrl_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField__predownloadUpdateUrl = 0x80u;
    static constexpr ::std::size_t kField_m_AsbReloginDesc = 0x88u;
    static constexpr ::std::size_t kField_m_GridFightGameRefCdnUrl_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_PlayerReturnInviteH5URL_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_DesignDataReloginDesc = 0xA0u;
    static constexpr ::std::size_t kField_m_RogueTournBuildRefStaticDataURLPrefix_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_GridFightGameRefColorHeaderKey_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_StopInfo = 0xB8u;
    static constexpr ::std::size_t kField_m_VideoBundleVersionUpdateUrl = 0xC0u;
    static constexpr ::std::size_t kField_m_IFixPatchRevision_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_AudioBundleVersionUpdateUrl = 0xD0u;
    static constexpr ::std::size_t kField_m_IFixPatchVersionUpdateUrl = 0xD8u;
    static constexpr ::std::size_t kField_m_GridFightIntroH5Url_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_RogueTournBuildRefAPIReqColorHeaderValue_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_RogueTournH5URL_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_GridFightGameRefH5Url_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_loginWhiteMsg = 0x100u;
    static constexpr ::std::size_t kField_m_TcpdGameUrl_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_TcpdReservationUrl_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_LuaPatchVersion = 0x118u;
    static constexpr ::std::size_t kField_m_DesignDataBundleVersionUpdateUrl = 0x120u;
    static constexpr ::std::size_t kField_Name = 0x128u;
    static constexpr ::std::size_t kField_m_PlayerReturnQuestionnaireBUrl_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_m_TcpdDomainUrl_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_AsbReloginType = 0x140u;
    static constexpr ::std::size_t kField_m_IOSExam_k_u_BackingField = 0x144u;
    static constexpr ::std::size_t kField_EnableSaveReplayFile = 0x145u;
    static constexpr ::std::size_t kField_ForbidRecharge = 0x146u;
    static constexpr ::std::size_t kField_m_WatermarkEnable_k_u_BackingField = 0x147u;
    static constexpr ::std::size_t kField_EnableUploadBattleLog = 0x148u;
    static constexpr ::std::size_t kField_m_MTPSwitch_k_u_BackingField = 0x149u;
    static constexpr ::std::size_t kField_UseTcp = 0x14Au;
    static constexpr ::std::size_t kField_m_FtcSwitch_k_u_BackingField = 0x14Bu;
    static constexpr ::std::size_t kField_m_CdnIpv6Enable_k_u_BackingField = 0x14Cu;
    static constexpr ::std::size_t kField_m_CloseRedeemCode_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_NetworkDiagnostic_k_u_BackingField = 0x151u;
    static constexpr ::std::size_t kField_EnablePredownload = 0x152u;
    static constexpr ::std::size_t kField_m_EventTrackingOpen_k_u_BackingField = 0x153u;
    static constexpr ::std::size_t kField_Port = 0x154u;
    static constexpr ::std::size_t kField_EnableAudioBundleVersionUpdate = 0x156u;
    static constexpr ::std::size_t kField_EnableAssetBundleVersionUpdate = 0x157u;
    static constexpr ::std::size_t kField_m_DesignDataReloginType = 0x158u;
    static constexpr ::std::size_t kField_m_RogueTournNoticeID_k_u_BackingField = 0x15Cu;
    static constexpr ::std::size_t kField_m_RogueTournNoticePicType_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_EnableLuaBundleVersionUpdate = 0x164u;
    static constexpr ::std::size_t kField_EnableVideoBundleVersionUpdate = 0x165u;
    static constexpr ::std::size_t kField_EnableDesignDataBundleVersionUpdate = 0x166u;
    static constexpr ::std::size_t kField_m_AndroidMiddlePackageEnable_k_u_BackingField = 0x167u;
    static constexpr ::std::size_t kField_DispatchInfo = 0x168u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D6740u;
    static constexpr ::std::uintptr_t kRva_get_IFixPatchRevision = 0xF4D4C40u;
    static constexpr ::std::uintptr_t kRva_set_IFixPatchRevision = 0xF4D4C50u;
    static constexpr ::std::uintptr_t kRva_get_PredownloadUpdateUrl = 0xF4D4C60u;
    static constexpr ::std::uintptr_t kRva_set_PredownloadUpdateUrl = 0xF4D4C70u;
    static constexpr ::std::uintptr_t kRva_get_IsIOSApprovalPackage = 0xF4D4CE0u;
    static constexpr ::std::uintptr_t kRva_get_ShowServerCloseURL = 0xF4D4CF0u;
    static constexpr ::std::uintptr_t kRva_get_HasOfficialCommunityURL = 0xF4D4DA0u;
    static constexpr ::std::uintptr_t kRva_get_HasCloudGameUrl = 0xF4D4E50u;
    static constexpr ::std::uintptr_t kRva_get_DesignDataBundleVersionUpdateUrl = 0xF4D4F00u;
    static constexpr ::std::uintptr_t kRva_set_DesignDataBundleVersionUpdateUrl = 0xF4D4F10u;
    static constexpr ::std::uintptr_t kRva_get_AssetBundleVersionUpdateUrl = 0xF4D4F20u;
    static constexpr ::std::uintptr_t kRva_set_AssetBundleVersionUpdateUrl = 0xF4D4F30u;
    static constexpr ::std::uintptr_t kRva_get_BaseAssetBundleVersionUpdateUrl = 0xF4D4F40u;
    static constexpr ::std::uintptr_t kRva_set_BaseAssetBundleVersionUpdateUrl = 0xF4D4F50u;
    static constexpr ::std::uintptr_t kRva_get_LuaBundleVersionUpdateUrl = 0xF4D4F60u;
    static constexpr ::std::uintptr_t kRva_set_LuaBundleVersionUpdateUrl = 0xF4D4F70u;
    static constexpr ::std::uintptr_t kRva_get_VideoBundleVersionUpdateUrl = 0xF4D4F80u;
    static constexpr ::std::uintptr_t kRva_set_VideoBundleVersionUpdateUrl = 0xF4D4F90u;
    static constexpr ::std::uintptr_t kRva_get_AudioBundleVersionUpdateUrl = 0xF4D4FA0u;
    static constexpr ::std::uintptr_t kRva_set_AudioBundleVersionUpdateUrl = 0xF4D4FB0u;
    static constexpr ::std::uintptr_t kRva_get_IFixPatchVersionUpdateUrl = 0xF4D4FC0u;
    static constexpr ::std::uintptr_t kRva_set_IFixPatchVersionUpdateUrl = 0xF4D4FD0u;
    static constexpr ::std::uintptr_t kRva_get_DesignDataBundleVersionUpdateUrlWithSuffix = 0xF4D4FE0u;
    static constexpr ::std::uintptr_t kRva_get_AssetBundleVersionUpdateUrlWithSuffix = 0xF4D4FF0u;
    static constexpr ::std::uintptr_t kRva_get_LuaBundleVersionUpdateUrlWithSuffix = 0xF4D5000u;
    static constexpr ::std::uintptr_t kRva_get_VideoBundleVersionUpdateUrlWithSuffix = 0xF4D5010u;
    static constexpr ::std::uintptr_t kRva_get_AudioBundleVersionUpdateUrlWithSuffix = 0xF4D5020u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xF4D5030u;
    static constexpr ::std::uintptr_t kRva_get_IsStop = 0xF4D5040u;
    static constexpr ::std::uintptr_t kRva_get_IsGateInvalid = 0xF4D5050u;
    static constexpr ::std::uintptr_t kRva_get_DesignDataReloginType = 0xF4D5060u;
    static constexpr ::std::uintptr_t kRva_set_DesignDataReloginType = 0xF4D5070u;
    static constexpr ::std::uintptr_t kRva_get_IsDesignDataNeedKick = 0xF4D5080u;
    static constexpr ::std::uintptr_t kRva_get_IsDesignDataForceKick = 0xF4D50D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDesignDataIdleKick = 0xF4D50E0u;
    static constexpr ::std::uintptr_t kRva_get_DesignDataReloginDesc = 0xF4D50F0u;
    static constexpr ::std::uintptr_t kRva_set_DesignDataReloginDesc = 0xF4D5100u;
    static constexpr ::std::uintptr_t kRva_get_AsbReloginType = 0xF4D5110u;
    static constexpr ::std::uintptr_t kRva_set_AsbReloginType = 0xF4D5120u;
    static constexpr ::std::uintptr_t kRva_get_IsAsbNeedKick = 0xF4D5130u;
    static constexpr ::std::uintptr_t kRva_get_IsAsbForceKick = 0xF4D5180u;
    static constexpr ::std::uintptr_t kRva_get_IsAsbIdleKick = 0xF4D5190u;
    static constexpr ::std::uintptr_t kRva_get_IsLuaSilentUpdate = 0xF4D51A0u;
    static constexpr ::std::uintptr_t kRva_get_AsbReloginDesc = 0xF4D51B0u;
    static constexpr ::std::uintptr_t kRva_set_AsbReloginDesc = 0xF4D51C0u;
    static constexpr ::std::uintptr_t kRva_get_LoginWhiteMsg = 0xF4D51D0u;
    static constexpr ::std::uintptr_t kRva_set_LoginWhiteMsg = 0xF4D51E0u;
    static constexpr ::std::uintptr_t kRva_get_NetworkDiagnostic = 0xF4D51F0u;
    static constexpr ::std::uintptr_t kRva_set_NetworkDiagnostic = 0xF4D5200u;
    static constexpr ::std::uintptr_t kRva_get_MTPSwitch = 0xF4D5210u;
    static constexpr ::std::uintptr_t kRva_set_MTPSwitch = 0xF4D5220u;
    static constexpr ::std::uintptr_t kRva_get_WatermarkEnable = 0xF4D5230u;
    static constexpr ::std::uintptr_t kRva_set_WatermarkEnable = 0xF4D5240u;
    static constexpr ::std::uintptr_t kRva_get_EventTrackingOpen = 0xF4D5250u;
    static constexpr ::std::uintptr_t kRva_set_EventTrackingOpen = 0xF4D5260u;
    static constexpr ::std::uintptr_t kRva_get_IOSExam = 0xF4D5270u;
    static constexpr ::std::uintptr_t kRva_set_IOSExam = 0xF4D5280u;
    static constexpr ::std::uintptr_t kRva_get_CdnIpv6Enable = 0xF4D5290u;
    static constexpr ::std::uintptr_t kRva_set_CdnIpv6Enable = 0xF4D52A0u;
    static constexpr ::std::uintptr_t kRva_get_CloseRedeemCode = 0xF4D52B0u;
    static constexpr ::std::uintptr_t kRva_set_CloseRedeemCode = 0xF4D52C0u;
    static constexpr ::std::uintptr_t kRva_get_AndroidMiddlePackageEnable = 0xF4D52D0u;
    static constexpr ::std::uintptr_t kRva_set_AndroidMiddlePackageEnable = 0xF4D52E0u;
    static constexpr ::std::uintptr_t kRva_get_OnlineReplayUploadUrl = 0xF4D52F0u;
    static constexpr ::std::uintptr_t kRva_set_OnlineReplayUploadUrl = 0xF4D5300u;
    static constexpr ::std::uintptr_t kRva_get_OnlineReplayDownloadUrl = 0xF4D5310u;
    static constexpr ::std::uintptr_t kRva_set_OnlineReplayDownloadUrl = 0xF4D5320u;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnQuestionnaireAUrl = 0xF4D5330u;
    static constexpr ::std::uintptr_t kRva_set_PlayerReturnQuestionnaireAUrl = 0xF4D5340u;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnQuestionnaireBUrl = 0xF4D5350u;
    static constexpr ::std::uintptr_t kRva_set_PlayerReturnQuestionnaireBUrl = 0xF4D5360u;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnInviteH5URL = 0xF4D5370u;
    static constexpr ::std::uintptr_t kRva_set_PlayerReturnInviteH5URL = 0xF4D5380u;
    static constexpr ::std::uintptr_t kRva_get_GameStartCustomerServiceUrl = 0xF4D5390u;
    static constexpr ::std::uintptr_t kRva_set_GameStartCustomerServiceUrl = 0xF4D53A0u;
    static constexpr ::std::uintptr_t kRva_get_BanAppealUrl = 0xF4D53B0u;
    static constexpr ::std::uintptr_t kRva_set_BanAppealUrl = 0xF4D53C0u;
    static constexpr ::std::uintptr_t kRva_get_RogueMagicH5URL = 0xF4D53D0u;
    static constexpr ::std::uintptr_t kRva_set_RogueMagicH5URL = 0xF4D53E0u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournH5URL = 0xF4D53F0u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournH5URL = 0xF4D5400u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournNoticeID = 0xF4D5410u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournNoticeID = 0xF4D5420u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournNoticePicType = 0xF4D5430u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournNoticePicType = 0xF4D5440u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournBuildRefStaticDataURLPrefix = 0xF4D5450u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournBuildRefStaticDataURLPrefix = 0xF4D5460u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournBuildRefH5URL = 0xF4D5470u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournBuildRefH5URL = 0xF4D5480u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournBuildRefAPIReqColorHeaderKey = 0xF4D5490u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournBuildRefAPIReqColorHeaderKey = 0xF4D54A0u;
    static constexpr ::std::uintptr_t kRva_get_RogueTournBuildRefAPIReqColorHeaderValue = 0xF4D54B0u;
    static constexpr ::std::uintptr_t kRva_set_RogueTournBuildRefAPIReqColorHeaderValue = 0xF4D54C0u;
    static constexpr ::std::uintptr_t kRva_get_GridFightGameRefCdnUrl = 0xF4D54D0u;
    static constexpr ::std::uintptr_t kRva_set_GridFightGameRefCdnUrl = 0xF4D54E0u;
    static constexpr ::std::uintptr_t kRva_get_GridFightGameRefH5Url = 0xF4D54F0u;
    static constexpr ::std::uintptr_t kRva_set_GridFightGameRefH5Url = 0xF4D5500u;
    static constexpr ::std::uintptr_t kRva_get_GridFightIntroH5Url = 0xF4D5510u;
    static constexpr ::std::uintptr_t kRva_set_GridFightIntroH5Url = 0xF4D5520u;
    static constexpr ::std::uintptr_t kRva_get_GridFightGameRefColorHeaderKey = 0xF4D5530u;
    static constexpr ::std::uintptr_t kRva_set_GridFightGameRefColorHeaderKey = 0xF4D5540u;
    static constexpr ::std::uintptr_t kRva_get_GridFightGameRefColorHeaderValue = 0xF4D5550u;
    static constexpr ::std::uintptr_t kRva_set_GridFightGameRefColorHeaderValue = 0xF4D5560u;
    static constexpr ::std::uintptr_t kRva_get_TcpdReservationUrl = 0xF4D5570u;
    static constexpr ::std::uintptr_t kRva_set_TcpdReservationUrl = 0xF4D5580u;
    static constexpr ::std::uintptr_t kRva_get_TcpdGameUrl = 0xF4D5590u;
    static constexpr ::std::uintptr_t kRva_set_TcpdGameUrl = 0xF4D55A0u;
    static constexpr ::std::uintptr_t kRva_get_TcpdDomainUrl = 0xF4D55B0u;
    static constexpr ::std::uintptr_t kRva_set_TcpdDomainUrl = 0xF4D55C0u;
    static constexpr ::std::uintptr_t kRva_get_FtcSwitch = 0xF4D55D0u;
    static constexpr ::std::uintptr_t kRva_set_FtcSwitch = 0xF4D55E0u;
    static constexpr ::std::uintptr_t kRva_m_ParseServerDispatchData = 0xF4D55F0u;
    static constexpr ::std::uintptr_t kRva_m_ParseServerStopInfo = 0xF4D6850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerDispatchData_TypeDefinitionIndex = 72575u;
#pragma pack(push, 1)
class ServerDispatchData : public ::Il2CppObject {
public:
    ::EPFAOLJKOOK* GateServerAddress; // 0x10
    ::System::String* m_OnlineReplayDownloadUrl_k_u_BackingField; // 0x18
    ::System::String* m_BanAppealUrl_k_u_BackingField; // 0x20
    ::System::String* m_RogueMagicH5URL_k_u_BackingField; // 0x28
    ::System::String* m_RogueTournBuildRefAPIReqColorHeaderKey_k_u_BackingField; // 0x30
    ::System::String* m_RogueTournBuildRefH5URL_k_u_BackingField; // 0x38
    ::System::String* m_GridFightGameRefColorHeaderValue_k_u_BackingField; // 0x40
    ::System::String* m_BaseAssetBundleVersionUpdateUrl_k_u_BackingField; // 0x48
    ::System::String* m_AssetBundleVersionUpdateUrl; // 0x50
    ::System::String* m_LuaBundleVersionUpdateUrl; // 0x58
    ::System::String* m_GameStartCustomerServiceUrl_k_u_BackingField; // 0x60
    ::Il2CppDictionary<::System::String*, ::System::String*>* ServerUrlDict; // 0x68
    ::System::String* m_PlayerReturnQuestionnaireAUrl_k_u_BackingField; // 0x70
    ::System::String* m_OnlineReplayUploadUrl_k_u_BackingField; // 0x78
    ::System::String* _predownloadUpdateUrl; // 0x80
    ::System::String* m_AsbReloginDesc; // 0x88
    ::System::String* m_GridFightGameRefCdnUrl_k_u_BackingField; // 0x90
    ::System::String* m_PlayerReturnInviteH5URL_k_u_BackingField; // 0x98
    ::System::String* m_DesignDataReloginDesc; // 0xA0
    ::System::String* m_RogueTournBuildRefStaticDataURLPrefix_k_u_BackingField; // 0xA8
    ::System::String* m_GridFightGameRefColorHeaderKey_k_u_BackingField; // 0xB0
    ::RPG::Client::ServerStopInfo* StopInfo; // 0xB8
    ::System::String* m_VideoBundleVersionUpdateUrl; // 0xC0
    ::System::String* m_IFixPatchRevision_k_u_BackingField; // 0xC8
    ::System::String* m_AudioBundleVersionUpdateUrl; // 0xD0
    ::System::String* m_IFixPatchVersionUpdateUrl; // 0xD8
    ::System::String* m_GridFightIntroH5Url_k_u_BackingField; // 0xE0
    ::System::String* m_RogueTournBuildRefAPIReqColorHeaderValue_k_u_BackingField; // 0xE8
    ::System::String* m_RogueTournH5URL_k_u_BackingField; // 0xF0
    ::System::String* m_GridFightGameRefH5Url_k_u_BackingField; // 0xF8
    ::System::String* loginWhiteMsg; // 0x100
    ::System::String* m_TcpdGameUrl_k_u_BackingField; // 0x108
    ::System::String* m_TcpdReservationUrl_k_u_BackingField; // 0x110
    ::System::String* LuaPatchVersion; // 0x118
    ::System::String* m_DesignDataBundleVersionUpdateUrl; // 0x120
    ::System::String* Name; // 0x128
    ::System::String* m_PlayerReturnQuestionnaireBUrl_k_u_BackingField; // 0x130
    ::System::String* m_TcpdDomainUrl_k_u_BackingField; // 0x138
    ::JAEJPFGMAAO m_AsbReloginType; // 0x140
    ::System::Boolean m_IOSExam_k_u_BackingField; // 0x144
    ::System::Boolean EnableSaveReplayFile; // 0x145
    ::System::Boolean ForbidRecharge; // 0x146
    ::System::Boolean m_WatermarkEnable_k_u_BackingField; // 0x147
    ::System::Boolean EnableUploadBattleLog; // 0x148
    ::System::Boolean m_MTPSwitch_k_u_BackingField; // 0x149
    ::System::Boolean UseTcp; // 0x14A
    ::System::Boolean m_FtcSwitch_k_u_BackingField; // 0x14B
    ::System::UInt32 m_CdnIpv6Enable_k_u_BackingField; // 0x14C
    ::System::Boolean m_CloseRedeemCode_k_u_BackingField; // 0x150
    ::System::Boolean m_NetworkDiagnostic_k_u_BackingField; // 0x151
    ::System::Boolean EnablePredownload; // 0x152
    ::System::Boolean m_EventTrackingOpen_k_u_BackingField; // 0x153
    ::System::UInt16 Port; // 0x154
    ::System::Boolean EnableAudioBundleVersionUpdate; // 0x156
    ::System::Boolean EnableAssetBundleVersionUpdate; // 0x157
    ::JAEJPFGMAAO m_DesignDataReloginType; // 0x158
    ::System::UInt32 m_RogueTournNoticeID_k_u_BackingField; // 0x15C
    ::System::UInt32 m_RogueTournNoticePicType_k_u_BackingField; // 0x160
    ::System::Boolean EnableLuaBundleVersionUpdate; // 0x164
    ::System::Boolean EnableVideoBundleVersionUpdate; // 0x165
    ::System::Boolean EnableDesignDataBundleVersionUpdate; // 0x166
    ::System::Boolean m_AndroidMiddlePackageEnable_k_u_BackingField; // 0x167
    ::RPG::Client::ServerDispatchReturnCode DispatchInfo; // 0x168
    ::std::uint8_t _tail_pad_0x16C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IFixPatchRevision = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IFixPatchRevision { static constexpr ::std::uintptr_t rva = 0xF4D4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IFixPatchRevision"; using Fn = Fn_get_IFixPatchRevision; };
    ::System::String* get_IFixPatchRevision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_IFIXPATCHREVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_IFIXPATCHREVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IFixPatchRevision = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IFixPatchRevision { static constexpr ::std::uintptr_t rva = 0xF4D4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IFixPatchRevision"; using Fn = Fn_set_IFixPatchRevision; };
    ::System::Void set_IFixPatchRevision(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_IFIXPATCHREVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_IFIXPATCHREVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PredownloadUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PredownloadUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PredownloadUpdateUrl"; using Fn = Fn_get_PredownloadUpdateUrl; };
    ::System::String* get_PredownloadUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_PREDOWNLOADUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_PREDOWNLOADUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PredownloadUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PredownloadUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PredownloadUpdateUrl"; using Fn = Fn_set_PredownloadUpdateUrl; };
    ::System::Void set_PredownloadUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_PREDOWNLOADUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_PREDOWNLOADUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsIOSApprovalPackage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIOSApprovalPackage { static constexpr ::std::uintptr_t rva = 0xF4D4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIOSApprovalPackage"; using Fn = Fn_get_IsIOSApprovalPackage; };
    ::System::Boolean get_IsIOSApprovalPackage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISIOSAPPROVALPACKAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISIOSAPPROVALPACKAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowServerCloseURL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowServerCloseURL { static constexpr ::std::uintptr_t rva = 0xF4D4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowServerCloseURL"; using Fn = Fn_get_ShowServerCloseURL; };
    ::System::Boolean get_ShowServerCloseURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_SHOWSERVERCLOSEURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_SHOWSERVERCLOSEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOfficialCommunityURL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOfficialCommunityURL { static constexpr ::std::uintptr_t rva = 0xF4D4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOfficialCommunityURL"; using Fn = Fn_get_HasOfficialCommunityURL; };
    ::System::Boolean get_HasOfficialCommunityURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_HASOFFICIALCOMMUNITYURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_HASOFFICIALCOMMUNITYURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCloudGameUrl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCloudGameUrl { static constexpr ::std::uintptr_t rva = 0xF4D4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCloudGameUrl"; using Fn = Fn_get_HasCloudGameUrl; };
    ::System::Boolean get_HasCloudGameUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_HASCLOUDGAMEURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_HASCLOUDGAMEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DesignDataBundleVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignDataBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignDataBundleVersionUpdateUrl"; using Fn = Fn_get_DesignDataBundleVersionUpdateUrl; };
    ::System::String* get_DesignDataBundleVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATABUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATABUNDLEVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignDataBundleVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DesignDataBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignDataBundleVersionUpdateUrl"; using Fn = Fn_set_DesignDataBundleVersionUpdateUrl; };
    ::System::Void set_DesignDataBundleVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATABUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATABUNDLEVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetBundleVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetBundleVersionUpdateUrl"; using Fn = Fn_get_AssetBundleVersionUpdateUrl; };
    ::System::String* get_AssetBundleVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ASSETBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ASSETBUNDLEVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetBundleVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetBundleVersionUpdateUrl"; using Fn = Fn_set_AssetBundleVersionUpdateUrl; };
    ::System::Void set_AssetBundleVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ASSETBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ASSETBUNDLEVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAssetBundleVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAssetBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAssetBundleVersionUpdateUrl"; using Fn = Fn_get_BaseAssetBundleVersionUpdateUrl; };
    ::System::String* get_BaseAssetBundleVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_BASEASSETBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_BASEASSETBUNDLEVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAssetBundleVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BaseAssetBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAssetBundleVersionUpdateUrl"; using Fn = Fn_set_BaseAssetBundleVersionUpdateUrl; };
    ::System::Void set_BaseAssetBundleVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_BASEASSETBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_BASEASSETBUNDLEVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LuaBundleVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuaBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuaBundleVersionUpdateUrl"; using Fn = Fn_get_LuaBundleVersionUpdateUrl; };
    ::System::String* get_LuaBundleVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_LUABUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_LUABUNDLEVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LuaBundleVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LuaBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LuaBundleVersionUpdateUrl"; using Fn = Fn_set_LuaBundleVersionUpdateUrl; };
    ::System::Void set_LuaBundleVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_LUABUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_LUABUNDLEVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VideoBundleVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoBundleVersionUpdateUrl"; using Fn = Fn_get_VideoBundleVersionUpdateUrl; };
    ::System::String* get_VideoBundleVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_VIDEOBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_VIDEOBUNDLEVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VideoBundleVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_VideoBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoBundleVersionUpdateUrl"; using Fn = Fn_set_VideoBundleVersionUpdateUrl; };
    ::System::Void set_VideoBundleVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_VIDEOBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_VIDEOBUNDLEVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioBundleVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioBundleVersionUpdateUrl"; using Fn = Fn_get_AudioBundleVersionUpdateUrl; };
    ::System::String* get_AudioBundleVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_AUDIOBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_AUDIOBUNDLEVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioBundleVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudioBundleVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioBundleVersionUpdateUrl"; using Fn = Fn_set_AudioBundleVersionUpdateUrl; };
    ::System::Void set_AudioBundleVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_AUDIOBUNDLEVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_AUDIOBUNDLEVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IFixPatchVersionUpdateUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IFixPatchVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IFixPatchVersionUpdateUrl"; using Fn = Fn_get_IFixPatchVersionUpdateUrl; };
    ::System::String* get_IFixPatchVersionUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_IFIXPATCHVERSIONUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_IFIXPATCHVERSIONUPDATEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IFixPatchVersionUpdateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IFixPatchVersionUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF4D4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IFixPatchVersionUpdateUrl"; using Fn = Fn_set_IFixPatchVersionUpdateUrl; };
    ::System::Void set_IFixPatchVersionUpdateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_IFIXPATCHVERSIONUPDATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_IFIXPATCHVERSIONUPDATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DesignDataBundleVersionUpdateUrlWithSuffix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignDataBundleVersionUpdateUrlWithSuffix { static constexpr ::std::uintptr_t rva = 0xF4D4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignDataBundleVersionUpdateUrlWithSuffix"; using Fn = Fn_get_DesignDataBundleVersionUpdateUrlWithSuffix; };
    ::System::String* get_DesignDataBundleVersionUpdateUrlWithSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATABUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATABUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetBundleVersionUpdateUrlWithSuffix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetBundleVersionUpdateUrlWithSuffix { static constexpr ::std::uintptr_t rva = 0xF4D4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetBundleVersionUpdateUrlWithSuffix"; using Fn = Fn_get_AssetBundleVersionUpdateUrlWithSuffix; };
    ::System::String* get_AssetBundleVersionUpdateUrlWithSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ASSETBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ASSETBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuaBundleVersionUpdateUrlWithSuffix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuaBundleVersionUpdateUrlWithSuffix { static constexpr ::std::uintptr_t rva = 0xF4D5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuaBundleVersionUpdateUrlWithSuffix"; using Fn = Fn_get_LuaBundleVersionUpdateUrlWithSuffix; };
    ::System::String* get_LuaBundleVersionUpdateUrlWithSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_LUABUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_LUABUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoBundleVersionUpdateUrlWithSuffix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoBundleVersionUpdateUrlWithSuffix { static constexpr ::std::uintptr_t rva = 0xF4D5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoBundleVersionUpdateUrlWithSuffix"; using Fn = Fn_get_VideoBundleVersionUpdateUrlWithSuffix; };
    ::System::String* get_VideoBundleVersionUpdateUrlWithSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_VIDEOBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_VIDEOBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioBundleVersionUpdateUrlWithSuffix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioBundleVersionUpdateUrlWithSuffix { static constexpr ::std::uintptr_t rva = 0xF4D5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioBundleVersionUpdateUrlWithSuffix"; using Fn = Fn_get_AudioBundleVersionUpdateUrlWithSuffix; };
    ::System::String* get_AudioBundleVersionUpdateUrlWithSuffix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_AUDIOBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_AUDIOBUNDLEVERSIONUPDATEURLWITHSUFFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xF4D5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStop { static constexpr ::std::uintptr_t rva = 0xF4D5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStop"; using Fn = Fn_get_IsStop; };
    ::System::Boolean get_IsStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISSTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISSTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGateInvalid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGateInvalid { static constexpr ::std::uintptr_t rva = 0xF4D5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGateInvalid"; using Fn = Fn_get_IsGateInvalid; };
    ::System::Boolean get_IsGateInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISGATEINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISGATEINVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DesignDataReloginType = ::JAEJPFGMAAO (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignDataReloginType { static constexpr ::std::uintptr_t rva = 0xF4D5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignDataReloginType"; using Fn = Fn_get_DesignDataReloginType; };
    ::JAEJPFGMAAO get_DesignDataReloginType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATARELOGINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JAEJPFGMAAO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATARELOGINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignDataReloginType = ::System::Void (*)(void*, ::JAEJPFGMAAO, const ::MethodInfo*);
    struct Hook_set_DesignDataReloginType { static constexpr ::std::uintptr_t rva = 0xF4D5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignDataReloginType"; using Fn = Fn_set_DesignDataReloginType; };
    ::System::Void set_DesignDataReloginType(::JAEJPFGMAAO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATARELOGINTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAEJPFGMAAO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATARELOGINTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDesignDataNeedKick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDesignDataNeedKick { static constexpr ::std::uintptr_t rva = 0xF4D5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDesignDataNeedKick"; using Fn = Fn_get_IsDesignDataNeedKick; };
    ::System::Boolean get_IsDesignDataNeedKick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATANEEDKICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATANEEDKICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDesignDataForceKick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDesignDataForceKick { static constexpr ::std::uintptr_t rva = 0xF4D50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDesignDataForceKick"; using Fn = Fn_get_IsDesignDataForceKick; };
    ::System::Boolean get_IsDesignDataForceKick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATAFORCEKICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATAFORCEKICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDesignDataIdleKick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDesignDataIdleKick { static constexpr ::std::uintptr_t rva = 0xF4D50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDesignDataIdleKick"; using Fn = Fn_get_IsDesignDataIdleKick; };
    ::System::Boolean get_IsDesignDataIdleKick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATAIDLEKICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISDESIGNDATAIDLEKICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DesignDataReloginDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignDataReloginDesc { static constexpr ::std::uintptr_t rva = 0xF4D50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignDataReloginDesc"; using Fn = Fn_get_DesignDataReloginDesc; };
    ::System::String* get_DesignDataReloginDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATARELOGINDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_DESIGNDATARELOGINDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignDataReloginDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DesignDataReloginDesc { static constexpr ::std::uintptr_t rva = 0xF4D5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignDataReloginDesc"; using Fn = Fn_set_DesignDataReloginDesc; };
    ::System::Void set_DesignDataReloginDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATARELOGINDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_DESIGNDATARELOGINDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsbReloginType = ::JAEJPFGMAAO (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsbReloginType { static constexpr ::std::uintptr_t rva = 0xF4D5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsbReloginType"; using Fn = Fn_get_AsbReloginType; };
    ::JAEJPFGMAAO get_AsbReloginType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ASBRELOGINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JAEJPFGMAAO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ASBRELOGINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsbReloginType = ::System::Void (*)(void*, ::JAEJPFGMAAO, const ::MethodInfo*);
    struct Hook_set_AsbReloginType { static constexpr ::std::uintptr_t rva = 0xF4D5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsbReloginType"; using Fn = Fn_set_AsbReloginType; };
    ::System::Void set_AsbReloginType(::JAEJPFGMAAO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ASBRELOGINTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAEJPFGMAAO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ASBRELOGINTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAsbNeedKick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAsbNeedKick { static constexpr ::std::uintptr_t rva = 0xF4D5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAsbNeedKick"; using Fn = Fn_get_IsAsbNeedKick; };
    ::System::Boolean get_IsAsbNeedKick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBNEEDKICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBNEEDKICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAsbForceKick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAsbForceKick { static constexpr ::std::uintptr_t rva = 0xF4D5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAsbForceKick"; using Fn = Fn_get_IsAsbForceKick; };
    ::System::Boolean get_IsAsbForceKick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBFORCEKICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBFORCEKICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAsbIdleKick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAsbIdleKick { static constexpr ::std::uintptr_t rva = 0xF4D5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAsbIdleKick"; using Fn = Fn_get_IsAsbIdleKick; };
    ::System::Boolean get_IsAsbIdleKick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBIDLEKICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISASBIDLEKICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLuaSilentUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLuaSilentUpdate { static constexpr ::std::uintptr_t rva = 0xF4D51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLuaSilentUpdate"; using Fn = Fn_get_IsLuaSilentUpdate; };
    ::System::Boolean get_IsLuaSilentUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ISLUASILENTUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ISLUASILENTUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsbReloginDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsbReloginDesc { static constexpr ::std::uintptr_t rva = 0xF4D51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsbReloginDesc"; using Fn = Fn_get_AsbReloginDesc; };
    ::System::String* get_AsbReloginDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ASBRELOGINDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ASBRELOGINDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsbReloginDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AsbReloginDesc { static constexpr ::std::uintptr_t rva = 0xF4D51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsbReloginDesc"; using Fn = Fn_set_AsbReloginDesc; };
    ::System::Void set_AsbReloginDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ASBRELOGINDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ASBRELOGINDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoginWhiteMsg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginWhiteMsg { static constexpr ::std::uintptr_t rva = 0xF4D51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginWhiteMsg"; using Fn = Fn_get_LoginWhiteMsg; };
    ::System::String* get_LoginWhiteMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_LOGINWHITEMSG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_LOGINWHITEMSG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoginWhiteMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LoginWhiteMsg { static constexpr ::std::uintptr_t rva = 0xF4D51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoginWhiteMsg"; using Fn = Fn_set_LoginWhiteMsg; };
    ::System::Void set_LoginWhiteMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_LOGINWHITEMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_LOGINWHITEMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NetworkDiagnostic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkDiagnostic { static constexpr ::std::uintptr_t rva = 0xF4D51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NetworkDiagnostic"; using Fn = Fn_get_NetworkDiagnostic; };
    ::System::Boolean get_NetworkDiagnostic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_NETWORKDIAGNOSTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_NETWORKDIAGNOSTIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NetworkDiagnostic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NetworkDiagnostic { static constexpr ::std::uintptr_t rva = 0xF4D5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NetworkDiagnostic"; using Fn = Fn_set_NetworkDiagnostic; };
    ::System::Void set_NetworkDiagnostic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_NETWORKDIAGNOSTIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_NETWORKDIAGNOSTIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MTPSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MTPSwitch { static constexpr ::std::uintptr_t rva = 0xF4D5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MTPSwitch"; using Fn = Fn_get_MTPSwitch; };
    ::System::Boolean get_MTPSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_MTPSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_MTPSWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MTPSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MTPSwitch { static constexpr ::std::uintptr_t rva = 0xF4D5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MTPSwitch"; using Fn = Fn_set_MTPSwitch; };
    ::System::Void set_MTPSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_MTPSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_MTPSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WatermarkEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WatermarkEnable { static constexpr ::std::uintptr_t rva = 0xF4D5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WatermarkEnable"; using Fn = Fn_get_WatermarkEnable; };
    ::System::Boolean get_WatermarkEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_WATERMARKENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_WATERMARKENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WatermarkEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WatermarkEnable { static constexpr ::std::uintptr_t rva = 0xF4D5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WatermarkEnable"; using Fn = Fn_set_WatermarkEnable; };
    ::System::Void set_WatermarkEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_WATERMARKENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_WATERMARKENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventTrackingOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTrackingOpen { static constexpr ::std::uintptr_t rva = 0xF4D5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTrackingOpen"; using Fn = Fn_get_EventTrackingOpen; };
    ::System::Boolean get_EventTrackingOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_EVENTTRACKINGOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_EVENTTRACKINGOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventTrackingOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EventTrackingOpen { static constexpr ::std::uintptr_t rva = 0xF4D5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventTrackingOpen"; using Fn = Fn_set_EventTrackingOpen; };
    ::System::Void set_EventTrackingOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_EVENTTRACKINGOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_EVENTTRACKINGOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IOSExam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IOSExam { static constexpr ::std::uintptr_t rva = 0xF4D5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IOSExam"; using Fn = Fn_get_IOSExam; };
    ::System::Boolean get_IOSExam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_IOSEXAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_IOSEXAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IOSExam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IOSExam { static constexpr ::std::uintptr_t rva = 0xF4D5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IOSExam"; using Fn = Fn_set_IOSExam; };
    ::System::Void set_IOSExam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_IOSEXAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_IOSEXAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CdnIpv6Enable = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CdnIpv6Enable { static constexpr ::std::uintptr_t rva = 0xF4D5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CdnIpv6Enable"; using Fn = Fn_get_CdnIpv6Enable; };
    ::System::UInt32 get_CdnIpv6Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_CDNIPV6ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_CDNIPV6ENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CdnIpv6Enable = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CdnIpv6Enable { static constexpr ::std::uintptr_t rva = 0xF4D52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CdnIpv6Enable"; using Fn = Fn_set_CdnIpv6Enable; };
    ::System::Void set_CdnIpv6Enable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_CDNIPV6ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_CDNIPV6ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseRedeemCode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseRedeemCode { static constexpr ::std::uintptr_t rva = 0xF4D52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseRedeemCode"; using Fn = Fn_get_CloseRedeemCode; };
    ::System::Boolean get_CloseRedeemCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_CLOSEREDEEMCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_CLOSEREDEEMCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseRedeemCode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseRedeemCode { static constexpr ::std::uintptr_t rva = 0xF4D52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseRedeemCode"; using Fn = Fn_set_CloseRedeemCode; };
    ::System::Void set_CloseRedeemCode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_CLOSEREDEEMCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_CLOSEREDEEMCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AndroidMiddlePackageEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AndroidMiddlePackageEnable { static constexpr ::std::uintptr_t rva = 0xF4D52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AndroidMiddlePackageEnable"; using Fn = Fn_get_AndroidMiddlePackageEnable; };
    ::System::Boolean get_AndroidMiddlePackageEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ANDROIDMIDDLEPACKAGEENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ANDROIDMIDDLEPACKAGEENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AndroidMiddlePackageEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AndroidMiddlePackageEnable { static constexpr ::std::uintptr_t rva = 0xF4D52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AndroidMiddlePackageEnable"; using Fn = Fn_set_AndroidMiddlePackageEnable; };
    ::System::Void set_AndroidMiddlePackageEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ANDROIDMIDDLEPACKAGEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ANDROIDMIDDLEPACKAGEENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnlineReplayUploadUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlineReplayUploadUrl { static constexpr ::std::uintptr_t rva = 0xF4D52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlineReplayUploadUrl"; using Fn = Fn_get_OnlineReplayUploadUrl; };
    ::System::String* get_OnlineReplayUploadUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ONLINEREPLAYUPLOADURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ONLINEREPLAYUPLOADURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnlineReplayUploadUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OnlineReplayUploadUrl { static constexpr ::std::uintptr_t rva = 0xF4D5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnlineReplayUploadUrl"; using Fn = Fn_set_OnlineReplayUploadUrl; };
    ::System::Void set_OnlineReplayUploadUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ONLINEREPLAYUPLOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ONLINEREPLAYUPLOADURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnlineReplayDownloadUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlineReplayDownloadUrl { static constexpr ::std::uintptr_t rva = 0xF4D5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlineReplayDownloadUrl"; using Fn = Fn_get_OnlineReplayDownloadUrl; };
    ::System::String* get_OnlineReplayDownloadUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ONLINEREPLAYDOWNLOADURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ONLINEREPLAYDOWNLOADURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnlineReplayDownloadUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OnlineReplayDownloadUrl { static constexpr ::std::uintptr_t rva = 0xF4D5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnlineReplayDownloadUrl"; using Fn = Fn_set_OnlineReplayDownloadUrl; };
    ::System::Void set_OnlineReplayDownloadUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ONLINEREPLAYDOWNLOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ONLINEREPLAYDOWNLOADURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerReturnQuestionnaireAUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnQuestionnaireAUrl { static constexpr ::std::uintptr_t rva = 0xF4D5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnQuestionnaireAUrl"; using Fn = Fn_get_PlayerReturnQuestionnaireAUrl; };
    ::System::String* get_PlayerReturnQuestionnaireAUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNQUESTIONNAIREAURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNQUESTIONNAIREAURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerReturnQuestionnaireAUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerReturnQuestionnaireAUrl { static constexpr ::std::uintptr_t rva = 0xF4D5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerReturnQuestionnaireAUrl"; using Fn = Fn_set_PlayerReturnQuestionnaireAUrl; };
    ::System::Void set_PlayerReturnQuestionnaireAUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNQUESTIONNAIREAURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNQUESTIONNAIREAURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerReturnQuestionnaireBUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnQuestionnaireBUrl { static constexpr ::std::uintptr_t rva = 0xF4D5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnQuestionnaireBUrl"; using Fn = Fn_get_PlayerReturnQuestionnaireBUrl; };
    ::System::String* get_PlayerReturnQuestionnaireBUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNQUESTIONNAIREBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNQUESTIONNAIREBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerReturnQuestionnaireBUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerReturnQuestionnaireBUrl { static constexpr ::std::uintptr_t rva = 0xF4D5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerReturnQuestionnaireBUrl"; using Fn = Fn_set_PlayerReturnQuestionnaireBUrl; };
    ::System::Void set_PlayerReturnQuestionnaireBUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNQUESTIONNAIREBURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNQUESTIONNAIREBURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerReturnInviteH5URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnInviteH5URL { static constexpr ::std::uintptr_t rva = 0xF4D5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnInviteH5URL"; using Fn = Fn_get_PlayerReturnInviteH5URL; };
    ::System::String* get_PlayerReturnInviteH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNINVITEH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_PLAYERRETURNINVITEH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerReturnInviteH5URL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerReturnInviteH5URL { static constexpr ::std::uintptr_t rva = 0xF4D5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerReturnInviteH5URL"; using Fn = Fn_set_PlayerReturnInviteH5URL; };
    ::System::Void set_PlayerReturnInviteH5URL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNINVITEH5URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_PLAYERRETURNINVITEH5URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameStartCustomerServiceUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameStartCustomerServiceUrl { static constexpr ::std::uintptr_t rva = 0xF4D5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameStartCustomerServiceUrl"; using Fn = Fn_get_GameStartCustomerServiceUrl; };
    ::System::String* get_GameStartCustomerServiceUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_GAMESTARTCUSTOMERSERVICEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_GAMESTARTCUSTOMERSERVICEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameStartCustomerServiceUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GameStartCustomerServiceUrl { static constexpr ::std::uintptr_t rva = 0xF4D53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameStartCustomerServiceUrl"; using Fn = Fn_set_GameStartCustomerServiceUrl; };
    ::System::Void set_GameStartCustomerServiceUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_GAMESTARTCUSTOMERSERVICEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_GAMESTARTCUSTOMERSERVICEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BanAppealUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BanAppealUrl { static constexpr ::std::uintptr_t rva = 0xF4D53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BanAppealUrl"; using Fn = Fn_get_BanAppealUrl; };
    ::System::String* get_BanAppealUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_BANAPPEALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_BANAPPEALURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BanAppealUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BanAppealUrl { static constexpr ::std::uintptr_t rva = 0xF4D53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BanAppealUrl"; using Fn = Fn_set_BanAppealUrl; };
    ::System::Void set_BanAppealUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_BANAPPEALURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_BANAPPEALURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueMagicH5URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueMagicH5URL { static constexpr ::std::uintptr_t rva = 0xF4D53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueMagicH5URL"; using Fn = Fn_get_RogueMagicH5URL; };
    ::System::String* get_RogueMagicH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUEMAGICH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUEMAGICH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueMagicH5URL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RogueMagicH5URL { static constexpr ::std::uintptr_t rva = 0xF4D53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueMagicH5URL"; using Fn = Fn_set_RogueMagicH5URL; };
    ::System::Void set_RogueMagicH5URL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUEMAGICH5URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUEMAGICH5URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournH5URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournH5URL { static constexpr ::std::uintptr_t rva = 0xF4D53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournH5URL"; using Fn = Fn_get_RogueTournH5URL; };
    ::System::String* get_RogueTournH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournH5URL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RogueTournH5URL { static constexpr ::std::uintptr_t rva = 0xF4D5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournH5URL"; using Fn = Fn_set_RogueTournH5URL; };
    ::System::Void set_RogueTournH5URL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNH5URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNH5URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournNoticeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournNoticeID { static constexpr ::std::uintptr_t rva = 0xF4D5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournNoticeID"; using Fn = Fn_get_RogueTournNoticeID; };
    ::System::UInt32 get_RogueTournNoticeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNNOTICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNNOTICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournNoticeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueTournNoticeID { static constexpr ::std::uintptr_t rva = 0xF4D5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournNoticeID"; using Fn = Fn_set_RogueTournNoticeID; };
    ::System::Void set_RogueTournNoticeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNNOTICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNNOTICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournNoticePicType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournNoticePicType { static constexpr ::std::uintptr_t rva = 0xF4D5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournNoticePicType"; using Fn = Fn_get_RogueTournNoticePicType; };
    ::System::UInt32 get_RogueTournNoticePicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNNOTICEPICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNNOTICEPICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournNoticePicType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueTournNoticePicType { static constexpr ::std::uintptr_t rva = 0xF4D5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournNoticePicType"; using Fn = Fn_set_RogueTournNoticePicType; };
    ::System::Void set_RogueTournNoticePicType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNNOTICEPICTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNNOTICEPICTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournBuildRefStaticDataURLPrefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournBuildRefStaticDataURLPrefix { static constexpr ::std::uintptr_t rva = 0xF4D5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournBuildRefStaticDataURLPrefix"; using Fn = Fn_get_RogueTournBuildRefStaticDataURLPrefix; };
    ::System::String* get_RogueTournBuildRefStaticDataURLPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFSTATICDATAURLPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFSTATICDATAURLPREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournBuildRefStaticDataURLPrefix = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RogueTournBuildRefStaticDataURLPrefix { static constexpr ::std::uintptr_t rva = 0xF4D5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournBuildRefStaticDataURLPrefix"; using Fn = Fn_set_RogueTournBuildRefStaticDataURLPrefix; };
    ::System::Void set_RogueTournBuildRefStaticDataURLPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFSTATICDATAURLPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFSTATICDATAURLPREFIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournBuildRefH5URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournBuildRefH5URL { static constexpr ::std::uintptr_t rva = 0xF4D5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournBuildRefH5URL"; using Fn = Fn_get_RogueTournBuildRefH5URL; };
    ::System::String* get_RogueTournBuildRefH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournBuildRefH5URL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RogueTournBuildRefH5URL { static constexpr ::std::uintptr_t rva = 0xF4D5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournBuildRefH5URL"; using Fn = Fn_set_RogueTournBuildRefH5URL; };
    ::System::Void set_RogueTournBuildRefH5URL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFH5URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFH5URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournBuildRefAPIReqColorHeaderKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournBuildRefAPIReqColorHeaderKey { static constexpr ::std::uintptr_t rva = 0xF4D5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournBuildRefAPIReqColorHeaderKey"; using Fn = Fn_get_RogueTournBuildRefAPIReqColorHeaderKey; };
    ::System::String* get_RogueTournBuildRefAPIReqColorHeaderKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFAPIREQCOLORHEADERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFAPIREQCOLORHEADERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournBuildRefAPIReqColorHeaderKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RogueTournBuildRefAPIReqColorHeaderKey { static constexpr ::std::uintptr_t rva = 0xF4D54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournBuildRefAPIReqColorHeaderKey"; using Fn = Fn_set_RogueTournBuildRefAPIReqColorHeaderKey; };
    ::System::Void set_RogueTournBuildRefAPIReqColorHeaderKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFAPIREQCOLORHEADERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFAPIREQCOLORHEADERKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueTournBuildRefAPIReqColorHeaderValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueTournBuildRefAPIReqColorHeaderValue { static constexpr ::std::uintptr_t rva = 0xF4D54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueTournBuildRefAPIReqColorHeaderValue"; using Fn = Fn_get_RogueTournBuildRefAPIReqColorHeaderValue; };
    ::System::String* get_RogueTournBuildRefAPIReqColorHeaderValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFAPIREQCOLORHEADERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_ROGUETOURNBUILDREFAPIREQCOLORHEADERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueTournBuildRefAPIReqColorHeaderValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RogueTournBuildRefAPIReqColorHeaderValue { static constexpr ::std::uintptr_t rva = 0xF4D54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueTournBuildRefAPIReqColorHeaderValue"; using Fn = Fn_set_RogueTournBuildRefAPIReqColorHeaderValue; };
    ::System::Void set_RogueTournBuildRefAPIReqColorHeaderValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFAPIREQCOLORHEADERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_ROGUETOURNBUILDREFAPIREQCOLORHEADERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridFightGameRefCdnUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightGameRefCdnUrl { static constexpr ::std::uintptr_t rva = 0xF4D54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightGameRefCdnUrl"; using Fn = Fn_get_GridFightGameRefCdnUrl; };
    ::System::String* get_GridFightGameRefCdnUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCDNURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCDNURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridFightGameRefCdnUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GridFightGameRefCdnUrl { static constexpr ::std::uintptr_t rva = 0xF4D54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridFightGameRefCdnUrl"; using Fn = Fn_set_GridFightGameRefCdnUrl; };
    ::System::Void set_GridFightGameRefCdnUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCDNURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCDNURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridFightGameRefH5Url = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightGameRefH5Url { static constexpr ::std::uintptr_t rva = 0xF4D54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightGameRefH5Url"; using Fn = Fn_get_GridFightGameRefH5Url; };
    ::System::String* get_GridFightGameRefH5Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridFightGameRefH5Url = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GridFightGameRefH5Url { static constexpr ::std::uintptr_t rva = 0xF4D5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridFightGameRefH5Url"; using Fn = Fn_set_GridFightGameRefH5Url; };
    ::System::Void set_GridFightGameRefH5Url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFH5URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFH5URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridFightIntroH5Url = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightIntroH5Url { static constexpr ::std::uintptr_t rva = 0xF4D5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightIntroH5Url"; using Fn = Fn_get_GridFightIntroH5Url; };
    ::System::String* get_GridFightIntroH5Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTINTROH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTINTROH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridFightIntroH5Url = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GridFightIntroH5Url { static constexpr ::std::uintptr_t rva = 0xF4D5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridFightIntroH5Url"; using Fn = Fn_set_GridFightIntroH5Url; };
    ::System::Void set_GridFightIntroH5Url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTINTROH5URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTINTROH5URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridFightGameRefColorHeaderKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightGameRefColorHeaderKey { static constexpr ::std::uintptr_t rva = 0xF4D5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightGameRefColorHeaderKey"; using Fn = Fn_get_GridFightGameRefColorHeaderKey; };
    ::System::String* get_GridFightGameRefColorHeaderKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCOLORHEADERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCOLORHEADERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridFightGameRefColorHeaderKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GridFightGameRefColorHeaderKey { static constexpr ::std::uintptr_t rva = 0xF4D5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridFightGameRefColorHeaderKey"; using Fn = Fn_set_GridFightGameRefColorHeaderKey; };
    ::System::Void set_GridFightGameRefColorHeaderKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCOLORHEADERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCOLORHEADERKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridFightGameRefColorHeaderValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightGameRefColorHeaderValue { static constexpr ::std::uintptr_t rva = 0xF4D5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightGameRefColorHeaderValue"; using Fn = Fn_get_GridFightGameRefColorHeaderValue; };
    ::System::String* get_GridFightGameRefColorHeaderValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCOLORHEADERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_GRIDFIGHTGAMEREFCOLORHEADERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridFightGameRefColorHeaderValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GridFightGameRefColorHeaderValue { static constexpr ::std::uintptr_t rva = 0xF4D5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridFightGameRefColorHeaderValue"; using Fn = Fn_set_GridFightGameRefColorHeaderValue; };
    ::System::Void set_GridFightGameRefColorHeaderValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCOLORHEADERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_GRIDFIGHTGAMEREFCOLORHEADERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TcpdReservationUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TcpdReservationUrl { static constexpr ::std::uintptr_t rva = 0xF4D5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TcpdReservationUrl"; using Fn = Fn_get_TcpdReservationUrl; };
    ::System::String* get_TcpdReservationUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDRESERVATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDRESERVATIONURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TcpdReservationUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TcpdReservationUrl { static constexpr ::std::uintptr_t rva = 0xF4D5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TcpdReservationUrl"; using Fn = Fn_set_TcpdReservationUrl; };
    ::System::Void set_TcpdReservationUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDRESERVATIONURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDRESERVATIONURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TcpdGameUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TcpdGameUrl { static constexpr ::std::uintptr_t rva = 0xF4D5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TcpdGameUrl"; using Fn = Fn_get_TcpdGameUrl; };
    ::System::String* get_TcpdGameUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDGAMEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDGAMEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TcpdGameUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TcpdGameUrl { static constexpr ::std::uintptr_t rva = 0xF4D55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TcpdGameUrl"; using Fn = Fn_set_TcpdGameUrl; };
    ::System::Void set_TcpdGameUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDGAMEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDGAMEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TcpdDomainUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TcpdDomainUrl { static constexpr ::std::uintptr_t rva = 0xF4D55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TcpdDomainUrl"; using Fn = Fn_get_TcpdDomainUrl; };
    ::System::String* get_TcpdDomainUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDDOMAINURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_TCPDDOMAINURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TcpdDomainUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TcpdDomainUrl { static constexpr ::std::uintptr_t rva = 0xF4D55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TcpdDomainUrl"; using Fn = Fn_set_TcpdDomainUrl; };
    ::System::Void set_TcpdDomainUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDDOMAINURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_TCPDDOMAINURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FtcSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FtcSwitch { static constexpr ::std::uintptr_t rva = 0xF4D55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FtcSwitch"; using Fn = Fn_get_FtcSwitch; };
    ::System::Boolean get_FtcSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_GET_FTCSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_GET_FTCSWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FtcSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FtcSwitch { static constexpr ::std::uintptr_t rva = 0xF4D55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FtcSwitch"; using Fn = Fn_set_FtcSwitch; };
    ::System::Void set_FtcSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_SET_FTCSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_SET_FTCSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseServerDispatchData = ::RPG::Client::ServerDispatchData* (*)(::EBIPBHFLPHL*, const ::MethodInfo*);
    struct Hook_m_ParseServerDispatchData { static constexpr ::std::uintptr_t rva = 0xF4D55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseServerDispatchData"; using Fn = Fn_m_ParseServerDispatchData; };
    static ::RPG::Client::ServerDispatchData* m_ParseServerDispatchData(::EBIPBHFLPHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_PARSESERVERDISPATCHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ServerDispatchData* (*)(::EBIPBHFLPHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_PARSESERVERDISPATCHDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ParseServerStopInfo = ::RPG::Client::ServerStopInfo* (*)(::EBIPBHFLPHL*, const ::MethodInfo*);
    struct Hook_m_ParseServerStopInfo { static constexpr ::std::uintptr_t rva = 0xF4D6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseServerStopInfo"; using Fn = Fn_m_ParseServerStopInfo; };
    static ::RPG::Client::ServerStopInfo* m_ParseServerStopInfo(::EBIPBHFLPHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SERVERDISPATCHDATA_PARSESERVERSTOPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ServerStopInfo* (*)(::EBIPBHFLPHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SERVERDISPATCHDATA_PARSESERVERSTOPINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerDispatchData) == 0x170, "ServerDispatchData size mismatch");
static_assert(offsetof(ServerDispatchData, GateServerAddress) == 0x10, "ServerDispatchData.GateServerAddress offset mismatch");
static_assert(offsetof(ServerDispatchData, m_OnlineReplayDownloadUrl_k_u_BackingField) == 0x18, "ServerDispatchData.m_OnlineReplayDownloadUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_BanAppealUrl_k_u_BackingField) == 0x20, "ServerDispatchData.m_BanAppealUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueMagicH5URL_k_u_BackingField) == 0x28, "ServerDispatchData.m_RogueMagicH5URL_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournBuildRefAPIReqColorHeaderKey_k_u_BackingField) == 0x30, "ServerDispatchData.m_RogueTournBuildRefAPIReqColorHeaderKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournBuildRefH5URL_k_u_BackingField) == 0x38, "ServerDispatchData.m_RogueTournBuildRefH5URL_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_GridFightGameRefColorHeaderValue_k_u_BackingField) == 0x40, "ServerDispatchData.m_GridFightGameRefColorHeaderValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_BaseAssetBundleVersionUpdateUrl_k_u_BackingField) == 0x48, "ServerDispatchData.m_BaseAssetBundleVersionUpdateUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_AssetBundleVersionUpdateUrl) == 0x50, "ServerDispatchData.m_AssetBundleVersionUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, m_LuaBundleVersionUpdateUrl) == 0x58, "ServerDispatchData.m_LuaBundleVersionUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, m_GameStartCustomerServiceUrl_k_u_BackingField) == 0x60, "ServerDispatchData.m_GameStartCustomerServiceUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, ServerUrlDict) == 0x68, "ServerDispatchData.ServerUrlDict offset mismatch");
static_assert(offsetof(ServerDispatchData, m_PlayerReturnQuestionnaireAUrl_k_u_BackingField) == 0x70, "ServerDispatchData.m_PlayerReturnQuestionnaireAUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_OnlineReplayUploadUrl_k_u_BackingField) == 0x78, "ServerDispatchData.m_OnlineReplayUploadUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, _predownloadUpdateUrl) == 0x80, "ServerDispatchData._predownloadUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, m_AsbReloginDesc) == 0x88, "ServerDispatchData.m_AsbReloginDesc offset mismatch");
static_assert(offsetof(ServerDispatchData, m_GridFightGameRefCdnUrl_k_u_BackingField) == 0x90, "ServerDispatchData.m_GridFightGameRefCdnUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_PlayerReturnInviteH5URL_k_u_BackingField) == 0x98, "ServerDispatchData.m_PlayerReturnInviteH5URL_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_DesignDataReloginDesc) == 0xA0, "ServerDispatchData.m_DesignDataReloginDesc offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournBuildRefStaticDataURLPrefix_k_u_BackingField) == 0xA8, "ServerDispatchData.m_RogueTournBuildRefStaticDataURLPrefix_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_GridFightGameRefColorHeaderKey_k_u_BackingField) == 0xB0, "ServerDispatchData.m_GridFightGameRefColorHeaderKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, StopInfo) == 0xB8, "ServerDispatchData.StopInfo offset mismatch");
static_assert(offsetof(ServerDispatchData, m_VideoBundleVersionUpdateUrl) == 0xC0, "ServerDispatchData.m_VideoBundleVersionUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, m_IFixPatchRevision_k_u_BackingField) == 0xC8, "ServerDispatchData.m_IFixPatchRevision_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_AudioBundleVersionUpdateUrl) == 0xD0, "ServerDispatchData.m_AudioBundleVersionUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, m_IFixPatchVersionUpdateUrl) == 0xD8, "ServerDispatchData.m_IFixPatchVersionUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, m_GridFightIntroH5Url_k_u_BackingField) == 0xE0, "ServerDispatchData.m_GridFightIntroH5Url_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournBuildRefAPIReqColorHeaderValue_k_u_BackingField) == 0xE8, "ServerDispatchData.m_RogueTournBuildRefAPIReqColorHeaderValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournH5URL_k_u_BackingField) == 0xF0, "ServerDispatchData.m_RogueTournH5URL_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_GridFightGameRefH5Url_k_u_BackingField) == 0xF8, "ServerDispatchData.m_GridFightGameRefH5Url_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, loginWhiteMsg) == 0x100, "ServerDispatchData.loginWhiteMsg offset mismatch");
static_assert(offsetof(ServerDispatchData, m_TcpdGameUrl_k_u_BackingField) == 0x108, "ServerDispatchData.m_TcpdGameUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_TcpdReservationUrl_k_u_BackingField) == 0x110, "ServerDispatchData.m_TcpdReservationUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, LuaPatchVersion) == 0x118, "ServerDispatchData.LuaPatchVersion offset mismatch");
static_assert(offsetof(ServerDispatchData, m_DesignDataBundleVersionUpdateUrl) == 0x120, "ServerDispatchData.m_DesignDataBundleVersionUpdateUrl offset mismatch");
static_assert(offsetof(ServerDispatchData, Name) == 0x128, "ServerDispatchData.Name offset mismatch");
static_assert(offsetof(ServerDispatchData, m_PlayerReturnQuestionnaireBUrl_k_u_BackingField) == 0x130, "ServerDispatchData.m_PlayerReturnQuestionnaireBUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_TcpdDomainUrl_k_u_BackingField) == 0x138, "ServerDispatchData.m_TcpdDomainUrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_AsbReloginType) == 0x140, "ServerDispatchData.m_AsbReloginType offset mismatch");
static_assert(offsetof(ServerDispatchData, m_IOSExam_k_u_BackingField) == 0x144, "ServerDispatchData.m_IOSExam_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableSaveReplayFile) == 0x145, "ServerDispatchData.EnableSaveReplayFile offset mismatch");
static_assert(offsetof(ServerDispatchData, ForbidRecharge) == 0x146, "ServerDispatchData.ForbidRecharge offset mismatch");
static_assert(offsetof(ServerDispatchData, m_WatermarkEnable_k_u_BackingField) == 0x147, "ServerDispatchData.m_WatermarkEnable_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableUploadBattleLog) == 0x148, "ServerDispatchData.EnableUploadBattleLog offset mismatch");
static_assert(offsetof(ServerDispatchData, m_MTPSwitch_k_u_BackingField) == 0x149, "ServerDispatchData.m_MTPSwitch_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, UseTcp) == 0x14A, "ServerDispatchData.UseTcp offset mismatch");
static_assert(offsetof(ServerDispatchData, m_FtcSwitch_k_u_BackingField) == 0x14B, "ServerDispatchData.m_FtcSwitch_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_CdnIpv6Enable_k_u_BackingField) == 0x14C, "ServerDispatchData.m_CdnIpv6Enable_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_CloseRedeemCode_k_u_BackingField) == 0x150, "ServerDispatchData.m_CloseRedeemCode_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_NetworkDiagnostic_k_u_BackingField) == 0x151, "ServerDispatchData.m_NetworkDiagnostic_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, EnablePredownload) == 0x152, "ServerDispatchData.EnablePredownload offset mismatch");
static_assert(offsetof(ServerDispatchData, m_EventTrackingOpen_k_u_BackingField) == 0x153, "ServerDispatchData.m_EventTrackingOpen_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, Port) == 0x154, "ServerDispatchData.Port offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableAudioBundleVersionUpdate) == 0x156, "ServerDispatchData.EnableAudioBundleVersionUpdate offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableAssetBundleVersionUpdate) == 0x157, "ServerDispatchData.EnableAssetBundleVersionUpdate offset mismatch");
static_assert(offsetof(ServerDispatchData, m_DesignDataReloginType) == 0x158, "ServerDispatchData.m_DesignDataReloginType offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournNoticeID_k_u_BackingField) == 0x15C, "ServerDispatchData.m_RogueTournNoticeID_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, m_RogueTournNoticePicType_k_u_BackingField) == 0x160, "ServerDispatchData.m_RogueTournNoticePicType_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableLuaBundleVersionUpdate) == 0x164, "ServerDispatchData.EnableLuaBundleVersionUpdate offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableVideoBundleVersionUpdate) == 0x165, "ServerDispatchData.EnableVideoBundleVersionUpdate offset mismatch");
static_assert(offsetof(ServerDispatchData, EnableDesignDataBundleVersionUpdate) == 0x166, "ServerDispatchData.EnableDesignDataBundleVersionUpdate offset mismatch");
static_assert(offsetof(ServerDispatchData, m_AndroidMiddlePackageEnable_k_u_BackingField) == 0x167, "ServerDispatchData.m_AndroidMiddlePackageEnable_k_u_BackingField offset mismatch");
static_assert(offsetof(ServerDispatchData, DispatchInfo) == 0x168, "ServerDispatchData.DispatchInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
