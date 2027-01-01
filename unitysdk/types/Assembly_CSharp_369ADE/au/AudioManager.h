#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioManager__AudioDownloadState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioManager__InnerState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioManager__UIListenerSnapshot.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioSettings__SpeakerModeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/au/AudioGameState.h"

#define RPG_CLIENT_AUDIOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD9113B0)
#define RPG_CLIENT_AUDIOMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xD911B70)
#define RPG_CLIENT_AUDIOMANAGER_ISSOUNDEVENTMARKER_OFFSET UNITYSDK_OFFSET(0xD8FFA50)
#define RPG_CLIENT_AUDIOMANAGER_GETMUSICVISUALIZEDATA_OFFSET UNITYSDK_OFFSET(0xD8FFAF0)
#define RPG_CLIENT_AUDIOMANAGER_TICKMUSICVISUALIZE_OFFSET UNITYSDK_OFFSET(0xD8FFDF0)
#define RPG_CLIENT_AUDIOMANAGER_ADDSCOPELIMITEDTARGET_OFFSET UNITYSDK_OFFSET(0xD8FFF70)
#define RPG_CLIENT_AUDIOMANAGER_REMOVESCOPELIMITEDTARGET_OFFSET UNITYSDK_OFFSET(0xD900130)
#define RPG_CLIENT_AUDIOMANAGER_TICKSCOPELIMIT_OFFSET UNITYSDK_OFFSET(0xD900240)
#define RPG_CLIENT_AUDIOMANAGER_DEBUGADD_OFFSET UNITYSDK_OFFSET(0xD900480)
#define RPG_CLIENT_AUDIOMANAGER_DEBUGREMOVE_OFFSET UNITYSDK_OFFSET(0xD900520)
#define RPG_CLIENT_AUDIOMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9005C0)
#define RPG_CLIENT_AUDIOMANAGER_BEFORERESTART_OFFSET UNITYSDK_OFFSET(0xD900F70)
#define RPG_CLIENT_AUDIOMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xD901270)
#define RPG_CLIENT_AUDIOMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD9016E0)
#define RPG_CLIENT_AUDIOMANAGER_RESETSOUNDENGINE_OFFSET UNITYSDK_OFFSET(0xD903A00)
#define RPG_CLIENT_AUDIOMANAGER_POSTBGM_OFFSET UNITYSDK_OFFSET(0xD903B50)
#define RPG_CLIENT_AUDIOMANAGER_INITGAMEPCKSDEV_OFFSET UNITYSDK_OFFSET(0xD903D60)
#define RPG_CLIENT_AUDIOMANAGER_RELOADALLFULLPCKS_OFFSET UNITYSDK_OFFSET(0xD9041F0)
#define RPG_CLIENT_AUDIOMANAGER_ASYNCLOADINITGAMEPCKS_OFFSET UNITYSDK_OFFSET(0xD904290)
#define RPG_CLIENT_AUDIOMANAGER_LOADINITGAMEPCKS_OFFSET UNITYSDK_OFFSET(0xD904330)
#define RPG_CLIENT_AUDIOMANAGER_UNLOADMININUMBANK_OFFSET UNITYSDK_OFFSET(0xD9040E0)
#define RPG_CLIENT_AUDIOMANAGER_UNLOADINITGAMEPCKS_OFFSET UNITYSDK_OFFSET(0xD904460)
#define RPG_CLIENT_AUDIOMANAGER_POSTEVENTWITHBEGINCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9044D0)
#define RPG_CLIENT_AUDIOMANAGER_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xD903CD0)
#define RPG_CLIENT_AUDIOMANAGER_POSTEXTERNALSOURCE_OFFSET UNITYSDK_OFFSET(0xD904890)
#define RPG_CLIENT_AUDIOMANAGER_GETEXTERNALSOURCEINFO_OFFSET UNITYSDK_OFFSET(0xD904930)
#define RPG_CLIENT_AUDIOMANAGER_POSTATONCE_OFFSET UNITYSDK_OFFSET(0xD904CD0)
#define RPG_CLIENT_AUDIOMANAGER_POSTVOICE_OFFSET UNITYSDK_OFFSET(0xD905020)
#define RPG_CLIENT_AUDIOMANAGER_ADDVOICETARGET_OFFSET UNITYSDK_OFFSET(0xD905560)
#define RPG_CLIENT_AUDIOMANAGER_REMOVEVOICETARGET_OFFSET UNITYSDK_OFFSET(0xD9056B0)
#define RPG_CLIENT_AUDIOMANAGER_POSTSFX_OFFSET UNITYSDK_OFFSET(0xD905720)
#define RPG_CLIENT_AUDIOMANAGER_POSTLOOPSFX_OFFSET UNITYSDK_OFFSET(0xD905A50)
#define RPG_CLIENT_AUDIOMANAGER_STOPLOOPSFX_OFFSET UNITYSDK_OFFSET(0xD905C70)
#define RPG_CLIENT_AUDIOMANAGER_STOPALLLOOPSFX_OFFSET UNITYSDK_OFFSET(0xD905F50)
#define RPG_CLIENT_AUDIOMANAGER_SEEKONBGM_OFFSET UNITYSDK_OFFSET(0xD9060A0)
#define RPG_CLIENT_AUDIOMANAGER_SETMUTEBGM_OFFSET UNITYSDK_OFFSET(0xD906200)
#define RPG_CLIENT_AUDIOMANAGER_SETMUTESFX_OFFSET UNITYSDK_OFFSET(0xD906360)
#define RPG_CLIENT_AUDIOMANAGER_SETMUTEVO_OFFSET UNITYSDK_OFFSET(0xD906470)
#define RPG_CLIENT_AUDIOMANAGER_SETEXCLUDEVOICEMUTE_OFFSET UNITYSDK_OFFSET(0xD906580)
#define RPG_CLIENT_AUDIOMANAGER_PAUSEBGM_OFFSET UNITYSDK_OFFSET(0xD9065D0)
#define RPG_CLIENT_AUDIOMANAGER_RESUMEBGM_OFFSET UNITYSDK_OFFSET(0xD9066A0)
#define RPG_CLIENT_AUDIOMANAGER_PAUSESOUNDINCUTSCENE_OFFSET UNITYSDK_OFFSET(0xD906770)
#define RPG_CLIENT_AUDIOMANAGER_RESUMESOUNDINCUTSCENE_OFFSET UNITYSDK_OFFSET(0xD9069A0)
#define RPG_CLIENT_AUDIOMANAGER_PAUSESOUNDINBATTLE_OFFSET UNITYSDK_OFFSET(0xD906BD0)
#define RPG_CLIENT_AUDIOMANAGER_RESUMESOUNDINBATTLE_OFFSET UNITYSDK_OFFSET(0xD906D60)
#define RPG_CLIENT_AUDIOMANAGER_TICKDYNAMICLISTENER_OFFSET UNITYSDK_OFFSET(0xD906EF0)
#define RPG_CLIENT_AUDIOMANAGER_SETUILISTNERMODE_OFFSET UNITYSDK_OFFSET(0xD907A20)
#define RPG_CLIENT_AUDIOMANAGER_TRYGETUILISTNERSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xD907CC0)
#define RPG_CLIENT_AUDIOMANAGER_RESTOREUILISTNERSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xD907DA0)
#define RPG_CLIENT_AUDIOMANAGER_RESETUILISTNERMODE_OFFSET UNITYSDK_OFFSET(0xD907EE0)
#define RPG_CLIENT_AUDIOMANAGER_RESETLISTNERMODE_OFFSET UNITYSDK_OFFSET(0xD907F50)
#define RPG_CLIENT_AUDIOMANAGER_SETLISTNERMODE_OFFSET UNITYSDK_OFFSET(0xD907AD0)
#define RPG_CLIENT_AUDIOMANAGER_ISEVENTPLAYING_OFFSET UNITYSDK_OFFSET(0xD9081B0)
#define RPG_CLIENT_AUDIOMANAGER_ISEVENTPLAYING_OFFSET_2 UNITYSDK_OFFSET(0xD908210)
#define RPG_CLIENT_AUDIOMANAGER_ISEVENTPENDING_OFFSET UNITYSDK_OFFSET(0xD9082E0)
#define RPG_CLIENT_AUDIOMANAGER_SETBGMGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD9085C0)
#define RPG_CLIENT_AUDIOMANAGER_BACKTOPREVIOUSBGMGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD908830)
#define RPG_CLIENT_AUDIOMANAGER_CLEARBGMGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD9089B0)
#define RPG_CLIENT_AUDIOMANAGER_PAUSEEVENT_OFFSET UNITYSDK_OFFSET(0xD908A80)
#define RPG_CLIENT_AUDIOMANAGER_RESUMEEVENT_OFFSET UNITYSDK_OFFSET(0xD908C50)
#define RPG_CLIENT_AUDIOMANAGER_BREAKEVENT_OFFSET UNITYSDK_OFFSET(0xD908D20)
#define RPG_CLIENT_AUDIOMANAGER_STOPEVENT_OFFSET UNITYSDK_OFFSET(0xD908DE0)
#define RPG_CLIENT_AUDIOMANAGER_STOPEVENTID_OFFSET UNITYSDK_OFFSET(0xD905D40)
#define RPG_CLIENT_AUDIOMANAGER_PAUSEEVENTID_OFFSET UNITYSDK_OFFSET(0xD9091A0)
#define RPG_CLIENT_AUDIOMANAGER_RESUMEEVENTID_OFFSET UNITYSDK_OFFSET(0xD909280)
#define RPG_CLIENT_AUDIOMANAGER_STOPEVENTSBYEVENTNAME_OFFSET UNITYSDK_OFFSET(0xD909360)
#define RPG_CLIENT_AUDIOMANAGER_GAMEOBJECTSOUNDFADE_OFFSET UNITYSDK_OFFSET(0xD909440)
#define RPG_CLIENT_AUDIOMANAGER_GETEVENTIDLISTBYEVENTNAME_OFFSET UNITYSDK_OFFSET(0xD909550)
#define RPG_CLIENT_AUDIOMANAGER_GETPLAYINGINFOBYPLAYINGID_OFFSET UNITYSDK_OFFSET(0xD9095B0)
#define RPG_CLIENT_AUDIOMANAGER_GETPLAYINGEVENTPOSITIONBYEVENTNAME_OFFSET UNITYSDK_OFFSET(0xD909610)
#define RPG_CLIENT_AUDIOMANAGER_TRYGETPLAYINGEVENTPOSITION_OFFSET UNITYSDK_OFFSET(0xD9097E0)
#define RPG_CLIENT_AUDIOMANAGER_GETPLAYINGEVENTPOSITION_OFFSET UNITYSDK_OFFSET(0xD909720)
#define RPG_CLIENT_AUDIOMANAGER_SEEKONEVENTID_OFFSET UNITYSDK_OFFSET(0xD906100)
#define RPG_CLIENT_AUDIOMANAGER_SEEKONEVENTID_OFFSET_2 UNITYSDK_OFFSET(0xD909860)
#define RPG_CLIENT_AUDIOMANAGER_SETSWITCH_OFFSET UNITYSDK_OFFSET(0xD909960)
#define RPG_CLIENT_AUDIOMANAGER_SETSTATE_OFFSET UNITYSDK_OFFSET(0xD901100)
#define RPG_CLIENT_AUDIOMANAGER_RELOADVOBANKS_OFFSET UNITYSDK_OFFSET(0xD909BB0)
#define RPG_CLIENT_AUDIOMANAGER_GETUIBUTTONSOUNDEVENTBYTYPE_OFFSET UNITYSDK_OFFSET(0xD909DE0)
#define RPG_CLIENT_AUDIOMANAGER_SETLANGUAGE_OFFSET UNITYSDK_OFFSET(0xD903210)
#define RPG_CLIENT_AUDIOMANAGER_SETMASTERVOLUME_OFFSET UNITYSDK_OFFSET(0xD909EC0)
#define RPG_CLIENT_AUDIOMANAGER_SETBGMVOLUME_OFFSET UNITYSDK_OFFSET(0xD909F10)
#define RPG_CLIENT_AUDIOMANAGER_SETSFXVOLUME_OFFSET UNITYSDK_OFFSET(0xD909FA0)
#define RPG_CLIENT_AUDIOMANAGER_SETVOVOLUME_OFFSET UNITYSDK_OFFSET(0xD90A030)
#define RPG_CLIENT_AUDIOMANAGER_SETSPEAKERMODE_OFFSET UNITYSDK_OFFSET(0xD90A0C0)
#define RPG_CLIENT_AUDIOMANAGER_CHECKEMITTERHASOCCLUSION_OFFSET UNITYSDK_OFFSET(0xD90A2E0)
#define RPG_CLIENT_AUDIOMANAGER_ISEVENTEXISTINPCK_OFFSET UNITYSDK_OFFSET(0xD90A8E0)
#define RPG_CLIENT_AUDIOMANAGER_GETJUKEBOXMUSICTIME_OFFSET UNITYSDK_OFFSET(0xD90A950)
#define RPG_CLIENT_AUDIOMANAGER_ISEVENTINCD_OFFSET UNITYSDK_OFFSET(0xD90AB50)
#define RPG_CLIENT_AUDIOMANAGER_CANPOSTEVENTINCD_OFFSET UNITYSDK_OFFSET(0xD90AD00)
#define RPG_CLIENT_AUDIOMANAGER_SETMOTION_OFFSET UNITYSDK_OFFSET(0xD90B040)
#define RPG_CLIENT_AUDIOMANAGER_REFRESHVIBRATIONINTENSITY_OFFSET UNITYSDK_OFFSET(0xD90B410)
#define RPG_CLIENT_AUDIOMANAGER_SETVIBRATIONINTENSITYACTIVE_OFFSET UNITYSDK_OFFSET(0xD90B530)
#define RPG_CLIENT_AUDIOMANAGER_SAVEVOLUME_OFFSET UNITYSDK_OFFSET(0xD90B640)
#define RPG_CLIENT_AUDIOMANAGER_PAUSEVOICE_OFFSET UNITYSDK_OFFSET(0xD90BF40)
#define RPG_CLIENT_AUDIOMANAGER_RESUMEVOICE_OFFSET UNITYSDK_OFFSET(0xD90C060)
#define RPG_CLIENT_AUDIOMANAGER_TRYPLAYJOINTEAMCHARACTERVO_OFFSET UNITYSDK_OFFSET(0xD90C180)
#define RPG_CLIENT_AUDIOMANAGER_TRYSTOPJOINTEAMCHARACTERVO_OFFSET UNITYSDK_OFFSET(0xD90C2C0)
#define RPG_CLIENT_AUDIOMANAGER_GETISMUTEONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xD90C320)
#define RPG_CLIENT_AUDIOMANAGER_SETISMUTEONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xD90C370)
#define RPG_CLIENT_AUDIOMANAGER_GETPROPSOUNDOVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0xD90C510)
#define RPG_CLIENT_AUDIOMANAGER_MUTEALLAUDIOOFGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xD90C600)
#define RPG_CLIENT_AUDIOMANAGER_UNMUTEALLAUDIOOFGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xD90C740)
#define RPG_CLIENT_AUDIOMANAGER_UNLOADUNUSEDMISSIONPCKS_OFFSET UNITYSDK_OFFSET(0xD90C7E0)
#define RPG_CLIENT_AUDIOMANAGER_GETPCKMGR_OFFSET UNITYSDK_OFFSET(0xD90C840)
#define RPG_CLIENT_AUDIOMANAGER_PLAYUICHARACTERVO_OFFSET UNITYSDK_OFFSET(0xD90C890)
#define RPG_CLIENT_AUDIOMANAGER_INITLISTENER_OFFSET UNITYSDK_OFFSET(0xD902670)
#define RPG_CLIENT_AUDIOMANAGER_POSTATONCE_OFFSET_2 UNITYSDK_OFFSET(0xD904D60)
#define RPG_CLIENT_AUDIOMANAGER_POSTAFTERBANKPREPARED_OFFSET UNITYSDK_OFFSET(0xD904580)
#define RPG_CLIENT_AUDIOMANAGER_TICKPENDINGEVENTS_OFFSET UNITYSDK_OFFSET(0xD9014D0)
#define RPG_CLIENT_AUDIOMANAGER_TICKPENDINGEVENT_OFFSET UNITYSDK_OFFSET(0xD90CDF0)
#define RPG_CLIENT_AUDIOMANAGER_DOPOST_OFFSET UNITYSDK_OFFSET(0xD90CB50)
#define RPG_CLIENT_AUDIOMANAGER_CLEARONENDOFEVENT_OFFSET UNITYSDK_OFFSET(0xD901600)
#define RPG_CLIENT_AUDIOMANAGER_POSTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD90CFF0)
#define RPG_CLIENT_AUDIOMANAGER_LOADINITBANKCALLBACK_OFFSET UNITYSDK_OFFSET(0xD90D5B0)
#define RPG_CLIENT_AUDIOMANAGER_UNLOADBANKCALLBACK_OFFSET UNITYSDK_OFFSET(0xD90D7F0)
#define RPG_CLIENT_AUDIOMANAGER_REMOVESOUNDBANKUSAGE_OFFSET UNITYSDK_OFFSET(0xD9090F0)
#define RPG_CLIENT_AUDIOMANAGER_TICKLISTENERFOLLOWING_OFFSET UNITYSDK_OFFSET(0xD906FE0)
#define RPG_CLIENT_AUDIOMANAGER_TICKLISTENERFOLLOWINGWITHDIRECT_OFFSET UNITYSDK_OFFSET(0xD9078B0)
#define RPG_CLIENT_AUDIOMANAGER_TICKLISTENERCAMERA_OFFSET UNITYSDK_OFFSET(0xD9071C0)
#define RPG_CLIENT_AUDIOMANAGER_TICKLISTENERCAMERAWITHDIST_OFFSET UNITYSDK_OFFSET(0xD907380)
#define RPG_CLIENT_AUDIOMANAGER_LOADAUDIOCONFIG_OFFSET UNITYSDK_OFFSET(0xD9025D0)
#define RPG_CLIENT_AUDIOMANAGER_INITUIBUTTONSOUNDTYPESTRINGCACHE_OFFSET UNITYSDK_OFFSET(0xD902A40)
#define RPG_CLIENT_AUDIOMANAGER_PRELOADEVENT_OFFSET UNITYSDK_OFFSET(0xD903EA0)
#define RPG_CLIENT_AUDIOMANAGER_GETNEEDBANKS_OFFSET UNITYSDK_OFFSET(0xD90CA70)
#define RPG_CLIENT_AUDIOMANAGER_RAYCASTOCCLUSION_OFFSET UNITYSDK_OFFSET(0xD90A440)
#define RPG_CLIENT_AUDIOMANAGER_GETVOICEEVENTNAME_OFFSET UNITYSDK_OFFSET(0xD9052C0)
#define RPG_CLIENT_AUDIOMANAGER_GETSFXEVENTNAME_OFFSET UNITYSDK_OFFSET(0xD905900)
#define RPG_CLIENT_AUDIOMANAGER_SETEVENTCD_OFFSET UNITYSDK_OFFSET(0xD90AEF0)
#define RPG_CLIENT_AUDIOMANAGER_REFRESHVIBRATIONLEVEL_OFFSET UNITYSDK_OFFSET(0xD90B2D0)
#define RPG_CLIENT_AUDIOMANAGER_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xD90DA30)
#define RPG_CLIENT_AUDIOMANAGER_ONANDROIDHEADSETBLUETOOTHPERMISSIONREQUESTRESULT_OFFSET UNITYSDK_OFFSET(0xD90DB00)
#define RPG_CLIENT_AUDIOMANAGER_ONSDKNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xD90DB80)
#define RPG_CLIENT_AUDIOMANAGER_ONFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0xD90DEA0)
#define RPG_CLIENT_AUDIOMANAGER_GETTEAMCHARACTERVOPLAYER_OFFSET UNITYSDK_OFFSET(0xD90C1F0)
#define RPG_CLIENT_AUDIOMANAGER_UPDATEAUDIOLISTENERMODE_OFFSET UNITYSDK_OFFSET(0xD908040)
#define RPG_CLIENT_AUDIOMANAGER_SETINNERSTATE_OFFSET UNITYSDK_OFFSET(0xD900C00)
#define RPG_CLIENT_AUDIOMANAGER_GET_LISTENEROBJECT_OFFSET UNITYSDK_OFFSET(0xD90E050)
#define RPG_CLIENT_AUDIOMANAGER_GET_BGMEVENTID_OFFSET UNITYSDK_OFFSET(0xD90E060)
#define RPG_CLIENT_AUDIOMANAGER_SET_BGMEVENTID_OFFSET UNITYSDK_OFFSET(0xD90E070)
#define RPG_CLIENT_AUDIOMANAGER_GET_BGMGAMEMODE_OFFSET UNITYSDK_OFFSET(0xD90E080)
#define RPG_CLIENT_AUDIOMANAGER_SET_BGMGAMEMODE_OFFSET UNITYSDK_OFFSET(0xD90E090)
#define RPG_CLIENT_AUDIOMANAGER_GET_ISBGMMUTE_OFFSET UNITYSDK_OFFSET(0xD90E0A0)
#define RPG_CLIENT_AUDIOMANAGER_SET_ISBGMMUTE_OFFSET UNITYSDK_OFFSET(0xD90E0B0)
#define RPG_CLIENT_AUDIOMANAGER_GET_ISSFXMUTE_OFFSET UNITYSDK_OFFSET(0xD90E0C0)
#define RPG_CLIENT_AUDIOMANAGER_SET_ISSFXMUTE_OFFSET UNITYSDK_OFFSET(0xD90E0D0)
#define RPG_CLIENT_AUDIOMANAGER_GET_ISVOMUTE_OFFSET UNITYSDK_OFFSET(0xD90E0E0)
#define RPG_CLIENT_AUDIOMANAGER_SET_ISVOMUTE_OFFSET UNITYSDK_OFFSET(0xD90E0F0)
#define RPG_CLIENT_AUDIOMANAGER_GET_MASTERVOLUME_OFFSET UNITYSDK_OFFSET(0xD90E100)
#define RPG_CLIENT_AUDIOMANAGER_SET_MASTERVOLUME_OFFSET UNITYSDK_OFFSET(0xD9033B0)
#define RPG_CLIENT_AUDIOMANAGER_GET_BGMVOLUME_OFFSET UNITYSDK_OFFSET(0xD90E110)
#define RPG_CLIENT_AUDIOMANAGER_SET_BGMVOLUME_OFFSET UNITYSDK_OFFSET(0xD903550)
#define RPG_CLIENT_AUDIOMANAGER_GET_SFXVOLUME_OFFSET UNITYSDK_OFFSET(0xD90E120)
#define RPG_CLIENT_AUDIOMANAGER_SET_SFXVOLUME_OFFSET UNITYSDK_OFFSET(0xD903620)
#define RPG_CLIENT_AUDIOMANAGER_GET_VOVOLUME_OFFSET UNITYSDK_OFFSET(0xD90E130)
#define RPG_CLIENT_AUDIOMANAGER_SET_VOVOLUME_OFFSET UNITYSDK_OFFSET(0xD9036F0)
#define RPG_CLIENT_AUDIOMANAGER_GET_SPEAKERMODE_OFFSET UNITYSDK_OFFSET(0xD90E140)
#define RPG_CLIENT_AUDIOMANAGER_SET_SPEAKERMODE_OFFSET UNITYSDK_OFFSET(0xD903820)
#define RPG_CLIENT_AUDIOMANAGER_GET_AUDIOPLAYINGCACHEDATA_OFFSET UNITYSDK_OFFSET(0xD90E150)
#define RPG_CLIENT_AUDIOMANAGER_GET_USEPCKMODE_OFFSET UNITYSDK_OFFSET(0xD90E160)
#define RPG_CLIENT_AUDIOMANAGER_GET_CANSETMUTEONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xD900C50)
#define RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMWORLDSTATE_OFFSET UNITYSDK_OFFSET(0xD90E170)
#define RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMWORLDSTATE_OFFSET UNITYSDK_OFFSET(0xD90E180)
#define RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMFLOORGROUP_OFFSET UNITYSDK_OFFSET(0xD90E190)
#define RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMFLOORGROUP_OFFSET UNITYSDK_OFFSET(0xD90E1A0)
#define RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMFLOORSTATE_OFFSET UNITYSDK_OFFSET(0xD90E1B0)
#define RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMFLOORSTATE_OFFSET UNITYSDK_OFFSET(0xD90E1C0)
#define RPG_CLIENT_AUDIOMANAGER_GET_DEFAULTEMITTEROBJECT_OFFSET UNITYSDK_OFFSET(0xD908530)
#define RPG_CLIENT_AUDIOMANAGER_CANSWITCHAUDIO_OFFSET UNITYSDK_OFFSET(0xD90E1D0)
#define RPG_CLIENT_AUDIOMANAGER_CANDELETE_OFFSET UNITYSDK_OFFSET(0xD90E320)
#define RPG_CLIENT_AUDIOMANAGER_SHOWSIZE_OFFSET UNITYSDK_OFFSET(0xD90E360)
#define RPG_CLIENT_AUDIOMANAGER_PREPAREAUDIODOWNLOADDATA_OFFSET UNITYSDK_OFFSET(0xD90E500)
#define RPG_CLIENT_AUDIOMANAGER_UPDATEAUDIODOWNLOADSTATE_OFFSET UNITYSDK_OFFSET(0xD90ED70)
#define RPG_CLIENT_AUDIOMANAGER_PREPAREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD90F320)
#define RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_OFFSET UNITYSDK_OFFSET(0xD90F480)
#define RPG_CLIENT_AUDIOMANAGER_PAUSE_OFFSET UNITYSDK_OFFSET(0xD90F780)
#define RPG_CLIENT_AUDIOMANAGER_RESUME_OFFSET UNITYSDK_OFFSET(0xD90F7E0)
#define RPG_CLIENT_AUDIOMANAGER_STARTDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD90F840)
#define RPG_CLIENT_AUDIOMANAGER_ONAUDIODOWLOADSUCCEED_OFFSET UNITYSDK_OFFSET(0xD90FCD0)
#define RPG_CLIENT_AUDIOMANAGER_ONAUDIODOWNLOADFAILED_OFFSET UNITYSDK_OFFSET(0xD90FE20)
#define RPG_CLIENT_AUDIOMANAGER_ONAUDIOSIZESUCCESS_OFFSET UNITYSDK_OFFSET(0xD90FF40)
#define RPG_CLIENT_AUDIOMANAGER_ONAUDIOSIZEFAIL_OFFSET UNITYSDK_OFFSET(0xD910240)
#define RPG_CLIENT_AUDIOMANAGER_UPDATEPARTIALDOWNLOADLANG_OFFSET UNITYSDK_OFFSET(0xD910350)
#define RPG_CLIENT_AUDIOMANAGER_ISLOCALLANGDIREXIST_OFFSET UNITYSDK_OFFSET(0xD90F1E0)
#define RPG_CLIENT_AUDIOMANAGER_STOPDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD9104D0)
#define RPG_CLIENT_AUDIOMANAGER_RESUMEDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD9106D0)
#define RPG_CLIENT_AUDIOMANAGER_CANCELDOWNLOADAUDIO_OFFSET UNITYSDK_OFFSET(0xD910610)
#define RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADSTAGE_OFFSET UNITYSDK_OFFSET(0xD910740)
#define RPG_CLIENT_AUDIOMANAGER_APPLYAUDIO_OFFSET UNITYSDK_OFFSET(0xD910790)
#define RPG_CLIENT_AUDIOMANAGER_ISAUDIODOWNLOADED_OFFSET UNITYSDK_OFFSET(0xD909E50)
#define RPG_CLIENT_AUDIOMANAGER_ISAUDIOPARTIALDOWNLOADED_OFFSET UNITYSDK_OFFSET(0xD910910)
#define RPG_CLIENT_AUDIOMANAGER_GETAUDIOSIZE_OFFSET UNITYSDK_OFFSET(0xD9109B0)
#define RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADEDAUDIOCOUNT_OFFSET UNITYSDK_OFFSET(0xD910AF0)
#define RPG_CLIENT_AUDIOMANAGER_GETAUDIOITEMBYAUDIOKEY_OFFSET UNITYSDK_OFFSET(0xD910B40)
#define RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADEDAUDIOITEMS_OFFSET UNITYSDK_OFFSET(0xD910C20)
#define RPG_CLIENT_AUDIOMANAGER_GETPARTIALDOWNLOADEDAUDIOITEMS_OFFSET UNITYSDK_OFFSET(0xD910E50)
#define RPG_CLIENT_AUDIOMANAGER_DELETEAUDIOPACK_OFFSET UNITYSDK_OFFSET(0xD911090)
#define RPG_CLIENT_AUDIOMANAGER_SETSTATE_OFFSET_2 UNITYSDK_OFFSET(0xD90F3C0)
#define RPG_CLIENT_AUDIOMANAGER_DOWNLOADDISPOSE_OFFSET UNITYSDK_OFFSET(0xD900CC0)
#define RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_0_OFFSET UNITYSDK_OFFSET(0xD911B80)
#define RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_1_OFFSET UNITYSDK_OFFSET(0xD911B90)
#define RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_2_OFFSET UNITYSDK_OFFSET(0xD911BA0)

namespace RPG::Client {
namespace offsets {
struct AudioManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62143u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdventureBGMFloorGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SoundBankTicker = 0x18u;
    static constexpr ::std::size_t kField_EventCDDict = 0x20u;
    static constexpr ::std::size_t kField_SoundBankLookUpData = 0x28u;
    static constexpr ::std::size_t kField_JukeBoxConfig = 0x30u;
    static constexpr ::std::size_t kField_m_LimitedInstanceList = 0x38u;
    static constexpr ::std::size_t kField_m_WillMuteGameObjectIDs = 0x40u;
    static constexpr ::std::size_t kField_m_AudioPlayingCacheData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TeamCharacterVOPlayer = 0x50u;
    static constexpr ::std::size_t kField_m_VoiceTypeExternalEventDict = 0x58u;
    static constexpr ::std::size_t kField_audioSizeSuccessCb = 0x60u;
    static constexpr ::std::size_t kField_m_LoopSFXPlayingIds = 0x68u;
    static constexpr ::std::size_t kField_DownLoadAudioKey = 0x70u;
    static constexpr ::std::size_t kField_m_AdventureBGMFloorState_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_InvalidPlayingIDs = 0x80u;
    static constexpr ::std::size_t kField_m_ListenerInfo = 0x88u;
    static constexpr ::std::size_t kField_m_VoiceTargets = 0x90u;
    static constexpr ::std::size_t kField_languageItems = 0x98u;
    static constexpr ::std::size_t kField_downloadedLanguage = 0xA0u;
    static constexpr ::std::size_t kField_m_PreLoadBanks = 0xA8u;
    static constexpr ::std::size_t kField_m_BGMGameStateStack = 0xB0u;
    static constexpr ::std::size_t kField_m_AdventureBGMWorldState_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_items = 0xC0u;
    static constexpr ::std::size_t kField_m_ListenerObject = 0xC8u;
    static constexpr ::std::size_t kField_audioSizeFailCb = 0xD0u;
    static constexpr ::std::size_t kField_m_OcclusionHitInfos = 0xD8u;
    static constexpr ::std::size_t kField_s_DefaultListenerName = 0xE0u;
    static constexpr ::std::size_t kField_m_PendingAudioEvents = 0xE8u;
    static constexpr ::std::size_t kField_m_AudioListenerInfoList = 0xF0u;
    static constexpr ::std::size_t kField_s_ExternalSourceFormat = 0xF8u;
    static constexpr ::std::size_t kField_m_PropSoundOverrideConfig = 0x100u;
    static constexpr ::std::size_t kField_reverseDict = 0x108u;
    static constexpr ::std::size_t kField_m_PostCallBackAction = 0x110u;
    static constexpr ::std::size_t kField_m_UIButtonSoundTypeStringCache = 0x118u;
    static constexpr ::std::size_t kField_partialDownloadedLanguage = 0x120u;
    static constexpr ::std::size_t kField_updateOneAudioLangAsset = 0x128u;
    static constexpr ::std::size_t kField_AudioConfig = 0x130u;
    static constexpr ::std::size_t kField_audioLangSizeLoader = 0x138u;
    static constexpr ::std::size_t kField_audioDict = 0x140u;
    static constexpr ::std::size_t kField_m_MusicVisualzieDataDict = 0x148u;
    static constexpr ::std::size_t kField_m_PckMgr = 0x150u;
    static constexpr ::std::size_t kField_m_MasterVolume = 0x158u;
    static constexpr ::std::size_t kField_m_ScopeLimitTickInterval = 0x15Cu;
    static constexpr ::std::size_t kField_s_LoadSoundBankProtectTime = 0x160u;
    static constexpr ::std::size_t kField_m_SpeakerMode = 0x164u;
    static constexpr ::std::size_t kField_m_SFXVolume = 0x168u;
    static constexpr ::std::size_t kField_m_IsVOMute_k_u_BackingField = 0x16Cu;
    static constexpr ::std::size_t kField_m_IsUsingMiniBank = 0x16Du;
    static constexpr ::std::size_t kField_m_UsePckMode = 0x16Eu;
    static constexpr ::std::size_t kField_m_InnerState = 0x170u;
    static constexpr ::std::size_t kField_m_VOVolume = 0x174u;
    static constexpr ::std::size_t kField_m_IsBGMMute_k_u_BackingField = 0x178u;
    static constexpr ::std::size_t kField_isDownloading = 0x179u;
    static constexpr ::std::size_t kField_m_ExcludeVoiceMute = 0x17Au;
    static constexpr ::std::size_t kField_m_IsSFXMute_k_u_BackingField = 0x17Bu;
    static constexpr ::std::size_t kField_m_IsResourceLoaded = 0x17Cu;
    static constexpr ::std::size_t kField_ShowSizeState = 0x17Du;
    static constexpr ::std::size_t kField_ShowSizeDirty = 0x17Eu;
    static constexpr ::std::size_t kField_m_IsMuteOnLostFocus = 0x17Fu;
    static constexpr ::std::size_t kField_m_BGMVolume = 0x180u;
    static constexpr ::std::size_t kField_m_ScopeLimitTickCooldown = 0x184u;
    static constexpr ::std::size_t kField_m_BGMGameMode_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_m_CurrentOutputID = 0x190u;
    static constexpr ::std::size_t kField_downloadState = 0x198u;
    static constexpr ::std::size_t kField_m_BGMEventID_k_u_BackingField = 0x19Cu;
    static constexpr ::std::uint32_t kStatic_MAX_AUDIO_VOLUME = 0x12830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9113B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD911B70u;
    static constexpr ::std::uintptr_t kRva_IsSoundEventMarker = 0xD8FFA50u;
    static constexpr ::std::uintptr_t kRva_GetMusicVisualizeData = 0xD8FFAF0u;
    static constexpr ::std::uintptr_t kRva_m_TickMusicVisualize = 0xD8FFDF0u;
    static constexpr ::std::uintptr_t kRva_AddScopeLimitedTarget = 0xD8FFF70u;
    static constexpr ::std::uintptr_t kRva_RemoveScopeLimitedTarget = 0xD900130u;
    static constexpr ::std::uintptr_t kRva_m_TickScopeLimit = 0xD900240u;
    static constexpr ::std::uintptr_t kRva_m_DebugAdd = 0xD900480u;
    static constexpr ::std::uintptr_t kRva_m_DebugRemove = 0xD900520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9005C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BeforeRestart = 0xD900F70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD901270u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD9016E0u;
    static constexpr ::std::uintptr_t kRva_ResetSoundEngine = 0xD903A00u;
    static constexpr ::std::uintptr_t kRva_PostBGM = 0xD903B50u;
    static constexpr ::std::uintptr_t kRva_InitGamePcksDev = 0xD903D60u;
    static constexpr ::std::uintptr_t kRva_ReloadAllFullPcks = 0xD9041F0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadInitGamePcks = 0xD904290u;
    static constexpr ::std::uintptr_t kRva_LoadInitGamePcks = 0xD904330u;
    static constexpr ::std::uintptr_t kRva_UnloadMininumBank = 0xD9040E0u;
    static constexpr ::std::uintptr_t kRva_UnloadInitGamePcks = 0xD904460u;
    static constexpr ::std::uintptr_t kRva_PostEventWithBeginCallback = 0xD9044D0u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0xD903CD0u;
    static constexpr ::std::uintptr_t kRva_PostExternalSource = 0xD904890u;
    static constexpr ::std::uintptr_t kRva_GetExternalSourceInfo = 0xD904930u;
    static constexpr ::std::uintptr_t kRva_PostAtOnce = 0xD904CD0u;
    static constexpr ::std::uintptr_t kRva_PostVoice = 0xD905020u;
    static constexpr ::std::uintptr_t kRva_AddVoiceTarget = 0xD905560u;
    static constexpr ::std::uintptr_t kRva_RemoveVoiceTarget = 0xD9056B0u;
    static constexpr ::std::uintptr_t kRva_PostSFX = 0xD905720u;
    static constexpr ::std::uintptr_t kRva_PostLoopSFX = 0xD905A50u;
    static constexpr ::std::uintptr_t kRva_StopLoopSFX = 0xD905C70u;
    static constexpr ::std::uintptr_t kRva_StopAllLoopSFX = 0xD905F50u;
    static constexpr ::std::uintptr_t kRva_SeekOnBGM = 0xD9060A0u;
    static constexpr ::std::uintptr_t kRva_SetMuteBGM = 0xD906200u;
    static constexpr ::std::uintptr_t kRva_SetMuteSFX = 0xD906360u;
    static constexpr ::std::uintptr_t kRva_SetMuteVO = 0xD906470u;
    static constexpr ::std::uintptr_t kRva_SetExcludeVoiceMute = 0xD906580u;
    static constexpr ::std::uintptr_t kRva_PauseBGM = 0xD9065D0u;
    static constexpr ::std::uintptr_t kRva_ResumeBGM = 0xD9066A0u;
    static constexpr ::std::uintptr_t kRva_PauseSoundInCutScene = 0xD906770u;
    static constexpr ::std::uintptr_t kRva_ResumeSoundInCutScene = 0xD9069A0u;
    static constexpr ::std::uintptr_t kRva_PauseSoundInBattle = 0xD906BD0u;
    static constexpr ::std::uintptr_t kRva_ResumeSoundInBattle = 0xD906D60u;
    static constexpr ::std::uintptr_t kRva_TickDynamicListener = 0xD906EF0u;
    static constexpr ::std::uintptr_t kRva_SetUIListnerMode = 0xD907A20u;
    static constexpr ::std::uintptr_t kRva_TryGetUIListnerSnapshot = 0xD907CC0u;
    static constexpr ::std::uintptr_t kRva_RestoreUIListnerSnapshot = 0xD907DA0u;
    static constexpr ::std::uintptr_t kRva_ResetUIListnerMode = 0xD907EE0u;
    static constexpr ::std::uintptr_t kRva_ResetListnerMode = 0xD907F50u;
    static constexpr ::std::uintptr_t kRva_SetListnerMode = 0xD907AD0u;
    static constexpr ::std::uintptr_t kRva_IsEventPlaying = 0xD9081B0u;
    static constexpr ::std::uintptr_t kRva_IsEventPlaying_2 = 0xD908210u;
    static constexpr ::std::uintptr_t kRva_IsEventPending = 0xD9082E0u;
    static constexpr ::std::uintptr_t kRva_SetBGMGameState = 0xD9085C0u;
    static constexpr ::std::uintptr_t kRva_BackToPreviousBGMGameState = 0xD908830u;
    static constexpr ::std::uintptr_t kRva_ClearBGMGameState = 0xD9089B0u;
    static constexpr ::std::uintptr_t kRva_PauseEvent = 0xD908A80u;
    static constexpr ::std::uintptr_t kRva_ResumeEvent = 0xD908C50u;
    static constexpr ::std::uintptr_t kRva_BreakEvent = 0xD908D20u;
    static constexpr ::std::uintptr_t kRva_StopEvent = 0xD908DE0u;
    static constexpr ::std::uintptr_t kRva_StopEventID = 0xD905D40u;
    static constexpr ::std::uintptr_t kRva_PauseEventID = 0xD9091A0u;
    static constexpr ::std::uintptr_t kRva_ResumeEventID = 0xD909280u;
    static constexpr ::std::uintptr_t kRva_StopEventsByEventName = 0xD909360u;
    static constexpr ::std::uintptr_t kRva_GameobjectSoundFade = 0xD909440u;
    static constexpr ::std::uintptr_t kRva_GetEventIDListByEventName = 0xD909550u;
    static constexpr ::std::uintptr_t kRva_GetPlayingInfoByPlayingID = 0xD9095B0u;
    static constexpr ::std::uintptr_t kRva_GetPlayingEventPositionByEventName = 0xD909610u;
    static constexpr ::std::uintptr_t kRva_TryGetPlayingEventPosition = 0xD9097E0u;
    static constexpr ::std::uintptr_t kRva_GetPlayingEventPosition = 0xD909720u;
    static constexpr ::std::uintptr_t kRva_SeekOnEventID = 0xD906100u;
    static constexpr ::std::uintptr_t kRva_SeekOnEventID_2 = 0xD909860u;
    static constexpr ::std::uintptr_t kRva_SetSwitch = 0xD909960u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xD901100u;
    static constexpr ::std::uintptr_t kRva_ReloadVoBanks = 0xD909BB0u;
    static constexpr ::std::uintptr_t kRva_GetUIButtonSoundEventByType = 0xD909DE0u;
    static constexpr ::std::uintptr_t kRva_SetLanguage = 0xD903210u;
    static constexpr ::std::uintptr_t kRva_SetMasterVolume = 0xD909EC0u;
    static constexpr ::std::uintptr_t kRva_SetBGMVolume = 0xD909F10u;
    static constexpr ::std::uintptr_t kRva_SetSFXVolume = 0xD909FA0u;
    static constexpr ::std::uintptr_t kRva_SetVOVolume = 0xD90A030u;
    static constexpr ::std::uintptr_t kRva_SetSpeakerMode = 0xD90A0C0u;
    static constexpr ::std::uintptr_t kRva_CheckEmitterHasOcclusion = 0xD90A2E0u;
    static constexpr ::std::uintptr_t kRva_IsEventExistInPck = 0xD90A8E0u;
    static constexpr ::std::uintptr_t kRva_GetJukeBoxMusicTime = 0xD90A950u;
    static constexpr ::std::uintptr_t kRva_IsEventInCD = 0xD90AB50u;
    static constexpr ::std::uintptr_t kRva_CanPostEventInCD = 0xD90AD00u;
    static constexpr ::std::uintptr_t kRva_SetMotion = 0xD90B040u;
    static constexpr ::std::uintptr_t kRva_RefreshVibrationIntensity = 0xD90B410u;
    static constexpr ::std::uintptr_t kRva_SetVibrationIntensityActive = 0xD90B530u;
    static constexpr ::std::uintptr_t kRva_SaveVolume = 0xD90B640u;
    static constexpr ::std::uintptr_t kRva_PauseVoice = 0xD90BF40u;
    static constexpr ::std::uintptr_t kRva_ResumeVoice = 0xD90C060u;
    static constexpr ::std::uintptr_t kRva_TryPlayJoinTeamCharacterVO = 0xD90C180u;
    static constexpr ::std::uintptr_t kRva_TryStopJoinTeamCharacterVO = 0xD90C2C0u;
    static constexpr ::std::uintptr_t kRva_GetIsMuteOnLostFocus = 0xD90C320u;
    static constexpr ::std::uintptr_t kRva_SetIsMuteOnLostFocus = 0xD90C370u;
    static constexpr ::std::uintptr_t kRva_GetPropSoundOverrideConfig = 0xD90C510u;
    static constexpr ::std::uintptr_t kRva_MuteAllAudioOfGameobject = 0xD90C600u;
    static constexpr ::std::uintptr_t kRva_UnmuteAllAudioOfGameobject = 0xD90C740u;
    static constexpr ::std::uintptr_t kRva_UnloadUnusedMissionPcks = 0xD90C7E0u;
    static constexpr ::std::uintptr_t kRva_GetPckMgr = 0xD90C840u;
    static constexpr ::std::uintptr_t kRva_PlayUICharacterVO = 0xD90C890u;
    static constexpr ::std::uintptr_t kRva_m_InitListener = 0xD902670u;
    static constexpr ::std::uintptr_t kRva_m_PostAtOnce = 0xD904D60u;
    static constexpr ::std::uintptr_t kRva_m_PostAfterBankPrepared = 0xD904580u;
    static constexpr ::std::uintptr_t kRva_m_TickPendingEvents = 0xD9014D0u;
    static constexpr ::std::uintptr_t kRva_m_TickPendingEvent = 0xD90CDF0u;
    static constexpr ::std::uintptr_t kRva_m_DoPost = 0xD90CB50u;
    static constexpr ::std::uintptr_t kRva_m_ClearOnEndOfEvent = 0xD901600u;
    static constexpr ::std::uintptr_t kRva_m_PostCallback = 0xD90CFF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadInitBankCallback = 0xD90D5B0u;
    static constexpr ::std::uintptr_t kRva_m_UnLoadBankCallback = 0xD90D7F0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSoundBankUsage = 0xD9090F0u;
    static constexpr ::std::uintptr_t kRva_m_TickListenerFollowing = 0xD906FE0u;
    static constexpr ::std::uintptr_t kRva_m_TickListenerFollowingWithDirect = 0xD9078B0u;
    static constexpr ::std::uintptr_t kRva_m_TickListenerCamera = 0xD9071C0u;
    static constexpr ::std::uintptr_t kRva_m_TickListenerCameraWithDist = 0xD907380u;
    static constexpr ::std::uintptr_t kRva_m_LoadAudioConfig = 0xD9025D0u;
    static constexpr ::std::uintptr_t kRva_m_InitUIButtonSoundTypeStringCache = 0xD902A40u;
    static constexpr ::std::uintptr_t kRva_m_PreLoadEvent = 0xD903EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedBanks = 0xD90CA70u;
    static constexpr ::std::uintptr_t kRva_m_RayCastOcclusion = 0xD90A440u;
    static constexpr ::std::uintptr_t kRva_m_GetVoiceEventName = 0xD9052C0u;
    static constexpr ::std::uintptr_t kRva_m_GetSFXEventName = 0xD905900u;
    static constexpr ::std::uintptr_t kRva_m_SetEventCD = 0xD90AEF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVibrationLevel = 0xD90B2D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitched = 0xD90DA30u;
    static constexpr ::std::uintptr_t kRva_m_OnAndroidHeadsetBluetoothPermissionRequestResult = 0xD90DB00u;
    static constexpr ::std::uintptr_t kRva_m_OnSDKNotification = 0xD90DB80u;
    static constexpr ::std::uintptr_t kRva_m_OnFocusChanged = 0xD90DEA0u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamCharacterVOPlayer = 0xD90C1F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAudioListenerMode = 0xD908040u;
    static constexpr ::std::uintptr_t kRva_m_SetInnerState = 0xD900C00u;
    static constexpr ::std::uintptr_t kRva_get_ListenerObject = 0xD90E050u;
    static constexpr ::std::uintptr_t kRva_get_BGMEventID = 0xD90E060u;
    static constexpr ::std::uintptr_t kRva_set_BGMEventID = 0xD90E070u;
    static constexpr ::std::uintptr_t kRva_get_BGMGameMode = 0xD90E080u;
    static constexpr ::std::uintptr_t kRva_set_BGMGameMode = 0xD90E090u;
    static constexpr ::std::uintptr_t kRva_get_IsBGMMute = 0xD90E0A0u;
    static constexpr ::std::uintptr_t kRva_set_IsBGMMute = 0xD90E0B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSFXMute = 0xD90E0C0u;
    static constexpr ::std::uintptr_t kRva_set_IsSFXMute = 0xD90E0D0u;
    static constexpr ::std::uintptr_t kRva_get_IsVOMute = 0xD90E0E0u;
    static constexpr ::std::uintptr_t kRva_set_IsVOMute = 0xD90E0F0u;
    static constexpr ::std::uintptr_t kRva_get_MasterVolume = 0xD90E100u;
    static constexpr ::std::uintptr_t kRva_set_MasterVolume = 0xD9033B0u;
    static constexpr ::std::uintptr_t kRva_get_BGMVolume = 0xD90E110u;
    static constexpr ::std::uintptr_t kRva_set_BGMVolume = 0xD903550u;
    static constexpr ::std::uintptr_t kRva_get_SFXVolume = 0xD90E120u;
    static constexpr ::std::uintptr_t kRva_set_SFXVolume = 0xD903620u;
    static constexpr ::std::uintptr_t kRva_get_VOVolume = 0xD90E130u;
    static constexpr ::std::uintptr_t kRva_set_VOVolume = 0xD9036F0u;
    static constexpr ::std::uintptr_t kRva_get_SpeakerMode = 0xD90E140u;
    static constexpr ::std::uintptr_t kRva_set_SpeakerMode = 0xD903820u;
    static constexpr ::std::uintptr_t kRva_get_AudioPlayingCacheData = 0xD90E150u;
    static constexpr ::std::uintptr_t kRva_get_UsePckMode = 0xD90E160u;
    static constexpr ::std::uintptr_t kRva_get_CanSetMuteOnLostFocus = 0xD900C50u;
    static constexpr ::std::uintptr_t kRva_get_AdventureBGMWorldState = 0xD90E170u;
    static constexpr ::std::uintptr_t kRva_set_AdventureBGMWorldState = 0xD90E180u;
    static constexpr ::std::uintptr_t kRva_get_AdventureBGMFloorGroup = 0xD90E190u;
    static constexpr ::std::uintptr_t kRva_set_AdventureBGMFloorGroup = 0xD90E1A0u;
    static constexpr ::std::uintptr_t kRva_get_AdventureBGMFloorState = 0xD90E1B0u;
    static constexpr ::std::uintptr_t kRva_set_AdventureBGMFloorState = 0xD90E1C0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultEmitterObject = 0xD908530u;
    static constexpr ::std::uintptr_t kRva_CanSwitchAudio = 0xD90E1D0u;
    static constexpr ::std::uintptr_t kRva_CanDelete = 0xD90E320u;
    static constexpr ::std::uintptr_t kRva_ShowSize = 0xD90E360u;
    static constexpr ::std::uintptr_t kRva_PrepareAudioDownloadData = 0xD90E500u;
    static constexpr ::std::uintptr_t kRva_UpdateAudioDownloadState = 0xD90ED70u;
    static constexpr ::std::uintptr_t kRva_PrepareDownload = 0xD90F320u;
    static constexpr ::std::uintptr_t kRva_AsyncUpdateLangSize = 0xD90F480u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xD90F780u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xD90F7E0u;
    static constexpr ::std::uintptr_t kRva_StartDownload = 0xD90F840u;
    static constexpr ::std::uintptr_t kRva_OnAudioDowloadSucceed = 0xD90FCD0u;
    static constexpr ::std::uintptr_t kRva_OnAudioDownloadFailed = 0xD90FE20u;
    static constexpr ::std::uintptr_t kRva_OnAudioSizeSuccess = 0xD90FF40u;
    static constexpr ::std::uintptr_t kRva_OnAudioSizeFail = 0xD910240u;
    static constexpr ::std::uintptr_t kRva_UpdatePartialDownloadLang = 0xD910350u;
    static constexpr ::std::uintptr_t kRva_IsLocalLangDirExist = 0xD90F1E0u;
    static constexpr ::std::uintptr_t kRva_StopDownload = 0xD9104D0u;
    static constexpr ::std::uintptr_t kRva_ResumeDownload = 0xD9106D0u;
    static constexpr ::std::uintptr_t kRva_CancelDownloadAudio = 0xD910610u;
    static constexpr ::std::uintptr_t kRva_GetDownloadStage = 0xD910740u;
    static constexpr ::std::uintptr_t kRva_ApplyAudio = 0xD910790u;
    static constexpr ::std::uintptr_t kRva_IsAudioDownloaded = 0xD909E50u;
    static constexpr ::std::uintptr_t kRva_IsAudioPartialDownloaded = 0xD910910u;
    static constexpr ::std::uintptr_t kRva_GetAudioSize = 0xD9109B0u;
    static constexpr ::std::uintptr_t kRva_GetDownloadedAudioCount = 0xD910AF0u;
    static constexpr ::std::uintptr_t kRva_GetAudioItemByAudioKey = 0xD910B40u;
    static constexpr ::std::uintptr_t kRva_GetDownloadedAudioItems = 0xD910C20u;
    static constexpr ::std::uintptr_t kRva_GetPartialDownloadedAudioItems = 0xD910E50u;
    static constexpr ::std::uintptr_t kRva_DeleteAudioPack = 0xD911090u;
    static constexpr ::std::uintptr_t kRva_SetState_2 = 0xD90F3C0u;
    static constexpr ::std::uintptr_t kRva_m_DownloadDispose = 0xD900CC0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncUpdateLangSize_b_u_250_0 = 0xD911B80u;
    static constexpr ::std::uintptr_t kRva_m_AsyncUpdateLangSize_b_u_250_1 = 0xD911B90u;
    static constexpr ::std::uintptr_t kRva_m_AsyncUpdateLangSize_b_u_250_2 = 0xD911BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioManager_TypeDefinitionIndex = 62143u;
#pragma pack(push, 1)
class AudioManager : public ::Il2CppObject {
public:
    using ScopeLimitInstance = ::RPG::Client::AudioManager__ScopeLimitInstance;
    using InnerState = ::RPG::Client::AudioManager__InnerState;
    using AudioListenerInfo = ::RPG::Client::AudioManager__AudioListenerInfo;
    using UIListenerSnapshot = ::RPG::Client::AudioManager__UIListenerSnapshot;
    using AudioDownloadState = ::RPG::Client::AudioManager__AudioDownloadState;
    using u_u_c_u_DisplayClass253_0 = ::RPG::Client::AudioManager__u_u_c_u_DisplayClass253_0;
    using u_u_c_u_DisplayClass64_0 = ::RPG::Client::AudioManager__u_u_c_u_DisplayClass64_0;
    using m_AsyncLoadInitGamePcks_d_u_23 = ::RPG::Client::AudioManager__m_AsyncLoadInitGamePcks_d_u_23;
    ::System::String* m_AdventureBGMFloorGroup_k_u_BackingField; // 0x10
    ::PJHGKCEAIBC* m_SoundBankTicker; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::UInt64>* EventCDDict; // 0x20
    ::NCDGLNLIBEA* SoundBankLookUpData; // 0x28
    ::RPG::GameCore::JukeBoxMusicTimesConfig* JukeBoxConfig; // 0x30
    ::Il2CppList<::RPG::Client::AudioManager__ScopeLimitInstance*>* m_LimitedInstanceList; // 0x38
    ::Il2CppObject* m_WillMuteGameObjectIDs; // 0x40
    ::DHCNPPICIAO* m_AudioPlayingCacheData_k_u_BackingField; // 0x48
    ::LJLBLAEMGOA* m_TeamCharacterVOPlayer; // 0x50
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_VoiceTypeExternalEventDict; // 0x58
    ::System::Action* audioSizeSuccessCb; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_LoopSFXPlayingIds; // 0x68
    ::System::String* DownLoadAudioKey; // 0x70
    ::System::String* m_AdventureBGMFloorState_k_u_BackingField; // 0x78
    ::Il2CppList<::System::UInt32>* m_InvalidPlayingIDs; // 0x80
    ::RPG::Client::AudioManager__AudioListenerInfo* m_ListenerInfo; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::GameObject*>* m_VoiceTargets; // 0x90
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AudioLanguageItem*>* languageItems; // 0x98
    ::Il2CppObject* downloadedLanguage; // 0xA0
    ::Il2CppList<::System::UInt32>* m_PreLoadBanks; // 0xA8
    ::Il2CppObject* m_BGMGameStateStack; // 0xB0
    ::System::String* m_AdventureBGMWorldState_k_u_BackingField; // 0xB8
    ::Il2CppList<::RPG::Client::AudioLanguageItem*>* items; // 0xC0
    ::UnityEngine::GameObject* m_ListenerObject; // 0xC8
    ::System::Action* audioSizeFailCb; // 0xD0
    ::Il2CppArray<::UnityEngine::RaycastHit>* m_OcclusionHitInfos; // 0xD8
    ::System::String* s_DefaultListenerName; // 0xE0
    ::Il2CppObject* m_PendingAudioEvents; // 0xE8
    ::Il2CppList<::RPG::Client::AudioManager__AudioListenerInfo*>* m_AudioListenerInfoList; // 0xF0
    ::System::String* s_ExternalSourceFormat; // 0xF8
    ::RPG::GameCore::PropSoundOverrideConfig* m_PropSoundOverrideConfig; // 0x100
    ::Il2CppDictionary<::System::String*, ::System::String*>* reverseDict; // 0x108
    ::AkCallbackManager__EventCallback* m_PostCallBackAction; // 0x110
    ::Il2CppDictionary<::RPG::Client::UIButtonSoundType, ::System::String*>* m_UIButtonSoundTypeStringCache; // 0x118
    ::Il2CppObject* partialDownloadedLanguage; // 0x120
    ::OCBJNCNNCNE* updateOneAudioLangAsset; // 0x128
    ::RPG::GameCore::AudioConfig* AudioConfig; // 0x130
    ::IDEAGHGONNI* audioLangSizeLoader; // 0x138
    ::Il2CppDictionary<::System::String*, ::System::Int64>* audioDict; // 0x140
    ::Il2CppDictionary<::RPG::Client::MusicVisualizeDataSourceType, ::EBIKHHMFBNE*>* m_MusicVisualzieDataDict; // 0x148
    ::FLKJJAMDMPM* m_PckMgr; // 0x150
    ::System::UInt32 m_MasterVolume; // 0x158
    ::System::Single m_ScopeLimitTickInterval; // 0x15C
    ::System::Single s_LoadSoundBankProtectTime; // 0x160
    ::RPG::Client::AudioSettings__SpeakerModeType m_SpeakerMode; // 0x164
    ::System::UInt32 m_SFXVolume; // 0x168
    ::System::Boolean m_IsVOMute_k_u_BackingField; // 0x16C
    ::System::Boolean m_IsUsingMiniBank; // 0x16D
    ::System::Boolean m_UsePckMode; // 0x16E
    ::std::uint8_t _pad_0x16F[0x1];
    ::RPG::Client::AudioManager__InnerState m_InnerState; // 0x170
    ::System::UInt32 m_VOVolume; // 0x174
    ::System::Boolean m_IsBGMMute_k_u_BackingField; // 0x178
    ::System::Boolean isDownloading; // 0x179
    ::System::Boolean m_ExcludeVoiceMute; // 0x17A
    ::System::Boolean m_IsSFXMute_k_u_BackingField; // 0x17B
    ::System::Boolean m_IsResourceLoaded; // 0x17C
    ::System::Boolean ShowSizeState; // 0x17D
    ::System::Boolean ShowSizeDirty; // 0x17E
    ::System::Boolean m_IsMuteOnLostFocus; // 0x17F
    ::System::UInt32 m_BGMVolume; // 0x180
    ::System::Single m_ScopeLimitTickCooldown; // 0x184
    ::RPG::GameCore::AudioGameState m_BGMGameMode_k_u_BackingField; // 0x188
    ::std::uint8_t _pad_0x18C[0x4];
    ::System::UInt64 m_CurrentOutputID; // 0x190
    ::RPG::Client::AudioManager__AudioDownloadState downloadState; // 0x198
    ::System::UInt32 m_BGMEventID_k_u_BackingField; // 0x19C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_MAX_AUDIO_VOLUME() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AudioManager_TypeDefinitionIndex, 0x12830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9113B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD911B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsSoundEventMarker = ::System::Boolean (*)(void*, ::AkMarkerCallbackInfo*, const ::MethodInfo*);
    struct Hook_IsSoundEventMarker { static constexpr ::std::uintptr_t rva = 0xD8FFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSoundEventMarker"; using Fn = Fn_IsSoundEventMarker; };
    ::System::Boolean IsSoundEventMarker(::AkMarkerCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISSOUNDEVENTMARKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkMarkerCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISSOUNDEVENTMARKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMusicVisualizeData = ::EBIKHHMFBNE* (*)(void*, ::RPG::Client::MusicVisualizeDataSourceType, const ::MethodInfo*);
    struct Hook_GetMusicVisualizeData { static constexpr ::std::uintptr_t rva = 0xD8FFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMusicVisualizeData"; using Fn = Fn_GetMusicVisualizeData; };
    ::EBIKHHMFBNE* GetMusicVisualizeData(::RPG::Client::MusicVisualizeDataSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETMUSICVISUALIZEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBIKHHMFBNE* (*)(void*, ::RPG::Client::MusicVisualizeDataSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETMUSICVISUALIZEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickMusicVisualize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickMusicVisualize { static constexpr ::std::uintptr_t rva = 0xD8FFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMusicVisualize"; using Fn = Fn_m_TickMusicVisualize; };
    ::System::Void m_TickMusicVisualize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKMUSICVISUALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKMUSICVISUALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScopeLimitedTarget = ::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*);
    struct Hook_AddScopeLimitedTarget { static constexpr ::std::uintptr_t rva = 0xD8FFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScopeLimitedTarget"; using Fn = Fn_AddScopeLimitedTarget; };
    ::System::Void AddScopeLimitedTarget(::HNCKCFCMCBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ADDSCOPELIMITEDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ADDSCOPELIMITEDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveScopeLimitedTarget = ::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*);
    struct Hook_RemoveScopeLimitedTarget { static constexpr ::std::uintptr_t rva = 0xD900130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveScopeLimitedTarget"; using Fn = Fn_RemoveScopeLimitedTarget; };
    ::System::Void RemoveScopeLimitedTarget(::HNCKCFCMCBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_REMOVESCOPELIMITEDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_REMOVESCOPELIMITEDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickScopeLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickScopeLimit { static constexpr ::std::uintptr_t rva = 0xD900240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickScopeLimit"; using Fn = Fn_m_TickScopeLimit; };
    ::System::Void m_TickScopeLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKSCOPELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKSCOPELIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DebugAdd = ::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*);
    struct Hook_m_DebugAdd { static constexpr ::std::uintptr_t rva = 0xD900480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DebugAdd"; using Fn = Fn_m_DebugAdd; };
    ::System::Void m_DebugAdd(::HNCKCFCMCBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_DEBUGADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_DEBUGADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DebugRemove = ::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*);
    struct Hook_m_DebugRemove { static constexpr ::std::uintptr_t rva = 0xD900520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DebugRemove"; using Fn = Fn_m_DebugRemove; };
    ::System::Void m_DebugRemove(::HNCKCFCMCBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_DEBUGREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNCKCFCMCBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_DEBUGREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9005C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BeforeRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeRestart { static constexpr ::std::uintptr_t rva = 0xD900F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforeRestart"; using Fn = Fn_BeforeRestart; };
    ::System::Void BeforeRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_BEFORERESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_BEFORERESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD901270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD9016E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSoundEngine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSoundEngine { static constexpr ::std::uintptr_t rva = 0xD903A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSoundEngine"; using Fn = Fn_ResetSoundEngine; };
    ::System::Void ResetSoundEngine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESETSOUNDENGINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESETSOUNDENGINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostBGM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PostBGM { static constexpr ::std::uintptr_t rva = 0xD903B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBGM"; using Fn = Fn_PostBGM; };
    ::System::Void PostBGM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitGamePcksDev = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitGamePcksDev { static constexpr ::std::uintptr_t rva = 0xD903D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGamePcksDev"; using Fn = Fn_InitGamePcksDev; };
    ::System::Void InitGamePcksDev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_INITGAMEPCKSDEV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_INITGAMEPCKSDEV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadAllFullPcks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadAllFullPcks { static constexpr ::std::uintptr_t rva = 0xD9041F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadAllFullPcks"; using Fn = Fn_ReloadAllFullPcks; };
    ::System::Void ReloadAllFullPcks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RELOADALLFULLPCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RELOADALLFULLPCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncLoadInitGamePcks = ::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncLoadInitGamePcks { static constexpr ::std::uintptr_t rva = 0xD904290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadInitGamePcks"; using Fn = Fn_AsyncLoadInitGamePcks; };
    ::System::Collections::IEnumerator* AsyncLoadInitGamePcks(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ASYNCLOADINITGAMEPCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ASYNCLOADINITGAMEPCKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadInitGamePcks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadInitGamePcks { static constexpr ::std::uintptr_t rva = 0xD904330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadInitGamePcks"; using Fn = Fn_LoadInitGamePcks; };
    ::System::Void LoadInitGamePcks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_LOADINITGAMEPCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_LOADINITGAMEPCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadMininumBank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadMininumBank { static constexpr ::std::uintptr_t rva = 0xD9040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadMininumBank"; using Fn = Fn_UnloadMininumBank; };
    ::System::Void UnloadMininumBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UNLOADMININUMBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UNLOADMININUMBANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadInitGamePcks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadInitGamePcks { static constexpr ::std::uintptr_t rva = 0xD904460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadInitGamePcks"; using Fn = Fn_UnloadInitGamePcks; };
    ::System::Void UnloadInitGamePcks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UNLOADINITGAMEPCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UNLOADINITGAMEPCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostEventWithBeginCallback = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*);
    struct Hook_PostEventWithBeginCallback { static constexpr ::std::uintptr_t rva = 0xD9044D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEventWithBeginCallback"; using Fn = Fn_PostEventWithBeginCallback; };
    ::System::UInt32 PostEventWithBeginCallback(::System::String* a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::AkCallbackType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTEVENTWITHBEGINCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTEVENTWITHBEGINCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PostEvent = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0xD903CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::UInt32 PostEvent(::System::String* a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::AkCallbackType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostExternalSource = ::System::UInt32 (*)(void*, ::System::String*, ::AkExternalSourceInfoArray*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PostExternalSource { static constexpr ::std::uintptr_t rva = 0xD904890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostExternalSource"; using Fn = Fn_PostExternalSource; };
    ::System::UInt32 PostExternalSource(::System::String* a1, ::AkExternalSourceInfoArray* a2, ::UnityEngine::GameObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTEXTERNALSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::AkExternalSourceInfoArray*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTEXTERNALSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetExternalSourceInfo = ::AkExternalSourceInfoArray* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_GetExternalSourceInfo { static constexpr ::std::uintptr_t rva = 0xD904930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExternalSourceInfo"; using Fn = Fn_GetExternalSourceInfo; };
    ::AkExternalSourceInfoArray* GetExternalSourceInfo(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETEXTERNALSOURCEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkExternalSourceInfoArray* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETEXTERNALSOURCEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PostAtOnce = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*);
    struct Hook_PostAtOnce { static constexpr ::std::uintptr_t rva = 0xD904CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAtOnce"; using Fn = Fn_PostAtOnce; };
    ::System::UInt32 PostAtOnce(::System::String* a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::AkCallbackType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTATONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTATONCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostVoice = ::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::AkCallbackType, ::System::String*, const ::MethodInfo*);
    struct Hook_PostVoice { static constexpr ::std::uintptr_t rva = 0xD905020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostVoice"; using Fn = Fn_PostVoice; };
    ::System::UInt32 PostVoice(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::AkCallbackType a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTVOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::AkCallbackType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTVOICE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddVoiceTarget = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddVoiceTarget { static constexpr ::std::uintptr_t rva = 0xD905560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVoiceTarget"; using Fn = Fn_AddVoiceTarget; };
    ::System::Void AddVoiceTarget(::System::UInt32 a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ADDVOICETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ADDVOICETARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveVoiceTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveVoiceTarget { static constexpr ::std::uintptr_t rva = 0xD9056B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveVoiceTarget"; using Fn = Fn_RemoveVoiceTarget; };
    ::System::Void RemoveVoiceTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_REMOVEVOICETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_REMOVEVOICETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostSFX = ::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PostSFX { static constexpr ::std::uintptr_t rva = 0xD905720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostSFX"; using Fn = Fn_PostSFX; };
    ::System::UInt32 PostSFX(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTSFX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTSFX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostLoopSFX = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PostLoopSFX { static constexpr ::std::uintptr_t rva = 0xD905A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostLoopSFX"; using Fn = Fn_PostLoopSFX; };
    ::System::UInt32 PostLoopSFX(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTLOOPSFX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTLOOPSFX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopLoopSFX = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_StopLoopSFX { static constexpr ::std::uintptr_t rva = 0xD905C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopLoopSFX"; using Fn = Fn_StopLoopSFX; };
    ::System::Void StopLoopSFX(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STOPLOOPSFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STOPLOOPSFX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopAllLoopSFX = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAllLoopSFX { static constexpr ::std::uintptr_t rva = 0xD905F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllLoopSFX"; using Fn = Fn_StopAllLoopSFX; };
    ::System::Void StopAllLoopSFX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STOPALLLOOPSFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STOPALLLOOPSFX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SeekOnBGM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SeekOnBGM { static constexpr ::std::uintptr_t rva = 0xD9060A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekOnBGM"; using Fn = Fn_SeekOnBGM; };
    ::System::Void SeekOnBGM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SEEKONBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SEEKONBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMuteBGM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMuteBGM { static constexpr ::std::uintptr_t rva = 0xD906200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuteBGM"; using Fn = Fn_SetMuteBGM; };
    ::System::Void SetMuteBGM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETMUTEBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETMUTEBGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMuteSFX = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMuteSFX { static constexpr ::std::uintptr_t rva = 0xD906360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuteSFX"; using Fn = Fn_SetMuteSFX; };
    ::System::Void SetMuteSFX(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETMUTESFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETMUTESFX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMuteVO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMuteVO { static constexpr ::std::uintptr_t rva = 0xD906470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMuteVO"; using Fn = Fn_SetMuteVO; };
    ::System::Void SetMuteVO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETMUTEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETMUTEVO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExcludeVoiceMute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExcludeVoiceMute { static constexpr ::std::uintptr_t rva = 0xD906580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExcludeVoiceMute"; using Fn = Fn_SetExcludeVoiceMute; };
    ::System::Void SetExcludeVoiceMute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETEXCLUDEVOICEMUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETEXCLUDEVOICEMUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseBGM { static constexpr ::std::uintptr_t rva = 0xD9065D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseBGM"; using Fn = Fn_PauseBGM; };
    ::System::Void PauseBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSEBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSEBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeBGM { static constexpr ::std::uintptr_t rva = 0xD9066A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeBGM"; using Fn = Fn_ResumeBGM; };
    ::System::Void ResumeBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMEBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMEBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseSoundInCutScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseSoundInCutScene { static constexpr ::std::uintptr_t rva = 0xD906770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseSoundInCutScene"; using Fn = Fn_PauseSoundInCutScene; };
    ::System::Void PauseSoundInCutScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSESOUNDINCUTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSESOUNDINCUTSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeSoundInCutScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeSoundInCutScene { static constexpr ::std::uintptr_t rva = 0xD9069A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeSoundInCutScene"; using Fn = Fn_ResumeSoundInCutScene; };
    ::System::Void ResumeSoundInCutScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMESOUNDINCUTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMESOUNDINCUTSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseSoundInBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseSoundInBattle { static constexpr ::std::uintptr_t rva = 0xD906BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseSoundInBattle"; using Fn = Fn_PauseSoundInBattle; };
    ::System::Void PauseSoundInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSESOUNDINBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSESOUNDINBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeSoundInBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeSoundInBattle { static constexpr ::std::uintptr_t rva = 0xD906D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeSoundInBattle"; using Fn = Fn_ResumeSoundInBattle; };
    ::System::Void ResumeSoundInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMESOUNDINBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMESOUNDINBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickDynamicListener = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickDynamicListener { static constexpr ::std::uintptr_t rva = 0xD906EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickDynamicListener"; using Fn = Fn_TickDynamicListener; };
    ::System::Void TickDynamicListener(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKDYNAMICLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKDYNAMICLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUIListnerMode = ::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, ::UnityEngine::Transform*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetUIListnerMode { static constexpr ::std::uintptr_t rva = 0xD907A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUIListnerMode"; using Fn = Fn_SetUIListnerMode; };
    ::System::Void SetUIListnerMode(::RPG::Client::AudioListenerMode a1, ::UnityEngine::Transform* a2, ::System::Single a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETUILISTNERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, ::UnityEngine::Transform*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETUILISTNERMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetUIListnerSnapshot = ::System::Boolean (*)(void*, ::RPG::Client::AudioManager__UIListenerSnapshot*, const ::MethodInfo*);
    struct Hook_TryGetUIListnerSnapshot { static constexpr ::std::uintptr_t rva = 0xD907CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetUIListnerSnapshot"; using Fn = Fn_TryGetUIListnerSnapshot; };
    ::System::Boolean TryGetUIListnerSnapshot(::RPG::Client::AudioManager__UIListenerSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TRYGETUILISTNERSNAPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AudioManager__UIListenerSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TRYGETUILISTNERSNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestoreUIListnerSnapshot = ::System::Void (*)(void*, ::RPG::Client::AudioManager__UIListenerSnapshot, const ::MethodInfo*);
    struct Hook_RestoreUIListnerSnapshot { static constexpr ::std::uintptr_t rva = 0xD907DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreUIListnerSnapshot"; using Fn = Fn_RestoreUIListnerSnapshot; };
    ::System::Void RestoreUIListnerSnapshot(::RPG::Client::AudioManager__UIListenerSnapshot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESTOREUILISTNERSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioManager__UIListenerSnapshot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESTOREUILISTNERSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetUIListnerMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetUIListnerMode { static constexpr ::std::uintptr_t rva = 0xD907EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUIListnerMode"; using Fn = Fn_ResetUIListnerMode; };
    ::System::Void ResetUIListnerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESETUILISTNERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESETUILISTNERMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetListnerMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetListnerMode { static constexpr ::std::uintptr_t rva = 0xD907F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetListnerMode"; using Fn = Fn_ResetListnerMode; };
    ::System::Void ResetListnerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESETLISTNERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESETLISTNERMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetListnerMode = ::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, ::UnityEngine::Transform*, ::System::Single, ::Il2CppObject*, ::RPG::Client::AudioListenerType, const ::MethodInfo*);
    struct Hook_SetListnerMode { static constexpr ::std::uintptr_t rva = 0xD907AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListnerMode"; using Fn = Fn_SetListnerMode; };
    ::System::Void SetListnerMode(::RPG::Client::AudioListenerMode a1, ::UnityEngine::Transform* a2, ::System::Single a3, ::Il2CppObject* a4, ::RPG::Client::AudioListenerType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETLISTNERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, ::UnityEngine::Transform*, ::System::Single, ::Il2CppObject*, ::RPG::Client::AudioListenerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETLISTNERMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsEventPlaying = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsEventPlaying { static constexpr ::std::uintptr_t rva = 0xD9081B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventPlaying"; using Fn = Fn_IsEventPlaying; };
    ::System::Boolean IsEventPlaying(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISEVENTPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISEVENTPLAYING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEventPlaying_2 = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsEventPlaying_2 { static constexpr ::std::uintptr_t rva = 0xD908210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventPlaying"; using Fn = Fn_IsEventPlaying_2; };
    ::System::Boolean IsEventPlaying_2(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISEVENTPLAYING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISEVENTPLAYING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEventPending = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::NCOONILMDAC**, const ::MethodInfo*);
    struct Hook_IsEventPending { static constexpr ::std::uintptr_t rva = 0xD9082E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventPending"; using Fn = Fn_IsEventPending; };
    ::System::Boolean IsEventPending(::System::String* a1, ::UnityEngine::GameObject* a2, ::NCOONILMDAC** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISEVENTPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::NCOONILMDAC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISEVENTPENDING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBGMGameState = ::System::Void (*)(void*, ::RPG::GameCore::AudioGameState, const ::MethodInfo*);
    struct Hook_SetBGMGameState { static constexpr ::std::uintptr_t rva = 0xD9085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBGMGameState"; using Fn = Fn_SetBGMGameState; };
    ::System::Void SetBGMGameState(::RPG::GameCore::AudioGameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETBGMGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AudioGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETBGMGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BackToPreviousBGMGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BackToPreviousBGMGameState { static constexpr ::std::uintptr_t rva = 0xD908830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackToPreviousBGMGameState"; using Fn = Fn_BackToPreviousBGMGameState; };
    ::System::Void BackToPreviousBGMGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_BACKTOPREVIOUSBGMGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_BACKTOPREVIOUSBGMGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBGMGameState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBGMGameState { static constexpr ::std::uintptr_t rva = 0xD9089B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBGMGameState"; using Fn = Fn_ClearBGMGameState; };
    ::System::Void ClearBGMGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CLEARBGMGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CLEARBGMGAMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PauseEvent { static constexpr ::std::uintptr_t rva = 0xD908A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseEvent"; using Fn = Fn_PauseEvent; };
    ::System::Void PauseEvent(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResumeEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResumeEvent { static constexpr ::std::uintptr_t rva = 0xD908C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeEvent"; using Fn = Fn_ResumeEvent; };
    ::System::Void ResumeEvent(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BreakEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BreakEvent { static constexpr ::std::uintptr_t rva = 0xD908D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BreakEvent"; using Fn = Fn_BreakEvent; };
    ::System::Void BreakEvent(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_BREAKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_BREAKEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_StopEvent { static constexpr ::std::uintptr_t rva = 0xD908DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEvent"; using Fn = Fn_StopEvent; };
    ::System::Void StopEvent(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STOPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STOPEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StopEventID = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_StopEventID { static constexpr ::std::uintptr_t rva = 0xD905D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEventID"; using Fn = Fn_StopEventID; };
    ::System::Void StopEventID(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STOPEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STOPEVENTID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PauseEventID = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_PauseEventID { static constexpr ::std::uintptr_t rva = 0xD9091A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseEventID"; using Fn = Fn_PauseEventID; };
    ::System::Void PauseEventID(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSEEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSEEVENTID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResumeEventID = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_ResumeEventID { static constexpr ::std::uintptr_t rva = 0xD909280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeEventID"; using Fn = Fn_ResumeEventID; };
    ::System::Void ResumeEventID(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMEEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMEEVENTID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopEventsByEventName = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_StopEventsByEventName { static constexpr ::std::uintptr_t rva = 0xD909360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEventsByEventName"; using Fn = Fn_StopEventsByEventName; };
    ::System::Void StopEventsByEventName(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STOPEVENTSBYEVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STOPEVENTSBYEVENTNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GameobjectSoundFade = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GameobjectSoundFade { static constexpr ::std::uintptr_t rva = 0xD909440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameobjectSoundFade"; using Fn = Fn_GameobjectSoundFade; };
    ::System::Void GameobjectSoundFade(::System::Boolean a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GAMEOBJECTSOUNDFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GAMEOBJECTSOUNDFADE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventIDListByEventName = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEventIDListByEventName { static constexpr ::std::uintptr_t rva = 0xD909550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventIDListByEventName"; using Fn = Fn_GetEventIDListByEventName; };
    ::Il2CppList<::System::UInt32>* GetEventIDListByEventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETEVENTIDLISTBYEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETEVENTIDLISTBYEVENTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayingInfoByPlayingID = ::ILKDFKIBOKA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayingInfoByPlayingID { static constexpr ::std::uintptr_t rva = 0xD9095B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingInfoByPlayingID"; using Fn = Fn_GetPlayingInfoByPlayingID; };
    ::ILKDFKIBOKA* GetPlayingInfoByPlayingID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETPLAYINGINFOBYPLAYINGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILKDFKIBOKA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETPLAYINGINFOBYPLAYINGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayingEventPositionByEventName = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPlayingEventPositionByEventName { static constexpr ::std::uintptr_t rva = 0xD909610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingEventPositionByEventName"; using Fn = Fn_GetPlayingEventPositionByEventName; };
    ::System::Int32 GetPlayingEventPositionByEventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETPLAYINGEVENTPOSITIONBYEVENTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETPLAYINGEVENTPOSITIONBYEVENTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPlayingEventPosition = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetPlayingEventPosition { static constexpr ::std::uintptr_t rva = 0xD9097E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlayingEventPosition"; using Fn = Fn_TryGetPlayingEventPosition; };
    ::System::Boolean TryGetPlayingEventPosition(::System::UInt32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TRYGETPLAYINGEVENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TRYGETPLAYINGEVENTPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPlayingEventPosition = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayingEventPosition { static constexpr ::std::uintptr_t rva = 0xD909720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingEventPosition"; using Fn = Fn_GetPlayingEventPosition; };
    ::System::Int32 GetPlayingEventPosition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETPLAYINGEVENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETPLAYINGEVENTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SeekOnEventID = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SeekOnEventID { static constexpr ::std::uintptr_t rva = 0xD906100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekOnEventID"; using Fn = Fn_SeekOnEventID; };
    ::System::Void SeekOnEventID(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SEEKONEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SEEKONEVENTID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SeekOnEventID_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SeekOnEventID_2 { static constexpr ::std::uintptr_t rva = 0xD909860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekOnEventID"; using Fn = Fn_SeekOnEventID_2; };
    ::System::Void SeekOnEventID_2(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SEEKONEVENTID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SEEKONEVENTID_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSwitch = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetSwitch { static constexpr ::std::uintptr_t rva = 0xD909960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwitch"; using Fn = Fn_SetSwitch; };
    ::System::Boolean SetSwitch(::System::String* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETSWITCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetState = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xD901100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Boolean SetState(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReloadVoBanks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadVoBanks { static constexpr ::std::uintptr_t rva = 0xD909BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadVoBanks"; using Fn = Fn_ReloadVoBanks; };
    ::System::Void ReloadVoBanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RELOADVOBANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RELOADVOBANKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIButtonSoundEventByType = ::System::String* (*)(void*, ::RPG::Client::UIButtonSoundType, const ::MethodInfo*);
    struct Hook_GetUIButtonSoundEventByType { static constexpr ::std::uintptr_t rva = 0xD909DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIButtonSoundEventByType"; using Fn = Fn_GetUIButtonSoundEventByType; };
    ::System::String* GetUIButtonSoundEventByType(::RPG::Client::UIButtonSoundType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETUIBUTTONSOUNDEVENTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::UIButtonSoundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETUIBUTTONSOUNDEVENTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLanguage { static constexpr ::std::uintptr_t rva = 0xD903210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLanguage"; using Fn = Fn_SetLanguage; };
    ::System::Void SetLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMasterVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMasterVolume { static constexpr ::std::uintptr_t rva = 0xD909EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMasterVolume"; using Fn = Fn_SetMasterVolume; };
    ::System::Void SetMasterVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETMASTERVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETMASTERVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBGMVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBGMVolume { static constexpr ::std::uintptr_t rva = 0xD909F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBGMVolume"; using Fn = Fn_SetBGMVolume; };
    ::System::Void SetBGMVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETBGMVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETBGMVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSFXVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSFXVolume { static constexpr ::std::uintptr_t rva = 0xD909FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSFXVolume"; using Fn = Fn_SetSFXVolume; };
    ::System::Void SetSFXVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETSFXVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETSFXVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVOVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetVOVolume { static constexpr ::std::uintptr_t rva = 0xD90A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVOVolume"; using Fn = Fn_SetVOVolume; };
    ::System::Void SetVOVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETVOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETVOVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpeakerMode = ::System::Void (*)(void*, ::RPG::Client::AudioSettings__SpeakerModeType, const ::MethodInfo*);
    struct Hook_SetSpeakerMode { static constexpr ::std::uintptr_t rva = 0xD90A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeakerMode"; using Fn = Fn_SetSpeakerMode; };
    ::System::Void SetSpeakerMode(::RPG::Client::AudioSettings__SpeakerModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETSPEAKERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioSettings__SpeakerModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETSPEAKERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEmitterHasOcclusion = ::System::Single (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CheckEmitterHasOcclusion { static constexpr ::std::uintptr_t rva = 0xD90A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEmitterHasOcclusion"; using Fn = Fn_CheckEmitterHasOcclusion; };
    ::System::Single CheckEmitterHasOcclusion(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CHECKEMITTERHASOCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CHECKEMITTERHASOCCLUSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEventExistInPck = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsEventExistInPck { static constexpr ::std::uintptr_t rva = 0xD90A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventExistInPck"; using Fn = Fn_IsEventExistInPck; };
    ::System::Boolean IsEventExistInPck(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISEVENTEXISTINPCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISEVENTEXISTINPCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetJukeBoxMusicTime = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetJukeBoxMusicTime { static constexpr ::std::uintptr_t rva = 0xD90A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJukeBoxMusicTime"; using Fn = Fn_GetJukeBoxMusicTime; };
    ::System::Int32 GetJukeBoxMusicTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETJUKEBOXMUSICTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETJUKEBOXMUSICTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEventInCD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsEventInCD { static constexpr ::std::uintptr_t rva = 0xD90AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventInCD"; using Fn = Fn_IsEventInCD; };
    ::System::Boolean IsEventInCD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISEVENTINCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISEVENTINCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanPostEventInCD = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CanPostEventInCD { static constexpr ::std::uintptr_t rva = 0xD90AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPostEventInCD"; using Fn = Fn_CanPostEventInCD; };
    ::System::Boolean CanPostEventInCD(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CANPOSTEVENTINCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CANPOSTEVENTINCD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMotion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMotion { static constexpr ::std::uintptr_t rva = 0xD90B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMotion"; using Fn = Fn_SetMotion; };
    ::System::Void SetMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETMOTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshVibrationIntensity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshVibrationIntensity { static constexpr ::std::uintptr_t rva = 0xD90B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshVibrationIntensity"; using Fn = Fn_RefreshVibrationIntensity; };
    ::System::Void RefreshVibrationIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_REFRESHVIBRATIONINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_REFRESHVIBRATIONINTENSITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVibrationIntensityActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVibrationIntensityActive { static constexpr ::std::uintptr_t rva = 0xD90B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVibrationIntensityActive"; using Fn = Fn_SetVibrationIntensityActive; };
    ::System::Void SetVibrationIntensityActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETVIBRATIONINTENSITYACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETVIBRATIONINTENSITYACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveVolume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveVolume { static constexpr ::std::uintptr_t rva = 0xD90B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveVolume"; using Fn = Fn_SaveVolume; };
    ::System::Void SaveVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SAVEVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SAVEVOLUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseVoice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PauseVoice { static constexpr ::std::uintptr_t rva = 0xD90BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseVoice"; using Fn = Fn_PauseVoice; };
    ::System::Void PauseVoice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSEVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSEVOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResumeVoice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ResumeVoice { static constexpr ::std::uintptr_t rva = 0xD90C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeVoice"; using Fn = Fn_ResumeVoice; };
    ::System::Void ResumeVoice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMEVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMEVOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayJoinTeamCharacterVO = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_TryPlayJoinTeamCharacterVO { static constexpr ::std::uintptr_t rva = 0xD90C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayJoinTeamCharacterVO"; using Fn = Fn_TryPlayJoinTeamCharacterVO; };
    ::System::Void TryPlayJoinTeamCharacterVO(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::TeamData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TRYPLAYJOINTEAMCHARACTERVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TRYPLAYJOINTEAMCHARACTERVO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryStopJoinTeamCharacterVO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryStopJoinTeamCharacterVO { static constexpr ::std::uintptr_t rva = 0xD90C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStopJoinTeamCharacterVO"; using Fn = Fn_TryStopJoinTeamCharacterVO; };
    ::System::Void TryStopJoinTeamCharacterVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TRYSTOPJOINTEAMCHARACTERVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TRYSTOPJOINTEAMCHARACTERVO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsMuteOnLostFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsMuteOnLostFocus { static constexpr ::std::uintptr_t rva = 0xD90C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsMuteOnLostFocus"; using Fn = Fn_GetIsMuteOnLostFocus; };
    ::System::Boolean GetIsMuteOnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETISMUTEONLOSTFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETISMUTEONLOSTFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsMuteOnLostFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsMuteOnLostFocus { static constexpr ::std::uintptr_t rva = 0xD90C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsMuteOnLostFocus"; using Fn = Fn_SetIsMuteOnLostFocus; };
    ::System::Void SetIsMuteOnLostFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETISMUTEONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETISMUTEONLOSTFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropSoundOverrideConfig = ::RPG::GameCore::PropSoundConfigOverrideConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropSoundOverrideConfig { static constexpr ::std::uintptr_t rva = 0xD90C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropSoundOverrideConfig"; using Fn = Fn_GetPropSoundOverrideConfig; };
    ::RPG::GameCore::PropSoundConfigOverrideConfig* GetPropSoundOverrideConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETPROPSOUNDOVERRIDECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropSoundConfigOverrideConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETPROPSOUNDOVERRIDECONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MuteAllAudioOfGameobject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MuteAllAudioOfGameobject { static constexpr ::std::uintptr_t rva = 0xD90C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteAllAudioOfGameobject"; using Fn = Fn_MuteAllAudioOfGameobject; };
    ::System::Void MuteAllAudioOfGameobject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_MUTEALLAUDIOOFGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_MUTEALLAUDIOOFGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnmuteAllAudioOfGameobject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_UnmuteAllAudioOfGameobject { static constexpr ::std::uintptr_t rva = 0xD90C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmuteAllAudioOfGameobject"; using Fn = Fn_UnmuteAllAudioOfGameobject; };
    ::System::Void UnmuteAllAudioOfGameobject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UNMUTEALLAUDIOOFGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UNMUTEALLAUDIOOFGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadUnusedMissionPcks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadUnusedMissionPcks { static constexpr ::std::uintptr_t rva = 0xD90C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadUnusedMissionPcks"; using Fn = Fn_UnloadUnusedMissionPcks; };
    ::System::Void UnloadUnusedMissionPcks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UNLOADUNUSEDMISSIONPCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UNLOADUNUSEDMISSIONPCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPckMgr = ::FLKJJAMDMPM* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPckMgr { static constexpr ::std::uintptr_t rva = 0xD90C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPckMgr"; using Fn = Fn_GetPckMgr; };
    ::FLKJJAMDMPM* GetPckMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETPCKMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLKJJAMDMPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETPCKMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayUICharacterVO = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterVOType, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayUICharacterVO { static constexpr ::std::uintptr_t rva = 0xD90C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUICharacterVO"; using Fn = Fn_PlayUICharacterVO; };
    ::System::Void PlayUICharacterVO(::RPG::GameCore::AdventureCharacterVOType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PLAYUICHARACTERVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterVOType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PLAYUICHARACTERVO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitListener { static constexpr ::std::uintptr_t rva = 0xD902670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitListener"; using Fn = Fn_m_InitListener; };
    ::System::Void m_InitListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_INITLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_INITLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostAtOnce = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::AkExternalSourceInfoArray*, ::AkCallbackType, const ::MethodInfo*);
    struct Hook_m_PostAtOnce { static constexpr ::std::uintptr_t rva = 0xD904D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostAtOnce"; using Fn = Fn_m_PostAtOnce; };
    ::System::UInt32 m_PostAtOnce(::System::String* a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::AkExternalSourceInfoArray* a5, ::AkCallbackType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTATONCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::Il2CppObject*, ::AkExternalSourceInfoArray*, ::AkCallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTATONCE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_PostAfterBankPrepared = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::AkExternalSourceInfoArray*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*);
    struct Hook_m_PostAfterBankPrepared { static constexpr ::std::uintptr_t rva = 0xD904580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostAfterBankPrepared"; using Fn = Fn_m_PostAfterBankPrepared; };
    ::System::UInt32 m_PostAfterBankPrepared(::System::String* a1, ::UnityEngine::GameObject* a2, ::Il2CppObject* a3, ::AkExternalSourceInfoArray* a4, ::Il2CppObject* a5, ::AkCallbackType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTAFTERBANKPREPARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::AkExternalSourceInfoArray*, ::Il2CppObject*, ::AkCallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTAFTERBANKPREPARED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_TickPendingEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPendingEvents { static constexpr ::std::uintptr_t rva = 0xD9014D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPendingEvents"; using Fn = Fn_m_TickPendingEvents; };
    ::System::Void m_TickPendingEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKPENDINGEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKPENDINGEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickPendingEvent = ::System::Boolean (*)(void*, ::NCOONILMDAC*, const ::MethodInfo*);
    struct Hook_m_TickPendingEvent { static constexpr ::std::uintptr_t rva = 0xD90CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPendingEvent"; using Fn = Fn_m_TickPendingEvent; };
    ::System::Boolean m_TickPendingEvent(::NCOONILMDAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKPENDINGEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NCOONILMDAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKPENDINGEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoPost = ::System::UInt32 (*)(void*, ::NCOONILMDAC*, const ::MethodInfo*);
    struct Hook_m_DoPost { static constexpr ::std::uintptr_t rva = 0xD90CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoPost"; using Fn = Fn_m_DoPost; };
    ::System::UInt32 m_DoPost(::NCOONILMDAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_DOPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::NCOONILMDAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_DOPOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearOnEndOfEvent = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_ClearOnEndOfEvent { static constexpr ::std::uintptr_t rva = 0xD901600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearOnEndOfEvent"; using Fn = Fn_m_ClearOnEndOfEvent; };
    ::System::Void m_ClearOnEndOfEvent(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CLEARONENDOFEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CLEARONENDOFEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PostCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_PostCallback { static constexpr ::std::uintptr_t rva = 0xD90CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostCallback"; using Fn = Fn_m_PostCallback; };
    ::System::Void m_PostCallback(::Il2CppObject* a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_POSTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_POSTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LoadInitBankCallback = ::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LoadInitBankCallback { static constexpr ::std::uintptr_t rva = 0xD90D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadInitBankCallback"; using Fn = Fn_m_LoadInitBankCallback; };
    ::System::Void m_LoadInitBankCallback(::System::UInt32 a1, ::System::IntPtr a2, ::AKRESULT a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_LOADINITBANKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_LOADINITBANKCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_UnLoadBankCallback = ::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UnLoadBankCallback { static constexpr ::std::uintptr_t rva = 0xD90D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnLoadBankCallback"; using Fn = Fn_m_UnLoadBankCallback; };
    ::System::Void m_UnLoadBankCallback(::System::UInt32 a1, ::System::IntPtr a2, ::AKRESULT a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UNLOADBANKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UNLOADBANKCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RemoveSoundBankUsage = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_RemoveSoundBankUsage { static constexpr ::std::uintptr_t rva = 0xD9090F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveSoundBankUsage"; using Fn = Fn_m_RemoveSoundBankUsage; };
    ::System::Void m_RemoveSoundBankUsage(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_REMOVESOUNDBANKUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_REMOVESOUNDBANKUSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickListenerFollowing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickListenerFollowing { static constexpr ::std::uintptr_t rva = 0xD906FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickListenerFollowing"; using Fn = Fn_m_TickListenerFollowing; };
    ::System::Void m_TickListenerFollowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKLISTENERFOLLOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKLISTENERFOLLOWING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickListenerFollowingWithDirect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickListenerFollowingWithDirect { static constexpr ::std::uintptr_t rva = 0xD9078B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickListenerFollowingWithDirect"; using Fn = Fn_m_TickListenerFollowingWithDirect; };
    ::System::Void m_TickListenerFollowingWithDirect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKLISTENERFOLLOWINGWITHDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKLISTENERFOLLOWINGWITHDIRECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickListenerCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickListenerCamera { static constexpr ::std::uintptr_t rva = 0xD9071C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickListenerCamera"; using Fn = Fn_m_TickListenerCamera; };
    ::System::Void m_TickListenerCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKLISTENERCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKLISTENERCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickListenerCameraWithDist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickListenerCameraWithDist { static constexpr ::std::uintptr_t rva = 0xD907380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickListenerCameraWithDist"; using Fn = Fn_m_TickListenerCameraWithDist; };
    ::System::Void m_TickListenerCameraWithDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_TICKLISTENERCAMERAWITHDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_TICKLISTENERCAMERAWITHDIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAudioConfig = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadAudioConfig { static constexpr ::std::uintptr_t rva = 0xD9025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAudioConfig"; using Fn = Fn_m_LoadAudioConfig; };
    ::System::Void m_LoadAudioConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_LOADAUDIOCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_LOADAUDIOCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitUIButtonSoundTypeStringCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUIButtonSoundTypeStringCache { static constexpr ::std::uintptr_t rva = 0xD902A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUIButtonSoundTypeStringCache"; using Fn = Fn_m_InitUIButtonSoundTypeStringCache; };
    ::System::Void m_InitUIButtonSoundTypeStringCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_INITUIBUTTONSOUNDTYPESTRINGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_INITUIBUTTONSOUNDTYPESTRINGCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreLoadEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreLoadEvent { static constexpr ::std::uintptr_t rva = 0xD903EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreLoadEvent"; using Fn = Fn_m_PreLoadEvent; };
    ::System::Void m_PreLoadEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PRELOADEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PRELOADEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNeedBanks = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_m_GetNeedBanks { static constexpr ::std::uintptr_t rva = 0xD90CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNeedBanks"; using Fn = Fn_m_GetNeedBanks; };
    ::System::Void m_GetNeedBanks(::System::String* a1, ::System::Int32 a2, ::Il2CppList<::System::UInt32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETNEEDBANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETNEEDBANKS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RayCastOcclusion = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_RayCastOcclusion { static constexpr ::std::uintptr_t rva = 0xD90A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RayCastOcclusion"; using Fn = Fn_m_RayCastOcclusion; };
    ::System::Boolean m_RayCastOcclusion(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RAYCASTOCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RAYCASTOCCLUSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetVoiceEventName = ::System::String* (*)(void*, ::RPG::GameCore::VoicePlayType, const ::MethodInfo*);
    struct Hook_m_GetVoiceEventName { static constexpr ::std::uintptr_t rva = 0xD9052C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVoiceEventName"; using Fn = Fn_m_GetVoiceEventName; };
    ::System::String* m_GetVoiceEventName(::RPG::GameCore::VoicePlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETVOICEEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::VoicePlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETVOICEEVENTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSFXEventName = ::System::String* (*)(void*, ::RPG::GameCore::SFXPlayType, const ::MethodInfo*);
    struct Hook_m_GetSFXEventName { static constexpr ::std::uintptr_t rva = 0xD905900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSFXEventName"; using Fn = Fn_m_GetSFXEventName; };
    ::System::String* m_GetSFXEventName(::RPG::GameCore::SFXPlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETSFXEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::SFXPlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETSFXEVENTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetEventCD = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetEventCD { static constexpr ::std::uintptr_t rva = 0xD90AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEventCD"; using Fn = Fn_m_SetEventCD; };
    ::System::Void m_SetEventCD(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETEVENTCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETEVENTCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshVibrationLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVibrationLevel { static constexpr ::std::uintptr_t rva = 0xD90B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVibrationLevel"; using Fn = Fn_m_RefreshVibrationLevel; };
    ::System::Void m_RefreshVibrationLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_REFRESHVIBRATIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_REFRESHVIBRATIONLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xD90DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitched"; using Fn = Fn_m_OnInputDeviceClassSwitched; };
    ::System::Void m_OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAndroidHeadsetBluetoothPermissionRequestResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAndroidHeadsetBluetoothPermissionRequestResult { static constexpr ::std::uintptr_t rva = 0xD90DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAndroidHeadsetBluetoothPermissionRequestResult"; using Fn = Fn_m_OnAndroidHeadsetBluetoothPermissionRequestResult; };
    ::System::Void m_OnAndroidHeadsetBluetoothPermissionRequestResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONANDROIDHEADSETBLUETOOTHPERMISSIONREQUESTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONANDROIDHEADSETBLUETOOTHPERMISSIONREQUESTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSDKNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSDKNotification { static constexpr ::std::uintptr_t rva = 0xD90DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSDKNotification"; using Fn = Fn_m_OnSDKNotification; };
    ::System::Void m_OnSDKNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONSDKNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONSDKNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFocusChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFocusChanged { static constexpr ::std::uintptr_t rva = 0xD90DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFocusChanged"; using Fn = Fn_m_OnFocusChanged; };
    ::System::Void m_OnFocusChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONFOCUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONFOCUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTeamCharacterVOPlayer = ::LJLBLAEMGOA* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTeamCharacterVOPlayer { static constexpr ::std::uintptr_t rva = 0xD90C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamCharacterVOPlayer"; using Fn = Fn_m_GetTeamCharacterVOPlayer; };
    ::LJLBLAEMGOA* m_GetTeamCharacterVOPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETTEAMCHARACTERVOPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJLBLAEMGOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETTEAMCHARACTERVOPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAudioListenerMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAudioListenerMode { static constexpr ::std::uintptr_t rva = 0xD908040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAudioListenerMode"; using Fn = Fn_m_UpdateAudioListenerMode; };
    ::System::Void m_UpdateAudioListenerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UPDATEAUDIOLISTENERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UPDATEAUDIOLISTENERMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetInnerState = ::System::Void (*)(void*, ::RPG::Client::AudioManager__InnerState, const ::MethodInfo*);
    struct Hook_m_SetInnerState { static constexpr ::std::uintptr_t rva = 0xD900C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetInnerState"; using Fn = Fn_m_SetInnerState; };
    ::System::Void m_SetInnerState(::RPG::Client::AudioManager__InnerState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETINNERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioManager__InnerState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETINNERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListenerObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenerObject { static constexpr ::std::uintptr_t rva = 0xD90E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenerObject"; using Fn = Fn_get_ListenerObject; };
    ::UnityEngine::GameObject* get_ListenerObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_LISTENEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_LISTENEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMEventID { static constexpr ::std::uintptr_t rva = 0xD90E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMEventID"; using Fn = Fn_get_BGMEventID; };
    ::System::UInt32 get_BGMEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_BGMEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_BGMEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BGMEventID { static constexpr ::std::uintptr_t rva = 0xD90E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMEventID"; using Fn = Fn_set_BGMEventID; };
    ::System::Void set_BGMEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_BGMEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_BGMEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGMGameMode = ::RPG::GameCore::AudioGameState (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMGameMode { static constexpr ::std::uintptr_t rva = 0xD90E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMGameMode"; using Fn = Fn_get_BGMGameMode; };
    ::RPG::GameCore::AudioGameState get_BGMGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_BGMGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AudioGameState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_BGMGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMGameMode = ::System::Void (*)(void*, ::RPG::GameCore::AudioGameState, const ::MethodInfo*);
    struct Hook_set_BGMGameMode { static constexpr ::std::uintptr_t rva = 0xD90E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMGameMode"; using Fn = Fn_set_BGMGameMode; };
    ::System::Void set_BGMGameMode(::RPG::GameCore::AudioGameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_BGMGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AudioGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_BGMGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBGMMute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBGMMute { static constexpr ::std::uintptr_t rva = 0xD90E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBGMMute"; using Fn = Fn_get_IsBGMMute; };
    ::System::Boolean get_IsBGMMute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_ISBGMMUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_ISBGMMUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBGMMute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBGMMute { static constexpr ::std::uintptr_t rva = 0xD90E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBGMMute"; using Fn = Fn_set_IsBGMMute; };
    ::System::Void set_IsBGMMute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_ISBGMMUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_ISBGMMUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSFXMute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSFXMute { static constexpr ::std::uintptr_t rva = 0xD90E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSFXMute"; using Fn = Fn_get_IsSFXMute; };
    ::System::Boolean get_IsSFXMute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_ISSFXMUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_ISSFXMUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSFXMute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSFXMute { static constexpr ::std::uintptr_t rva = 0xD90E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSFXMute"; using Fn = Fn_set_IsSFXMute; };
    ::System::Void set_IsSFXMute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_ISSFXMUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_ISSFXMUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVOMute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVOMute { static constexpr ::std::uintptr_t rva = 0xD90E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVOMute"; using Fn = Fn_get_IsVOMute; };
    ::System::Boolean get_IsVOMute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_ISVOMUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_ISVOMUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVOMute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVOMute { static constexpr ::std::uintptr_t rva = 0xD90E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVOMute"; using Fn = Fn_set_IsVOMute; };
    ::System::Void set_IsVOMute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_ISVOMUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_ISVOMUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterVolume { static constexpr ::std::uintptr_t rva = 0xD90E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterVolume"; using Fn = Fn_get_MasterVolume; };
    ::System::UInt32 get_MasterVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_MASTERVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_MASTERVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterVolume { static constexpr ::std::uintptr_t rva = 0xD9033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterVolume"; using Fn = Fn_set_MasterVolume; };
    ::System::Void set_MasterVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_MASTERVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_MASTERVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGMVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMVolume { static constexpr ::std::uintptr_t rva = 0xD90E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMVolume"; using Fn = Fn_get_BGMVolume; };
    ::System::UInt32 get_BGMVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_BGMVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_BGMVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BGMVolume { static constexpr ::std::uintptr_t rva = 0xD903550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMVolume"; using Fn = Fn_set_BGMVolume; };
    ::System::Void set_BGMVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_BGMVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_BGMVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SFXVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SFXVolume { static constexpr ::std::uintptr_t rva = 0xD90E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SFXVolume"; using Fn = Fn_get_SFXVolume; };
    ::System::UInt32 get_SFXVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_SFXVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_SFXVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SFXVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SFXVolume { static constexpr ::std::uintptr_t rva = 0xD903620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SFXVolume"; using Fn = Fn_set_SFXVolume; };
    ::System::Void set_SFXVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_SFXVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_SFXVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VOVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VOVolume { static constexpr ::std::uintptr_t rva = 0xD90E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VOVolume"; using Fn = Fn_get_VOVolume; };
    ::System::UInt32 get_VOVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_VOVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_VOVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VOVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VOVolume { static constexpr ::std::uintptr_t rva = 0xD9036F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VOVolume"; using Fn = Fn_set_VOVolume; };
    ::System::Void set_VOVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_VOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_VOVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeakerMode = ::RPG::Client::AudioSettings__SpeakerModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeakerMode { static constexpr ::std::uintptr_t rva = 0xD90E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeakerMode"; using Fn = Fn_get_SpeakerMode; };
    ::RPG::Client::AudioSettings__SpeakerModeType get_SpeakerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_SPEAKERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioSettings__SpeakerModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_SPEAKERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeakerMode = ::System::Void (*)(void*, ::RPG::Client::AudioSettings__SpeakerModeType, const ::MethodInfo*);
    struct Hook_set_SpeakerMode { static constexpr ::std::uintptr_t rva = 0xD903820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeakerMode"; using Fn = Fn_set_SpeakerMode; };
    ::System::Void set_SpeakerMode(::RPG::Client::AudioSettings__SpeakerModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_SPEAKERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioSettings__SpeakerModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_SPEAKERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioPlayingCacheData = ::DHCNPPICIAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPlayingCacheData { static constexpr ::std::uintptr_t rva = 0xD90E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPlayingCacheData"; using Fn = Fn_get_AudioPlayingCacheData; };
    ::DHCNPPICIAO* get_AudioPlayingCacheData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_AUDIOPLAYINGCACHEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHCNPPICIAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_AUDIOPLAYINGCACHEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsePckMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsePckMode { static constexpr ::std::uintptr_t rva = 0xD90E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsePckMode"; using Fn = Fn_get_UsePckMode; };
    ::System::Boolean get_UsePckMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_USEPCKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_USEPCKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSetMuteOnLostFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSetMuteOnLostFocus { static constexpr ::std::uintptr_t rva = 0xD900C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSetMuteOnLostFocus"; using Fn = Fn_get_CanSetMuteOnLostFocus; };
    ::System::Boolean get_CanSetMuteOnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_CANSETMUTEONLOSTFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_CANSETMUTEONLOSTFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdventureBGMWorldState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventureBGMWorldState { static constexpr ::std::uintptr_t rva = 0xD90E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventureBGMWorldState"; using Fn = Fn_get_AdventureBGMWorldState; };
    ::System::String* get_AdventureBGMWorldState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMWORLDSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMWORLDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdventureBGMWorldState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AdventureBGMWorldState { static constexpr ::std::uintptr_t rva = 0xD90E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventureBGMWorldState"; using Fn = Fn_set_AdventureBGMWorldState; };
    ::System::Void set_AdventureBGMWorldState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMWORLDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMWORLDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdventureBGMFloorGroup = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventureBGMFloorGroup { static constexpr ::std::uintptr_t rva = 0xD90E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventureBGMFloorGroup"; using Fn = Fn_get_AdventureBGMFloorGroup; };
    ::System::String* get_AdventureBGMFloorGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMFLOORGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMFLOORGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdventureBGMFloorGroup = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AdventureBGMFloorGroup { static constexpr ::std::uintptr_t rva = 0xD90E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventureBGMFloorGroup"; using Fn = Fn_set_AdventureBGMFloorGroup; };
    ::System::Void set_AdventureBGMFloorGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMFLOORGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMFLOORGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdventureBGMFloorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventureBGMFloorState { static constexpr ::std::uintptr_t rva = 0xD90E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventureBGMFloorState"; using Fn = Fn_get_AdventureBGMFloorState; };
    ::System::String* get_AdventureBGMFloorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMFLOORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_ADVENTUREBGMFLOORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdventureBGMFloorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AdventureBGMFloorState { static constexpr ::std::uintptr_t rva = 0xD90E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventureBGMFloorState"; using Fn = Fn_set_AdventureBGMFloorState; };
    ::System::Void set_AdventureBGMFloorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMFLOORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SET_ADVENTUREBGMFLOORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultEmitterObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultEmitterObject { static constexpr ::std::uintptr_t rva = 0xD908530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultEmitterObject"; using Fn = Fn_get_DefaultEmitterObject; };
    ::UnityEngine::GameObject* get_DefaultEmitterObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GET_DEFAULTEMITTEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GET_DEFAULTEMITTEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanSwitchAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanSwitchAudio { static constexpr ::std::uintptr_t rva = 0xD90E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSwitchAudio"; using Fn = Fn_CanSwitchAudio; };
    ::System::Boolean CanSwitchAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CANSWITCHAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CANSWITCHAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanDelete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanDelete { static constexpr ::std::uintptr_t rva = 0xD90E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanDelete"; using Fn = Fn_CanDelete; };
    ::System::Boolean CanDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CANDELETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CANDELETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowSize { static constexpr ::std::uintptr_t rva = 0xD90E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSize"; using Fn = Fn_ShowSize; };
    ::System::Boolean ShowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SHOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SHOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareAudioDownloadData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareAudioDownloadData { static constexpr ::std::uintptr_t rva = 0xD90E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareAudioDownloadData"; using Fn = Fn_PrepareAudioDownloadData; };
    ::System::Void PrepareAudioDownloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PREPAREAUDIODOWNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PREPAREAUDIODOWNLOADDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAudioDownloadState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAudioDownloadState { static constexpr ::std::uintptr_t rva = 0xD90ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAudioDownloadState"; using Fn = Fn_UpdateAudioDownloadState; };
    ::System::Void UpdateAudioDownloadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UPDATEAUDIODOWNLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UPDATEAUDIODOWNLOADSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareDownload { static constexpr ::std::uintptr_t rva = 0xD90F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareDownload"; using Fn = Fn_PrepareDownload; };
    ::System::Void PrepareDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PREPAREDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PREPAREDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncUpdateLangSize = ::System::Boolean (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncUpdateLangSize { static constexpr ::std::uintptr_t rva = 0xD90F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncUpdateLangSize"; using Fn = Fn_AsyncUpdateLangSize; };
    ::System::Boolean AsyncUpdateLangSize(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xD90F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xD90F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartDownload = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartDownload { static constexpr ::std::uintptr_t rva = 0xD90F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDownload"; using Fn = Fn_StartDownload; };
    ::System::Void StartDownload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STARTDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STARTDOWNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAudioDowloadSucceed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAudioDowloadSucceed { static constexpr ::std::uintptr_t rva = 0xD90FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioDowloadSucceed"; using Fn = Fn_OnAudioDowloadSucceed; };
    ::System::Void OnAudioDowloadSucceed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONAUDIODOWLOADSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONAUDIODOWLOADSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAudioDownloadFailed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAudioDownloadFailed { static constexpr ::std::uintptr_t rva = 0xD90FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioDownloadFailed"; using Fn = Fn_OnAudioDownloadFailed; };
    ::System::Void OnAudioDownloadFailed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONAUDIODOWNLOADFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONAUDIODOWNLOADFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAudioSizeSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAudioSizeSuccess { static constexpr ::std::uintptr_t rva = 0xD90FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioSizeSuccess"; using Fn = Fn_OnAudioSizeSuccess; };
    ::System::Void OnAudioSizeSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONAUDIOSIZESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONAUDIOSIZESUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAudioSizeFail = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_OnAudioSizeFail { static constexpr ::std::uintptr_t rva = 0xD910240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioSizeFail"; using Fn = Fn_OnAudioSizeFail; };
    ::System::Void OnAudioSizeFail(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ONAUDIOSIZEFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ONAUDIOSIZEFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePartialDownloadLang = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePartialDownloadLang { static constexpr ::std::uintptr_t rva = 0xD910350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePartialDownloadLang"; using Fn = Fn_UpdatePartialDownloadLang; };
    ::System::Void UpdatePartialDownloadLang(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_UPDATEPARTIALDOWNLOADLANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_UPDATEPARTIALDOWNLOADLANG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLocalLangDirExist = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsLocalLangDirExist { static constexpr ::std::uintptr_t rva = 0xD90F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalLangDirExist"; using Fn = Fn_IsLocalLangDirExist; };
    ::System::Boolean IsLocalLangDirExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISLOCALLANGDIREXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISLOCALLANGDIREXIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopDownload { static constexpr ::std::uintptr_t rva = 0xD9104D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopDownload"; using Fn = Fn_StopDownload; };
    ::System::Void StopDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_STOPDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_STOPDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeDownload { static constexpr ::std::uintptr_t rva = 0xD9106D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeDownload"; using Fn = Fn_ResumeDownload; };
    ::System::Void ResumeDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_RESUMEDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_RESUMEDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDownloadAudio = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CancelDownloadAudio { static constexpr ::std::uintptr_t rva = 0xD910610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDownloadAudio"; using Fn = Fn_CancelDownloadAudio; };
    ::System::Void CancelDownloadAudio(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_CANCELDOWNLOADAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_CANCELDOWNLOADAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDownloadStage = ::RPG::Client::AudioManager__AudioDownloadState (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadStage { static constexpr ::std::uintptr_t rva = 0xD910740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadStage"; using Fn = Fn_GetDownloadStage; };
    ::RPG::Client::AudioManager__AudioDownloadState GetDownloadStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioManager__AudioDownloadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyAudio = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplyAudio { static constexpr ::std::uintptr_t rva = 0xD910790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAudio"; using Fn = Fn_ApplyAudio; };
    ::System::Boolean ApplyAudio(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_APPLYAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_APPLYAUDIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAudioDownloaded = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAudioDownloaded { static constexpr ::std::uintptr_t rva = 0xD909E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAudioDownloaded"; using Fn = Fn_IsAudioDownloaded; };
    ::System::Boolean IsAudioDownloaded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISAUDIODOWNLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISAUDIODOWNLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAudioPartialDownloaded = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAudioPartialDownloaded { static constexpr ::std::uintptr_t rva = 0xD910910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAudioPartialDownloaded"; using Fn = Fn_IsAudioPartialDownloaded; };
    ::System::Boolean IsAudioPartialDownloaded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ISAUDIOPARTIALDOWNLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ISAUDIOPARTIALDOWNLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAudioSize = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAudioSize { static constexpr ::std::uintptr_t rva = 0xD9109B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioSize"; using Fn = Fn_GetAudioSize; };
    ::System::String* GetAudioSize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETAUDIOSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETAUDIOSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDownloadedAudioCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadedAudioCount { static constexpr ::std::uintptr_t rva = 0xD910AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadedAudioCount"; using Fn = Fn_GetDownloadedAudioCount; };
    ::System::Int32 GetDownloadedAudioCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADEDAUDIOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADEDAUDIOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAudioItemByAudioKey = ::RPG::Client::AudioLanguageItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAudioItemByAudioKey { static constexpr ::std::uintptr_t rva = 0xD910B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioItemByAudioKey"; using Fn = Fn_GetAudioItemByAudioKey; };
    ::RPG::Client::AudioLanguageItem* GetAudioItemByAudioKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETAUDIOITEMBYAUDIOKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioLanguageItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETAUDIOITEMBYAUDIOKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDownloadedAudioItems = ::Il2CppList<::RPG::Client::AudioLanguageItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadedAudioItems { static constexpr ::std::uintptr_t rva = 0xD910C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadedAudioItems"; using Fn = Fn_GetDownloadedAudioItems; };
    ::Il2CppList<::RPG::Client::AudioLanguageItem*>* GetDownloadedAudioItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADEDAUDIOITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AudioLanguageItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETDOWNLOADEDAUDIOITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPartialDownloadedAudioItems = ::Il2CppList<::RPG::Client::AudioLanguageItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPartialDownloadedAudioItems { static constexpr ::std::uintptr_t rva = 0xD910E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartialDownloadedAudioItems"; using Fn = Fn_GetPartialDownloadedAudioItems; };
    ::Il2CppList<::RPG::Client::AudioLanguageItem*>* GetPartialDownloadedAudioItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_GETPARTIALDOWNLOADEDAUDIOITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AudioLanguageItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_GETPARTIALDOWNLOADEDAUDIOITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteAudioPack = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteAudioPack { static constexpr ::std::uintptr_t rva = 0xD911090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAudioPack"; using Fn = Fn_DeleteAudioPack; };
    ::System::Void DeleteAudioPack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_DELETEAUDIOPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_DELETEAUDIOPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetState_2 = ::System::Void (*)(void*, ::RPG::Client::AudioManager__AudioDownloadState, const ::MethodInfo*);
    struct Hook_SetState_2 { static constexpr ::std::uintptr_t rva = 0xD90F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState_2; };
    ::System::Void SetState_2(::RPG::Client::AudioManager__AudioDownloadState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SETSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioManager__AudioDownloadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SETSTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DownloadDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DownloadDispose { static constexpr ::std::uintptr_t rva = 0xD900CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DownloadDispose"; using Fn = Fn_m_DownloadDispose; };
    ::System::Void m_DownloadDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_DOWNLOADDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_DOWNLOADDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncUpdateLangSize_b_u_250_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncUpdateLangSize_b_u_250_0 { static constexpr ::std::uintptr_t rva = 0xD911B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncUpdateLangSize>b__250_0"; using Fn = Fn_m_AsyncUpdateLangSize_b_u_250_0; };
    ::System::Void m_AsyncUpdateLangSize_b_u_250_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncUpdateLangSize_b_u_250_1 = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_m_AsyncUpdateLangSize_b_u_250_1 { static constexpr ::std::uintptr_t rva = 0xD911B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncUpdateLangSize>b__250_1"; using Fn = Fn_m_AsyncUpdateLangSize_b_u_250_1; };
    ::System::Void m_AsyncUpdateLangSize_b_u_250_1(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncUpdateLangSize_b_u_250_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncUpdateLangSize_b_u_250_2 { static constexpr ::std::uintptr_t rva = 0xD911BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncUpdateLangSize>b__250_2"; using Fn = Fn_m_AsyncUpdateLangSize_b_u_250_2; };
    ::System::Void m_AsyncUpdateLangSize_b_u_250_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_ASYNCUPDATELANGSIZE_B_250_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioManager) == 0x1A0, "AudioManager size mismatch");
static_assert(offsetof(AudioManager, m_AdventureBGMFloorGroup_k_u_BackingField) == 0x10, "AudioManager.m_AdventureBGMFloorGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, m_SoundBankTicker) == 0x18, "AudioManager.m_SoundBankTicker offset mismatch");
static_assert(offsetof(AudioManager, EventCDDict) == 0x20, "AudioManager.EventCDDict offset mismatch");
static_assert(offsetof(AudioManager, SoundBankLookUpData) == 0x28, "AudioManager.SoundBankLookUpData offset mismatch");
static_assert(offsetof(AudioManager, JukeBoxConfig) == 0x30, "AudioManager.JukeBoxConfig offset mismatch");
static_assert(offsetof(AudioManager, m_LimitedInstanceList) == 0x38, "AudioManager.m_LimitedInstanceList offset mismatch");
static_assert(offsetof(AudioManager, m_WillMuteGameObjectIDs) == 0x40, "AudioManager.m_WillMuteGameObjectIDs offset mismatch");
static_assert(offsetof(AudioManager, m_AudioPlayingCacheData_k_u_BackingField) == 0x48, "AudioManager.m_AudioPlayingCacheData_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, m_TeamCharacterVOPlayer) == 0x50, "AudioManager.m_TeamCharacterVOPlayer offset mismatch");
static_assert(offsetof(AudioManager, m_VoiceTypeExternalEventDict) == 0x58, "AudioManager.m_VoiceTypeExternalEventDict offset mismatch");
static_assert(offsetof(AudioManager, audioSizeSuccessCb) == 0x60, "AudioManager.audioSizeSuccessCb offset mismatch");
static_assert(offsetof(AudioManager, m_LoopSFXPlayingIds) == 0x68, "AudioManager.m_LoopSFXPlayingIds offset mismatch");
static_assert(offsetof(AudioManager, DownLoadAudioKey) == 0x70, "AudioManager.DownLoadAudioKey offset mismatch");
static_assert(offsetof(AudioManager, m_AdventureBGMFloorState_k_u_BackingField) == 0x78, "AudioManager.m_AdventureBGMFloorState_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, m_InvalidPlayingIDs) == 0x80, "AudioManager.m_InvalidPlayingIDs offset mismatch");
static_assert(offsetof(AudioManager, m_ListenerInfo) == 0x88, "AudioManager.m_ListenerInfo offset mismatch");
static_assert(offsetof(AudioManager, m_VoiceTargets) == 0x90, "AudioManager.m_VoiceTargets offset mismatch");
static_assert(offsetof(AudioManager, languageItems) == 0x98, "AudioManager.languageItems offset mismatch");
static_assert(offsetof(AudioManager, downloadedLanguage) == 0xA0, "AudioManager.downloadedLanguage offset mismatch");
static_assert(offsetof(AudioManager, m_PreLoadBanks) == 0xA8, "AudioManager.m_PreLoadBanks offset mismatch");
static_assert(offsetof(AudioManager, m_BGMGameStateStack) == 0xB0, "AudioManager.m_BGMGameStateStack offset mismatch");
static_assert(offsetof(AudioManager, m_AdventureBGMWorldState_k_u_BackingField) == 0xB8, "AudioManager.m_AdventureBGMWorldState_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, items) == 0xC0, "AudioManager.items offset mismatch");
static_assert(offsetof(AudioManager, m_ListenerObject) == 0xC8, "AudioManager.m_ListenerObject offset mismatch");
static_assert(offsetof(AudioManager, audioSizeFailCb) == 0xD0, "AudioManager.audioSizeFailCb offset mismatch");
static_assert(offsetof(AudioManager, m_OcclusionHitInfos) == 0xD8, "AudioManager.m_OcclusionHitInfos offset mismatch");
static_assert(offsetof(AudioManager, s_DefaultListenerName) == 0xE0, "AudioManager.s_DefaultListenerName offset mismatch");
static_assert(offsetof(AudioManager, m_PendingAudioEvents) == 0xE8, "AudioManager.m_PendingAudioEvents offset mismatch");
static_assert(offsetof(AudioManager, m_AudioListenerInfoList) == 0xF0, "AudioManager.m_AudioListenerInfoList offset mismatch");
static_assert(offsetof(AudioManager, s_ExternalSourceFormat) == 0xF8, "AudioManager.s_ExternalSourceFormat offset mismatch");
static_assert(offsetof(AudioManager, m_PropSoundOverrideConfig) == 0x100, "AudioManager.m_PropSoundOverrideConfig offset mismatch");
static_assert(offsetof(AudioManager, reverseDict) == 0x108, "AudioManager.reverseDict offset mismatch");
static_assert(offsetof(AudioManager, m_PostCallBackAction) == 0x110, "AudioManager.m_PostCallBackAction offset mismatch");
static_assert(offsetof(AudioManager, m_UIButtonSoundTypeStringCache) == 0x118, "AudioManager.m_UIButtonSoundTypeStringCache offset mismatch");
static_assert(offsetof(AudioManager, partialDownloadedLanguage) == 0x120, "AudioManager.partialDownloadedLanguage offset mismatch");
static_assert(offsetof(AudioManager, updateOneAudioLangAsset) == 0x128, "AudioManager.updateOneAudioLangAsset offset mismatch");
static_assert(offsetof(AudioManager, AudioConfig) == 0x130, "AudioManager.AudioConfig offset mismatch");
static_assert(offsetof(AudioManager, audioLangSizeLoader) == 0x138, "AudioManager.audioLangSizeLoader offset mismatch");
static_assert(offsetof(AudioManager, audioDict) == 0x140, "AudioManager.audioDict offset mismatch");
static_assert(offsetof(AudioManager, m_MusicVisualzieDataDict) == 0x148, "AudioManager.m_MusicVisualzieDataDict offset mismatch");
static_assert(offsetof(AudioManager, m_PckMgr) == 0x150, "AudioManager.m_PckMgr offset mismatch");
static_assert(offsetof(AudioManager, m_MasterVolume) == 0x158, "AudioManager.m_MasterVolume offset mismatch");
static_assert(offsetof(AudioManager, m_ScopeLimitTickInterval) == 0x15C, "AudioManager.m_ScopeLimitTickInterval offset mismatch");
static_assert(offsetof(AudioManager, s_LoadSoundBankProtectTime) == 0x160, "AudioManager.s_LoadSoundBankProtectTime offset mismatch");
static_assert(offsetof(AudioManager, m_SpeakerMode) == 0x164, "AudioManager.m_SpeakerMode offset mismatch");
static_assert(offsetof(AudioManager, m_SFXVolume) == 0x168, "AudioManager.m_SFXVolume offset mismatch");
static_assert(offsetof(AudioManager, m_IsVOMute_k_u_BackingField) == 0x16C, "AudioManager.m_IsVOMute_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, m_IsUsingMiniBank) == 0x16D, "AudioManager.m_IsUsingMiniBank offset mismatch");
static_assert(offsetof(AudioManager, m_UsePckMode) == 0x16E, "AudioManager.m_UsePckMode offset mismatch");
static_assert(offsetof(AudioManager, m_InnerState) == 0x170, "AudioManager.m_InnerState offset mismatch");
static_assert(offsetof(AudioManager, m_VOVolume) == 0x174, "AudioManager.m_VOVolume offset mismatch");
static_assert(offsetof(AudioManager, m_IsBGMMute_k_u_BackingField) == 0x178, "AudioManager.m_IsBGMMute_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, isDownloading) == 0x179, "AudioManager.isDownloading offset mismatch");
static_assert(offsetof(AudioManager, m_ExcludeVoiceMute) == 0x17A, "AudioManager.m_ExcludeVoiceMute offset mismatch");
static_assert(offsetof(AudioManager, m_IsSFXMute_k_u_BackingField) == 0x17B, "AudioManager.m_IsSFXMute_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, m_IsResourceLoaded) == 0x17C, "AudioManager.m_IsResourceLoaded offset mismatch");
static_assert(offsetof(AudioManager, ShowSizeState) == 0x17D, "AudioManager.ShowSizeState offset mismatch");
static_assert(offsetof(AudioManager, ShowSizeDirty) == 0x17E, "AudioManager.ShowSizeDirty offset mismatch");
static_assert(offsetof(AudioManager, m_IsMuteOnLostFocus) == 0x17F, "AudioManager.m_IsMuteOnLostFocus offset mismatch");
static_assert(offsetof(AudioManager, m_BGMVolume) == 0x180, "AudioManager.m_BGMVolume offset mismatch");
static_assert(offsetof(AudioManager, m_ScopeLimitTickCooldown) == 0x184, "AudioManager.m_ScopeLimitTickCooldown offset mismatch");
static_assert(offsetof(AudioManager, m_BGMGameMode_k_u_BackingField) == 0x188, "AudioManager.m_BGMGameMode_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioManager, m_CurrentOutputID) == 0x190, "AudioManager.m_CurrentOutputID offset mismatch");
static_assert(offsetof(AudioManager, downloadState) == 0x198, "AudioManager.downloadState offset mismatch");
static_assert(offsetof(AudioManager, m_BGMEventID_k_u_BackingField) == 0x19C, "AudioManager.m_BGMEventID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
