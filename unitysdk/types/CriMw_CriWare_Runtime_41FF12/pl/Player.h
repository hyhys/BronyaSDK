#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/pl/Player__Status.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/pl/Player__TimerType.h"

#define CRIWARE_CRIMANA_PLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E5CB60)
#define CRIWARE_CRIMANA_PLAYER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E5CED0)
#define CRIWARE_CRIMANA_PLAYER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E68A00)
#define CRIWARE_CRIMANA_PLAYER_GET_REQUIREDSTATUS_OFFSET UNITYSDK_OFFSET(0x17E5C5B0)
#define CRIWARE_CRIMANA_PLAYER_SET_REQUIREDSTATUS_OFFSET UNITYSDK_OFFSET(0x17E5C5C0)
#define CRIWARE_CRIMANA_PLAYER_ADD_ONSUBTITLECHANGED_OFFSET UNITYSDK_OFFSET(0x17E5C720)
#define CRIWARE_CRIMANA_PLAYER_REMOVE_ONSUBTITLECHANGED_OFFSET UNITYSDK_OFFSET(0x17E5C7A0)
#define CRIWARE_CRIMANA_PLAYER_GET_ADDITIVEMODE_OFFSET UNITYSDK_OFFSET(0x17E5C820)
#define CRIWARE_CRIMANA_PLAYER_SET_ADDITIVEMODE_OFFSET UNITYSDK_OFFSET(0x17E5C830)
#define CRIWARE_CRIMANA_PLAYER_GET_MAXFRAMEDROP_OFFSET UNITYSDK_OFFSET(0x17E5C840)
#define CRIWARE_CRIMANA_PLAYER_SET_MAXFRAMEDROP_OFFSET UNITYSDK_OFFSET(0x17E5C850)
#define CRIWARE_CRIMANA_PLAYER_GET_APPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x17E5C860)
#define CRIWARE_CRIMANA_PLAYER_SET_APPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x17E5C870)
#define CRIWARE_CRIMANA_PLAYER_GET_UIRENDERMODE_OFFSET UNITYSDK_OFFSET(0x17E5C880)
#define CRIWARE_CRIMANA_PLAYER_SET_UIRENDERMODE_OFFSET UNITYSDK_OFFSET(0x17E5C890)
#define CRIWARE_CRIMANA_PLAYER_GET_ISFRAMEAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E5C8A0)
#define CRIWARE_CRIMANA_PLAYER_GET_MOVIEINFO_OFFSET UNITYSDK_OFFSET(0x17E5C8B0)
#define CRIWARE_CRIMANA_PLAYER_GET_FRAMEINFO_OFFSET UNITYSDK_OFFSET(0x17E5C8D0)
#define CRIWARE_CRIMANA_PLAYER_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x17E5C8F0)
#define CRIWARE_CRIMANA_PLAYER_GET_NATIVESTATUS_OFFSET UNITYSDK_OFFSET(0x17E5C960)
#define CRIWARE_CRIMANA_PLAYER_GET_NUMBEROFENTRIES_OFFSET UNITYSDK_OFFSET(0x17E5C970)
#define CRIWARE_CRIMANA_PLAYER_GET_SUBTITLEBUFFER_OFFSET UNITYSDK_OFFSET(0x17E5CAB0)
#define CRIWARE_CRIMANA_PLAYER_SET_SUBTITLEBUFFER_OFFSET UNITYSDK_OFFSET(0x17E5CAC0)
#define CRIWARE_CRIMANA_PLAYER_GET_SUBTITLESIZE_OFFSET UNITYSDK_OFFSET(0x17E5CAD0)
#define CRIWARE_CRIMANA_PLAYER_SET_SUBTITLESIZE_OFFSET UNITYSDK_OFFSET(0x17E5CAE0)
#define CRIWARE_CRIMANA_PLAYER_GET_ATOMEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E5CAF0)
#define CRIWARE_CRIMANA_PLAYER_GET_SUBATOMEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E5CB00)
#define CRIWARE_CRIMANA_PLAYER_GET_EXTRAATOMEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E5CB10)
#define CRIWARE_CRIMANA_PLAYER_GET_ATOMEX3DSOURCEFORAMBISONICS_OFFSET UNITYSDK_OFFSET(0x17E5CB20)
#define CRIWARE_CRIMANA_PLAYER_GET_TIMERTYPE_OFFSET UNITYSDK_OFFSET(0x17E5CB30)
#define CRIWARE_CRIMANA_PLAYER_GET_PLAYERHOLDER_OFFSET UNITYSDK_OFFSET(0x17E5CB40)
#define CRIWARE_CRIMANA_PLAYER_SET_PLAYERHOLDER_OFFSET UNITYSDK_OFFSET(0x17E5CB50)
#define CRIWARE_CRIMANA_PLAYER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E5DA10)
#define CRIWARE_CRIMANA_PLAYER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E5E080)
#define CRIWARE_CRIMANA_PLAYER_CREATERENDERERRESOURCE_OFFSET UNITYSDK_OFFSET(0x17E5E130)
#define CRIWARE_CRIMANA_PLAYER_DISPOSERENDERERRESOURCE_OFFSET UNITYSDK_OFFSET(0x17E5E2D0)
#define CRIWARE_CRIMANA_PLAYER_PREPARE_OFFSET UNITYSDK_OFFSET(0x17E5E360)
#define CRIWARE_CRIMANA_PLAYER_PREPAREFORRENDERING_OFFSET UNITYSDK_OFFSET(0x17E5EA30)
#define CRIWARE_CRIMANA_PLAYER_START_OFFSET UNITYSDK_OFFSET(0x17E5EE60)
#define CRIWARE_CRIMANA_PLAYER_STOP_OFFSET UNITYSDK_OFFSET(0x17E5F210)
#define CRIWARE_CRIMANA_PLAYER_STOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x17E5F4E0)
#define CRIWARE_CRIMANA_PLAYER_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E5ECD0)
#define CRIWARE_CRIMANA_PLAYER_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17E5F840)
#define CRIWARE_CRIMANA_PLAYER_SETFILE_OFFSET UNITYSDK_OFFSET(0x17E5FA40)
#define CRIWARE_CRIMANA_PLAYER_SETDATA_OFFSET UNITYSDK_OFFSET(0x17E5FD90)
#define CRIWARE_CRIMANA_PLAYER_SETDATA_OFFSET_2 UNITYSDK_OFFSET(0x17E60080)
#define CRIWARE_CRIMANA_PLAYER_SETCONTENTID_OFFSET UNITYSDK_OFFSET(0x17E60390)
#define CRIWARE_CRIMANA_PLAYER_SETFILERANGE_OFFSET UNITYSDK_OFFSET(0x17E60730)
#define CRIWARE_CRIMANA_PLAYER_LOOP_OFFSET UNITYSDK_OFFSET(0x17E60A60)
#define CRIWARE_CRIMANA_PLAYER_SETAUDIOBASECONCATENATION_OFFSET UNITYSDK_OFFSET(0x17E60C30)
#define CRIWARE_CRIMANA_PLAYER_SETMASTERTIMERTYPE_OFFSET UNITYSDK_OFFSET(0x17E60E10)
#define CRIWARE_CRIMANA_PLAYER_SETSEEKPOSITION_OFFSET UNITYSDK_OFFSET(0x17E60FF0)
#define CRIWARE_CRIMANA_PLAYER_SETMOVIEEVENTSYNCMODE_OFFSET UNITYSDK_OFFSET(0x17E61150)
#define CRIWARE_CRIMANA_PLAYER_SETSPEED_OFFSET UNITYSDK_OFFSET(0x17E612B0)
#define CRIWARE_CRIMANA_PLAYER_SETMAXPICTUREDATASIZE_OFFSET UNITYSDK_OFFSET(0x17E61430)
#define CRIWARE_CRIMANA_PLAYER_SETBUFFERINGTIME_OFFSET UNITYSDK_OFFSET(0x17E61590)
#define CRIWARE_CRIMANA_PLAYER_SETMINBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x17E61710)
#define CRIWARE_CRIMANA_PLAYER_SETAUDIOTRACK_OFFSET UNITYSDK_OFFSET(0x17E61870)
#define CRIWARE_CRIMANA_PLAYER_SETAUDIOTRACK_OFFSET_2 UNITYSDK_OFFSET(0x17E61A50)
#define CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOTRACK_OFFSET UNITYSDK_OFFSET(0x17E61C50)
#define CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOTRACK_OFFSET_2 UNITYSDK_OFFSET(0x17E61DB0)
#define CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOTRACK_OFFSET UNITYSDK_OFFSET(0x17E61E30)
#define CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOTRACK_OFFSET_2 UNITYSDK_OFFSET(0x17E61F90)
#define CRIWARE_CRIMANA_PLAYER_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62010)
#define CRIWARE_CRIMANA_PLAYER_GETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62230)
#define CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62370)
#define CRIWARE_CRIMANA_PLAYER_GETSUBAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E624F0)
#define CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62630)
#define CRIWARE_CRIMANA_PLAYER_GETEXTRAAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E627B0)
#define CRIWARE_CRIMANA_PLAYER_SETBUSSENDLEVEL_OFFSET UNITYSDK_OFFSET(0x17E628F0)
#define CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOBUSSENDLEVEL_OFFSET UNITYSDK_OFFSET(0x17E62AA0)
#define CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOBUSSENDLEVEL_OFFSET UNITYSDK_OFFSET(0x17E62C50)
#define CRIWARE_CRIMANA_PLAYER_SETSUBTITLECHANNEL_OFFSET UNITYSDK_OFFSET(0x17E62E00)
#define CRIWARE_CRIMANA_PLAYER_SETSHADERDISPATCHCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E63350)
#define CRIWARE_CRIMANA_PLAYER_GETTIME_OFFSET UNITYSDK_OFFSET(0x17E63360)
#define CRIWARE_CRIMANA_PLAYER_GETDISPLAYEDFRAMENO_OFFSET UNITYSDK_OFFSET(0x17E634B0)
#define CRIWARE_CRIMANA_PLAYER_HASRENDEREDNEWFRAME_OFFSET UNITYSDK_OFFSET(0x17E63680)
#define CRIWARE_CRIMANA_PLAYER_SETASRRACKID_OFFSET UNITYSDK_OFFSET(0x17E63710)
#define CRIWARE_CRIMANA_PLAYER_SETTIMESTRETCHQUALITY_OFFSET UNITYSDK_OFFSET(0x17E63870)
#define CRIWARE_CRIMANA_PLAYER_SETDECRYPTIONKEY_OFFSET UNITYSDK_OFFSET(0x17E639F0)
#define CRIWARE_CRIMANA_PLAYER_SETVIDEOAUDIODECRYPTIONKEYS_OFFSET UNITYSDK_OFFSET(0x17E63BD0)
#define CRIWARE_CRIMANA_PLAYER_SETVIDEOAESKEYAUDIODECRYPTIONKEY_OFFSET UNITYSDK_OFFSET(0x17E63DD0)
#define CRIWARE_CRIMANA_PLAYER_UPDATEWITHUSERTIME_OFFSET UNITYSDK_OFFSET(0x17E64070)
#define CRIWARE_CRIMANA_PLAYER_SETMANUALTIMERUNIT_OFFSET UNITYSDK_OFFSET(0x17E651C0)
#define CRIWARE_CRIMANA_PLAYER_UPDATEWITHMANUALTIMEADVANCED_OFFSET UNITYSDK_OFFSET(0x17E653E0)
#define CRIWARE_CRIMANA_PLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E655E0)
#define CRIWARE_CRIMANA_PLAYER_SYNCMASTERTIMER_OFFSET UNITYSDK_OFFSET(0x17E65600)
#define CRIWARE_CRIMANA_PLAYER_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x17E65740)
#define CRIWARE_CRIMANA_PLAYER_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x17E65A20)
#define CRIWARE_CRIMANA_PLAYER_PAUSEONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x17E65A60)
#define CRIWARE_CRIMANA_PLAYER_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0x17E65BF0)
#define CRIWARE_CRIMANA_PLAYER_ISSUEPLUGINEVENT_OFFSET UNITYSDK_OFFSET(0x17E65910)
#define CRIWARE_CRIMANA_PLAYER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E5DA80)
#define CRIWARE_CRIMANA_PLAYER_INTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E642A0)
#define CRIWARE_CRIMANA_PLAYER_ISSUEPLUGINUPDATESFORFRAMES_OFFSET UNITYSDK_OFFSET(0x17E65DF0)
#define CRIWARE_CRIMANA_PLAYER_DISABLEINFOS_OFFSET UNITYSDK_OFFSET(0x17E5F4B0)
#define CRIWARE_CRIMANA_PLAYER_PREPARENATIVEPLAYER_OFFSET UNITYSDK_OFFSET(0x17E5E530)
#define CRIWARE_CRIMANA_PLAYER_UPDATENATIVEPLAYER_OFFSET UNITYSDK_OFFSET(0x17E5E6B0)
#define CRIWARE_CRIMANA_PLAYER_INVOKEPLAYERSTATUSCHECK_OFFSET UNITYSDK_OFFSET(0x17E5C5F0)
#define CRIWARE_CRIMANA_PLAYER_ALLOCATESUBTITLEBUFFER_OFFSET UNITYSDK_OFFSET(0x17E63150)
#define CRIWARE_CRIMANA_PLAYER_DEALLOCATESUBTITLEBUFFER_OFFSET UNITYSDK_OFFSET(0x17E631F0)
#define CRIWARE_CRIMANA_PLAYER_SETUPPLAYERHOLDER_OFFSET UNITYSDK_OFFSET(0x17E5CEC0)
#define CRIWARE_CRIMANA_PLAYER_CUEPOINTCALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E5C400)
#define CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E5C4B0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETNUMBEROFENTRY_OFFSET UNITYSDK_OFFSET(0x17E5C9A0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_CREATE_OFFSET UNITYSDK_OFFSET(0x17E5CDB0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_CREATEWITHPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E5D830)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETATOMEXPLAYERBYTRACKID_OFFSET UNITYSDK_OFFSET(0x17E5D920)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_STOP_OFFSET UNITYSDK_OFFSET(0x17E5F3D0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E5F760)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17E5F950)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETFILE_OFFSET UNITYSDK_OFFSET(0x17E5FB30)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYFILE_OFFSET UNITYSDK_OFFSET(0x17E5FC40)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDATA_OFFSET UNITYSDK_OFFSET(0x17E5FE10)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDATA_OFFSET_2 UNITYSDK_OFFSET(0x17E60100)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYDATA_OFFSET UNITYSDK_OFFSET(0x17E5FF30)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYDATA_OFFSET_2 UNITYSDK_OFFSET(0x17E60230)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETCONTENTID_OFFSET UNITYSDK_OFFSET(0x17E604C0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYCONTENTID_OFFSET UNITYSDK_OFFSET(0x17E605E0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETFILERANGE_OFFSET UNITYSDK_OFFSET(0x17E607B0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYFILERANGE_OFFSET UNITYSDK_OFFSET(0x17E60900)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_LOOP_OFFSET UNITYSDK_OFFSET(0x17E60B50)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETAUDIOBASECONCATENATION_OFFSET UNITYSDK_OFFSET(0x17E60D30)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMASTERTIMERTYPE_OFFSET UNITYSDK_OFFSET(0x17E60F10)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSEEKPOSITION_OFFSET UNITYSDK_OFFSET(0x17E61030)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMOVIEEVENTSYNCMODE_OFFSET UNITYSDK_OFFSET(0x17E61190)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSPEED_OFFSET UNITYSDK_OFFSET(0x17E612F0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMAXPICTUREDATASIZE_OFFSET UNITYSDK_OFFSET(0x17E61470)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETBUFFERINGTIME_OFFSET UNITYSDK_OFFSET(0x17E615D0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMINBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x17E61750)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETAUDIOTRACK_OFFSET UNITYSDK_OFFSET(0x17E61970)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOTRACK_OFFSET UNITYSDK_OFFSET(0x17E61C90)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOTRACK_OFFSET UNITYSDK_OFFSET(0x17E61E70)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62130)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62260)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E623B0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETSUBAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62520)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E62670)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETEXTRAAUDIOVOLUME_OFFSET UNITYSDK_OFFSET(0x17E627E0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETBUSSENDLEVELBYNAME_OFFSET UNITYSDK_OFFSET(0x17E62940)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOBUSSENDLEVELBYNAME_OFFSET UNITYSDK_OFFSET(0x17E62AF0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOBUSSENDLEVELBYNAME_OFFSET UNITYSDK_OFFSET(0x17E62CA0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBTITLECALLBACK_OFFSET UNITYSDK_OFFSET(0x17E63020)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBTITLECHANNEL_OFFSET UNITYSDK_OFFSET(0x17E63230)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETTIME_OFFSET UNITYSDK_OFFSET(0x17E63390)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETDISPLAYEDFRAMENO_OFFSET UNITYSDK_OFFSET(0x17E63570)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETASRRACKID_OFFSET UNITYSDK_OFFSET(0x17E63750)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETTIMESTRETCHQUALITY_OFFSET UNITYSDK_OFFSET(0x17E638B0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETUSERTIME_OFFSET UNITYSDK_OFFSET(0x17E64180)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMANUALTIMERUNIT_OFFSET UNITYSDK_OFFSET(0x17E652C0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ADVANCEMANUALTIMER_OFFSET UNITYSDK_OFFSET(0x17E654D0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SYNCMASTERTIMER_OFFSET UNITYSDK_OFFSET(0x17E65630)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETRENDEREVENTFUNC_OFFSET UNITYSDK_OFFSET(0x17E65C00)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E65D10)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0x17E65E60)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETMOVIEINFO_OFFSET UNITYSDK_OFFSET(0x17E65F40)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_START_OFFSET UNITYSDK_OFFSET(0x17E65FD0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_PREPARE_OFFSET UNITYSDK_OFFSET(0x17E661B0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E66290)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETCUEPOINTCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E660C0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETSUBTITLEONTIME_OFFSET UNITYSDK_OFFSET(0x17E66390)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDECRYPTIONKEY_OFFSET UNITYSDK_OFFSET(0x17E63AF0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVIDEOAUDIODECRYPTIONKEYS_OFFSET UNITYSDK_OFFSET(0x17E63CE0)
#define CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVIDEOAESKEYAUDIODECRYPTIONKEY_OFFSET UNITYSDK_OFFSET(0x17E63F80)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE02731D86_OFFSET UNITYSDK_OFFSET(0x17E66550)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREED163DE2_OFFSET UNITYSDK_OFFSET(0x17E68880)
#define CRIWARE_CRIMANA_PLAYER_CRIWARECFCF8003_OFFSET UNITYSDK_OFFSET(0x17E665D0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE55CA2B51_OFFSET UNITYSDK_OFFSET(0x17E68000)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREA51333F4_OFFSET UNITYSDK_OFFSET(0x17E66860)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREF9B6F399_OFFSET UNITYSDK_OFFSET(0x17E66C30)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE4ACABB34_OFFSET UNITYSDK_OFFSET(0x17E66D60)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE4E5E819F_OFFSET UNITYSDK_OFFSET(0x17E669C0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE4E5E819F_OFFSET_2 UNITYSDK_OFFSET(0x17E66A50)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE72EE9733_OFFSET UNITYSDK_OFFSET(0x17E66900)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE3C8A88CC_OFFSET UNITYSDK_OFFSET(0x17E66CC0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE23868772_OFFSET UNITYSDK_OFFSET(0x17E66E10)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE996EA8E4_OFFSET UNITYSDK_OFFSET(0x17E66AE0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE996EA8E4_OFFSET_2 UNITYSDK_OFFSET(0x17E66B80)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREF79BD436_OFFSET UNITYSDK_OFFSET(0x17E68900)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE9F3FE3F5_OFFSET UNITYSDK_OFFSET(0x17E664D0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE988BC1B4_OFFSET UNITYSDK_OFFSET(0x17E685C0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE43F98F18_OFFSET UNITYSDK_OFFSET(0x17E67A40)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREE03160A0_OFFSET UNITYSDK_OFFSET(0x17E68100)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE0CF4DDCA_OFFSET UNITYSDK_OFFSET(0x17E68540)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE6CB4B7EA_OFFSET UNITYSDK_OFFSET(0x17E684C0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE45A7E42E_OFFSET UNITYSDK_OFFSET(0x17E68440)
#define CRIWARE_CRIMANA_PLAYER_CRIWARECF686616_OFFSET UNITYSDK_OFFSET(0x17E666E0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE2E357C9A_OFFSET UNITYSDK_OFFSET(0x17E67060)
#define CRIWARE_CRIMANA_PLAYER_CRIWARED6E297F2_OFFSET UNITYSDK_OFFSET(0x17E670E0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE9A810095_OFFSET UNITYSDK_OFFSET(0x17E66760)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE16559D05_OFFSET UNITYSDK_OFFSET(0x17E667E0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE9301E2F9_OFFSET UNITYSDK_OFFSET(0x17E66EE0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE519EAA6C_OFFSET UNITYSDK_OFFSET(0x17E66F60)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE3A5DAEAD_OFFSET UNITYSDK_OFFSET(0x17E67B50)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREB77F6A19_OFFSET UNITYSDK_OFFSET(0x17E68980)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREFC1D4E33_OFFSET UNITYSDK_OFFSET(0x17E66660)
#define CRIWARE_CRIMANA_PLAYER_CRIWARED24B0099_OFFSET UNITYSDK_OFFSET(0x17E67BD0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE798E9DA3_OFFSET UNITYSDK_OFFSET(0x17E67380)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREE504AE41_OFFSET UNITYSDK_OFFSET(0x17E67500)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE416DB547_OFFSET UNITYSDK_OFFSET(0x17E67590)
#define CRIWARE_CRIMANA_PLAYER_CRIWARECE00C295_OFFSET UNITYSDK_OFFSET(0x17E67400)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREC36E3D73_OFFSET UNITYSDK_OFFSET(0x17E67610)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE03D8F5F9_OFFSET UNITYSDK_OFFSET(0x17E676A0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE2F33BF48_OFFSET UNITYSDK_OFFSET(0x17E67480)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREE7EFC451_OFFSET UNITYSDK_OFFSET(0x17E67720)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE55D8F87A_OFFSET UNITYSDK_OFFSET(0x17E677B0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE916BB805_OFFSET UNITYSDK_OFFSET(0x17E67830)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE23109C9F_OFFSET UNITYSDK_OFFSET(0x17E678E0)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREBA4419E0_OFFSET UNITYSDK_OFFSET(0x17E67990)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE28CD3DFA_OFFSET UNITYSDK_OFFSET(0x17E67AD0)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREE4AA0376_OFFSET UNITYSDK_OFFSET(0x17E68650)
#define CRIWARE_CRIMANA_PLAYER_CRIWARED9E8159E_OFFSET UNITYSDK_OFFSET(0x17E67160)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREC3898D62_OFFSET UNITYSDK_OFFSET(0x17E671F0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE2C8ED060_OFFSET UNITYSDK_OFFSET(0x17E67270)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREA3801BA6_OFFSET UNITYSDK_OFFSET(0x17E67300)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREA64A8C00_OFFSET UNITYSDK_OFFSET(0x17E67C50)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE05B4EE44_OFFSET UNITYSDK_OFFSET(0x17E67CD0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE9FFEA1F3_OFFSET UNITYSDK_OFFSET(0x17E68080)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE2EF8B85A_OFFSET UNITYSDK_OFFSET(0x17E66FE0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE84482AC2_OFFSET UNITYSDK_OFFSET(0x17E67D60)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE4D8AD646_OFFSET UNITYSDK_OFFSET(0x17E67DF0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE3776CD4D_OFFSET UNITYSDK_OFFSET(0x17E67E80)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREC431A035_OFFSET UNITYSDK_OFFSET(0x17E67F00)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE36E91E3F_OFFSET UNITYSDK_OFFSET(0x17E686E0)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE948D1068_OFFSET UNITYSDK_OFFSET(0x17E68760)
#define CRIWARE_CRIMANA_PLAYER_CRIWARE1E4885A8_OFFSET UNITYSDK_OFFSET(0x17E687F0)
#define CRIWARE_CRIMANA_PLAYER_CRIWAREUNITY_GETRENDEREVENTFUNC_OFFSET UNITYSDK_OFFSET(0x17E67F80)

namespace CriWare::CriMana {
namespace offsets {
struct Player_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41847u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rendererResource = 0x20u;
    static constexpr ::std::size_t kField_statusChangeCallback = 0x28u;
    static constexpr ::std::size_t kField__frameInfo = 0x30u;
    static constexpr ::std::size_t kField_OnSubtitleChanged = 0x38u;
    static constexpr ::std::size_t kField__subAtomExPlayer = 0x40u;
    static constexpr ::std::size_t kField__atomExPlayer = 0x48u;
    static constexpr ::std::size_t kField__extraAtomExPlayer = 0x50u;
    static constexpr ::std::size_t kField__atomEx3Dsource = 0x58u;
    static constexpr ::std::size_t kField__playerHolder_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField__movieInfo = 0x68u;
    static constexpr ::std::size_t kField_cuePointCallback = 0x70u;
    static constexpr ::std::size_t kField__shaderDispatchCallback = 0x78u;
    static constexpr ::std::size_t kField_lastNativeStatus = 0x80u;
    static constexpr ::std::size_t kField_subtitleBufferSize = 0x88u;
    static constexpr ::std::size_t kField_lastPlayerStatus = 0x8Cu;
    static constexpr ::std::size_t kField_isPreparingForRendering = 0x94u;
    static constexpr ::std::size_t kField_isDisposed = 0x95u;
    static constexpr ::std::size_t kField_isNativeStartInvoked = 0x96u;
    static constexpr ::std::size_t kField_enableSubtitle = 0x97u;
    static constexpr ::std::size_t kField_isStoppingForSeek = 0x98u;
    static constexpr ::std::size_t kField_isFrameInfoAvailable = 0x99u;
    static constexpr ::std::size_t kField_wasStopping = 0x9Au;
    static constexpr ::std::size_t kField_isMovieInfoAvailable = 0x9Bu;
    static constexpr ::std::size_t kField__maxFrameDrop_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField__subtitleBuffer_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField__timerType = 0xA8u;
    static constexpr ::std::size_t kField__uiRenderMode_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_isNativeInitialized = 0xADu;
    static constexpr ::std::size_t kField__additiveMode_k_u_BackingField = 0xAEu;
    static constexpr ::std::size_t kField__applyTargetAlpha_k_u_BackingField = 0xAFu;
    static constexpr ::std::size_t kField__subtitleSize_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_droppedFrameCount = 0xB4u;
    static constexpr ::std::size_t kField_internalrequiredStatus = 0xB8u;
    static constexpr ::std::size_t kField__nativeStatus = 0xBCu;
    static constexpr ::std::size_t kField_playerId = 0xC0u;
    static constexpr ::std::uint32_t kStatic_updatingPlayer = 0x2A360u;
    static constexpr ::std::uint32_t kStatic__criWareWaitForGfxThreadPresent = 0x8C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E5CB60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E5CED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E68A00u;
    static constexpr ::std::uintptr_t kRva_get_requiredStatus = 0x17E5C5B0u;
    static constexpr ::std::uintptr_t kRva_set_requiredStatus = 0x17E5C5C0u;
    static constexpr ::std::uintptr_t kRva_add_OnSubtitleChanged = 0x17E5C720u;
    static constexpr ::std::uintptr_t kRva_remove_OnSubtitleChanged = 0x17E5C7A0u;
    static constexpr ::std::uintptr_t kRva_get_additiveMode = 0x17E5C820u;
    static constexpr ::std::uintptr_t kRva_set_additiveMode = 0x17E5C830u;
    static constexpr ::std::uintptr_t kRva_get_maxFrameDrop = 0x17E5C840u;
    static constexpr ::std::uintptr_t kRva_set_maxFrameDrop = 0x17E5C850u;
    static constexpr ::std::uintptr_t kRva_get_applyTargetAlpha = 0x17E5C860u;
    static constexpr ::std::uintptr_t kRva_set_applyTargetAlpha = 0x17E5C870u;
    static constexpr ::std::uintptr_t kRva_get_uiRenderMode = 0x17E5C880u;
    static constexpr ::std::uintptr_t kRva_set_uiRenderMode = 0x17E5C890u;
    static constexpr ::std::uintptr_t kRva_get_isFrameAvailable = 0x17E5C8A0u;
    static constexpr ::std::uintptr_t kRva_get_movieInfo = 0x17E5C8B0u;
    static constexpr ::std::uintptr_t kRva_get_frameInfo = 0x17E5C8D0u;
    static constexpr ::std::uintptr_t kRva_get_status = 0x17E5C8F0u;
    static constexpr ::std::uintptr_t kRva_get_nativeStatus = 0x17E5C960u;
    static constexpr ::std::uintptr_t kRva_get_numberOfEntries = 0x17E5C970u;
    static constexpr ::std::uintptr_t kRva_get_subtitleBuffer = 0x17E5CAB0u;
    static constexpr ::std::uintptr_t kRva_set_subtitleBuffer = 0x17E5CAC0u;
    static constexpr ::std::uintptr_t kRva_get_subtitleSize = 0x17E5CAD0u;
    static constexpr ::std::uintptr_t kRva_set_subtitleSize = 0x17E5CAE0u;
    static constexpr ::std::uintptr_t kRva_get_atomExPlayer = 0x17E5CAF0u;
    static constexpr ::std::uintptr_t kRva_get_subAtomExPlayer = 0x17E5CB00u;
    static constexpr ::std::uintptr_t kRva_get_extraAtomExPlayer = 0x17E5CB10u;
    static constexpr ::std::uintptr_t kRva_get_atomEx3DsourceForAmbisonics = 0x17E5CB20u;
    static constexpr ::std::uintptr_t kRva_get_timerType = 0x17E5CB30u;
    static constexpr ::std::uintptr_t kRva_get_playerHolder = 0x17E5CB40u;
    static constexpr ::std::uintptr_t kRva_set_playerHolder = 0x17E5CB50u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E5DA10u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E5E080u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_CreateRendererResource = 0x17E5E130u;
    static constexpr ::std::uintptr_t kRva_DisposeRendererResource = 0x17E5E2D0u;
    static constexpr ::std::uintptr_t kRva_Prepare = 0x17E5E360u;
    static constexpr ::std::uintptr_t kRva_PrepareForRendering = 0x17E5EA30u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E5EE60u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E5F210u;
    static constexpr ::std::uintptr_t kRva_StopForSeek = 0x17E5F4E0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x17E5ECD0u;
    static constexpr ::std::uintptr_t kRva_IsPaused = 0x17E5F840u;
    static constexpr ::std::uintptr_t kRva_SetFile = 0x17E5FA40u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x17E5FD90u;
    static constexpr ::std::uintptr_t kRva_SetData_2 = 0x17E60080u;
    static constexpr ::std::uintptr_t kRva_SetContentId = 0x17E60390u;
    static constexpr ::std::uintptr_t kRva_SetFileRange = 0x17E60730u;
    static constexpr ::std::uintptr_t kRva_Loop = 0x17E60A60u;
    static constexpr ::std::uintptr_t kRva_SetAudioBaseConcatenation = 0x17E60C30u;
    static constexpr ::std::uintptr_t kRva_SetMasterTimerType = 0x17E60E10u;
    static constexpr ::std::uintptr_t kRva_SetSeekPosition = 0x17E60FF0u;
    static constexpr ::std::uintptr_t kRva_SetMovieEventSyncMode = 0x17E61150u;
    static constexpr ::std::uintptr_t kRva_SetSpeed = 0x17E612B0u;
    static constexpr ::std::uintptr_t kRva_SetMaxPictureDataSize = 0x17E61430u;
    static constexpr ::std::uintptr_t kRva_SetBufferingTime = 0x17E61590u;
    static constexpr ::std::uintptr_t kRva_SetMinBufferSize = 0x17E61710u;
    static constexpr ::std::uintptr_t kRva_SetAudioTrack = 0x17E61870u;
    static constexpr ::std::uintptr_t kRva_SetAudioTrack_2 = 0x17E61A50u;
    static constexpr ::std::uintptr_t kRva_SetSubAudioTrack = 0x17E61C50u;
    static constexpr ::std::uintptr_t kRva_SetSubAudioTrack_2 = 0x17E61DB0u;
    static constexpr ::std::uintptr_t kRva_SetExtraAudioTrack = 0x17E61E30u;
    static constexpr ::std::uintptr_t kRva_SetExtraAudioTrack_2 = 0x17E61F90u;
    static constexpr ::std::uintptr_t kRva_SetVolume = 0x17E62010u;
    static constexpr ::std::uintptr_t kRva_GetVolume = 0x17E62230u;
    static constexpr ::std::uintptr_t kRva_SetSubAudioVolume = 0x17E62370u;
    static constexpr ::std::uintptr_t kRva_GetSubAudioVolume = 0x17E624F0u;
    static constexpr ::std::uintptr_t kRva_SetExtraAudioVolume = 0x17E62630u;
    static constexpr ::std::uintptr_t kRva_GetExtraAudioVolume = 0x17E627B0u;
    static constexpr ::std::uintptr_t kRva_SetBusSendLevel = 0x17E628F0u;
    static constexpr ::std::uintptr_t kRva_SetSubAudioBusSendLevel = 0x17E62AA0u;
    static constexpr ::std::uintptr_t kRva_SetExtraAudioBusSendLevel = 0x17E62C50u;
    static constexpr ::std::uintptr_t kRva_SetSubtitleChannel = 0x17E62E00u;
    static constexpr ::std::uintptr_t kRva_SetShaderDispatchCallback = 0x17E63350u;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x17E63360u;
    static constexpr ::std::uintptr_t kRva_GetDisplayedFrameNo = 0x17E634B0u;
    static constexpr ::std::uintptr_t kRva_HasRenderedNewFrame = 0x17E63680u;
    static constexpr ::std::uintptr_t kRva_SetAsrRackId = 0x17E63710u;
    static constexpr ::std::uintptr_t kRva_SetTimeStretchQuality = 0x17E63870u;
    static constexpr ::std::uintptr_t kRva_SetDecryptionKey = 0x17E639F0u;
    static constexpr ::std::uintptr_t kRva_SetVideoAudioDecryptionKeys = 0x17E63BD0u;
    static constexpr ::std::uintptr_t kRva_SetVideoAesKeyAudioDecryptionKey = 0x17E63DD0u;
    static constexpr ::std::uintptr_t kRva_UpdateWithUserTime = 0x17E64070u;
    static constexpr ::std::uintptr_t kRva_SetManualTimerUnit = 0x17E651C0u;
    static constexpr ::std::uintptr_t kRva_UpdateWithManualTimeAdvanced = 0x17E653E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E655E0u;
    static constexpr ::std::uintptr_t kRva_SyncMasterTimer = 0x17E65600u;
    static constexpr ::std::uintptr_t kRva_OnWillRenderObject = 0x17E65740u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x17E65A20u;
    static constexpr ::std::uintptr_t kRva_PauseOnApplicationPause = 0x17E65A60u;
    static constexpr ::std::uintptr_t kRva_get_isAlive = 0x17E65BF0u;
    static constexpr ::std::uintptr_t kRva_IssuePluginEvent = 0x17E65910u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E5DA80u;
    static constexpr ::std::uintptr_t kRva_InternalUpdate = 0x17E642A0u;
    static constexpr ::std::uintptr_t kRva_IssuePluginUpdatesForFrames = 0x17E65DF0u;
    static constexpr ::std::uintptr_t kRva_DisableInfos = 0x17E5F4B0u;
    static constexpr ::std::uintptr_t kRva_PrepareNativePlayer = 0x17E5E530u;
    static constexpr ::std::uintptr_t kRva_UpdateNativePlayer = 0x17E5E6B0u;
    static constexpr ::std::uintptr_t kRva_InvokePlayerStatusCheck = 0x17E5C5F0u;
    static constexpr ::std::uintptr_t kRva_AllocateSubtitleBuffer = 0x17E63150u;
    static constexpr ::std::uintptr_t kRva_DeallocateSubtitleBuffer = 0x17E631F0u;
    static constexpr ::std::uintptr_t kRva_SetupPlayerHolder = 0x17E5CEC0u;
    static constexpr ::std::uintptr_t kRva_CuePointCallbackFromNative = 0x17E5C400u;
    static constexpr ::std::uintptr_t kRva_SubtitleCallbackFromNative = 0x17E5C4B0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetNumberOfEntry = 0x17E5C9A0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Create = 0x17E5CDB0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_CreateWithParameters = 0x17E5D830u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetAtomExPlayerByTrackId = 0x17E5D920u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Stop = 0x17E5F3D0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Pause = 0x17E5F760u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_IsPaused = 0x17E5F950u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetFile = 0x17E5FB30u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_EntryFile = 0x17E5FC40u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetData = 0x17E5FE10u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetData_2 = 0x17E60100u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_EntryData = 0x17E5FF30u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_EntryData_2 = 0x17E60230u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetContentId = 0x17E604C0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_EntryContentId = 0x17E605E0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetFileRange = 0x17E607B0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_EntryFileRange = 0x17E60900u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Loop = 0x17E60B50u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetAudioBaseConcatenation = 0x17E60D30u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetMasterTimerType = 0x17E60F10u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSeekPosition = 0x17E61030u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetMovieEventSyncMode = 0x17E61190u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSpeed = 0x17E612F0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetMaxPictureDataSize = 0x17E61470u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetBufferingTime = 0x17E615D0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetMinBufferSize = 0x17E61750u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetAudioTrack = 0x17E61970u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSubAudioTrack = 0x17E61C90u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetExtraAudioTrack = 0x17E61E70u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetVolume = 0x17E62130u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetVolume = 0x17E62260u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSubAudioVolume = 0x17E623B0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetSubAudioVolume = 0x17E62520u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetExtraAudioVolume = 0x17E62670u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetExtraAudioVolume = 0x17E627E0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetBusSendLevelByName = 0x17E62940u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSubAudioBusSendLevelByName = 0x17E62AF0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetExtraAudioBusSendLevelByName = 0x17E62CA0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSubtitleCallback = 0x17E63020u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetSubtitleChannel = 0x17E63230u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetTime = 0x17E63390u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetDisplayedFrameNo = 0x17E63570u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetAsrRackId = 0x17E63750u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetTimeStretchQuality = 0x17E638B0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetUserTime = 0x17E64180u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetManualTimerUnit = 0x17E652C0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_AdvanceManualTimer = 0x17E654D0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SyncMasterTimer = 0x17E65630u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetRenderEventFunc = 0x17E65C00u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Destroy = 0x17E65D10u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SyncUpdate = 0x17E65E60u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetMovieInfo = 0x17E65F40u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Start = 0x17E65FD0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Prepare = 0x17E661B0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_Update = 0x17E66290u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetCuePointCallback = 0x17E660C0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_GetSubtitleOnTime = 0x17E66390u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetDecryptionKey = 0x17E63AF0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetVideoAudioDecryptionKeys = 0x17E63CE0u;
    static constexpr ::std::uintptr_t kRva_NativeMethods_SetVideoAesKeyAudioDecryptionKey = 0x17E63F80u;
    static constexpr ::std::uintptr_t kRva_CRIWARE02731D86 = 0x17E66550u;
    static constexpr ::std::uintptr_t kRva_CRIWAREED163DE2 = 0x17E68880u;
    static constexpr ::std::uintptr_t kRva_CRIWARECFCF8003 = 0x17E665D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE55CA2B51 = 0x17E68000u;
    static constexpr ::std::uintptr_t kRva_CRIWAREA51333F4 = 0x17E66860u;
    static constexpr ::std::uintptr_t kRva_CRIWAREF9B6F399 = 0x17E66C30u;
    static constexpr ::std::uintptr_t kRva_CRIWARE4ACABB34 = 0x17E66D60u;
    static constexpr ::std::uintptr_t kRva_CRIWARE4E5E819F = 0x17E669C0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE4E5E819F_2 = 0x17E66A50u;
    static constexpr ::std::uintptr_t kRva_CRIWARE72EE9733 = 0x17E66900u;
    static constexpr ::std::uintptr_t kRva_CRIWARE3C8A88CC = 0x17E66CC0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE23868772 = 0x17E66E10u;
    static constexpr ::std::uintptr_t kRva_CRIWARE996EA8E4 = 0x17E66AE0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE996EA8E4_2 = 0x17E66B80u;
    static constexpr ::std::uintptr_t kRva_CRIWAREF79BD436 = 0x17E68900u;
    static constexpr ::std::uintptr_t kRva_CRIWARE9F3FE3F5 = 0x17E664D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE988BC1B4 = 0x17E685C0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE43F98F18 = 0x17E67A40u;
    static constexpr ::std::uintptr_t kRva_CRIWAREE03160A0 = 0x17E68100u;
    static constexpr ::std::uintptr_t kRva_CRIWARE0CF4DDCA = 0x17E68540u;
    static constexpr ::std::uintptr_t kRva_CRIWARE6CB4B7EA = 0x17E684C0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE45A7E42E = 0x17E68440u;
    static constexpr ::std::uintptr_t kRva_CRIWARECF686616 = 0x17E666E0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE2E357C9A = 0x17E67060u;
    static constexpr ::std::uintptr_t kRva_CRIWARED6E297F2 = 0x17E670E0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE9A810095 = 0x17E66760u;
    static constexpr ::std::uintptr_t kRva_CRIWARE16559D05 = 0x17E667E0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE9301E2F9 = 0x17E66EE0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE519EAA6C = 0x17E66F60u;
    static constexpr ::std::uintptr_t kRva_CRIWARE3A5DAEAD = 0x17E67B50u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB77F6A19 = 0x17E68980u;
    static constexpr ::std::uintptr_t kRva_CRIWAREFC1D4E33 = 0x17E66660u;
    static constexpr ::std::uintptr_t kRva_CRIWARED24B0099 = 0x17E67BD0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE798E9DA3 = 0x17E67380u;
    static constexpr ::std::uintptr_t kRva_CRIWAREE504AE41 = 0x17E67500u;
    static constexpr ::std::uintptr_t kRva_CRIWARE416DB547 = 0x17E67590u;
    static constexpr ::std::uintptr_t kRva_CRIWARECE00C295 = 0x17E67400u;
    static constexpr ::std::uintptr_t kRva_CRIWAREC36E3D73 = 0x17E67610u;
    static constexpr ::std::uintptr_t kRva_CRIWARE03D8F5F9 = 0x17E676A0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE2F33BF48 = 0x17E67480u;
    static constexpr ::std::uintptr_t kRva_CRIWAREE7EFC451 = 0x17E67720u;
    static constexpr ::std::uintptr_t kRva_CRIWARE55D8F87A = 0x17E677B0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE916BB805 = 0x17E67830u;
    static constexpr ::std::uintptr_t kRva_CRIWARE23109C9F = 0x17E678E0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREBA4419E0 = 0x17E67990u;
    static constexpr ::std::uintptr_t kRva_CRIWARE28CD3DFA = 0x17E67AD0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREE4AA0376 = 0x17E68650u;
    static constexpr ::std::uintptr_t kRva_CRIWARED9E8159E = 0x17E67160u;
    static constexpr ::std::uintptr_t kRva_CRIWAREC3898D62 = 0x17E671F0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE2C8ED060 = 0x17E67270u;
    static constexpr ::std::uintptr_t kRva_CRIWAREA3801BA6 = 0x17E67300u;
    static constexpr ::std::uintptr_t kRva_CRIWAREA64A8C00 = 0x17E67C50u;
    static constexpr ::std::uintptr_t kRva_CRIWARE05B4EE44 = 0x17E67CD0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE9FFEA1F3 = 0x17E68080u;
    static constexpr ::std::uintptr_t kRva_CRIWARE2EF8B85A = 0x17E66FE0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE84482AC2 = 0x17E67D60u;
    static constexpr ::std::uintptr_t kRva_CRIWARE4D8AD646 = 0x17E67DF0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE3776CD4D = 0x17E67E80u;
    static constexpr ::std::uintptr_t kRva_CRIWAREC431A035 = 0x17E67F00u;
    static constexpr ::std::uintptr_t kRva_CRIWARE36E91E3F = 0x17E686E0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE948D1068 = 0x17E68760u;
    static constexpr ::std::uintptr_t kRva_CRIWARE1E4885A8 = 0x17E687F0u;
    static constexpr ::std::uintptr_t kRva_criWareUnity_GetRenderEventFunc = 0x17E67F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Player_TypeDefinitionIndex = 41847u;
#pragma pack(push, 1)
class Player : public ::CriWare::CriDisposable {
public:
    using Status = ::CriWare::CriMana::Player__Status;
    using SetMode = ::CriWare::CriMana::Player__SetMode;
    using MovieEventSyncMode = ::CriWare::CriMana::Player__MovieEventSyncMode;
    using AudioTrack = ::CriWare::CriMana::Player__AudioTrack;
    using TimerType = ::CriWare::CriMana::Player__TimerType;
    using CuePointCallback = ::CriWare::CriMana::Player__CuePointCallback;
    using StatusChangeCallback = ::CriWare::CriMana::Player__StatusChangeCallback;
    using SubtitleChangeCallback = ::CriWare::CriMana::Player__SubtitleChangeCallback;
    using ShaderDispatchCallback = ::CriWare::CriMana::Player__ShaderDispatchCallback;
    using CuePointCallbackFromNativeDelegate = ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate;
    using SubtitleCallbackFromNativeDelegate = ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate;
    using CriManaUnityPlayer_RenderEventAction = ::CriWare::CriMana::Player__CriManaUnityPlayer_RenderEventAction;
    using u_u_O = ::CriWare::CriMana::Player__u_u_O;
    using m_IssuePluginUpdatesForFrames_d_u_159 = ::CriWare::CriMana::Player__m_IssuePluginUpdatesForFrames_d_u_159;
    ::CriWare::CriMana::Detail::RendererResource* rendererResource; // 0x20
    ::CriWare::CriMana::Player__StatusChangeCallback* statusChangeCallback; // 0x28
    ::CriWare::CriMana::FrameInfo* _frameInfo; // 0x30
    ::CriWare::CriMana::Player__SubtitleChangeCallback* OnSubtitleChanged; // 0x38
    ::CriWare::CriAtomExPlayer* _subAtomExPlayer; // 0x40
    ::CriWare::CriAtomExPlayer* _atomExPlayer; // 0x48
    ::CriWare::CriAtomExPlayer* _extraAtomExPlayer; // 0x50
    ::CriWare::CriAtomEx3dSource* _atomEx3Dsource; // 0x58
    ::CriWare::CriManaMoviePlayerHolder* _playerHolder_k_u_BackingField; // 0x60
    ::CriWare::CriMana::MovieInfo* _movieInfo; // 0x68
    ::CriWare::CriMana::Player__CuePointCallback* cuePointCallback; // 0x70
    ::CriWare::CriMana::Player__ShaderDispatchCallback* _shaderDispatchCallback; // 0x78
    ::std::uint8_t lastNativeStatus[0x8]; // 0x80 (opaque: System.Nullable<CriWare.CriMana.Player+Status>)
    ::System::Int32 subtitleBufferSize; // 0x88
    ::std::uint8_t lastPlayerStatus[0x8]; // 0x8C (opaque: System.Nullable<CriWare.CriMana.Player+Status>)
    ::System::Boolean isPreparingForRendering; // 0x94
    ::System::Boolean isDisposed; // 0x95
    ::System::Boolean isNativeStartInvoked; // 0x96
    ::System::Boolean enableSubtitle; // 0x97
    ::System::Boolean isStoppingForSeek; // 0x98
    ::System::Boolean isFrameInfoAvailable; // 0x99
    ::System::Boolean wasStopping; // 0x9A
    ::System::Boolean isMovieInfoAvailable; // 0x9B
    ::System::Int32 _maxFrameDrop_k_u_BackingField; // 0x9C
    ::System::IntPtr _subtitleBuffer_k_u_BackingField; // 0xA0
    ::CriWare::CriMana::Player__TimerType _timerType; // 0xA8
    ::System::Boolean _uiRenderMode_k_u_BackingField; // 0xAC
    ::System::Boolean isNativeInitialized; // 0xAD
    ::System::Boolean _additiveMode_k_u_BackingField; // 0xAE
    ::System::Boolean _applyTargetAlpha_k_u_BackingField; // 0xAF
    ::System::Int32 _subtitleSize_k_u_BackingField; // 0xB0
    ::System::UInt32 droppedFrameCount; // 0xB4
    ::CriWare::CriMana::Player__Status internalrequiredStatus; // 0xB8
    ::CriWare::CriMana::Player__Status _nativeStatus; // 0xBC
    ::System::Int32 playerId; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriMana::Player** StaticGet_updatingPlayer() noexcept {
        return reinterpret_cast<::CriWare::CriMana::Player**>(::Il2CppClass::GetStaticFieldFromIndex(Player_TypeDefinitionIndex, 0x2A360u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet__criWareWaitForGfxThreadPresent() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(Player_TypeDefinitionIndex, 0x8C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E5CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E5CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E68A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_requiredStatus = ::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_requiredStatus { static constexpr ::std::uintptr_t rva = 0x17E5C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_requiredStatus"; using Fn = Fn_get_requiredStatus; };
    ::CriWare::CriMana::Player__Status get_requiredStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_REQUIREDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_REQUIREDSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_requiredStatus = ::System::Void (*)(void*, ::CriWare::CriMana::Player__Status, const ::MethodInfo*);
    struct Hook_set_requiredStatus { static constexpr ::std::uintptr_t rva = 0x17E5C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_requiredStatus"; using Fn = Fn_set_requiredStatus; };
    ::System::Void set_requiredStatus(::CriWare::CriMana::Player__Status a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_REQUIREDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__Status, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_REQUIREDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSubtitleChanged = ::System::Void (*)(void*, ::CriWare::CriMana::Player__SubtitleChangeCallback*, const ::MethodInfo*);
    struct Hook_add_OnSubtitleChanged { static constexpr ::std::uintptr_t rva = 0x17E5C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSubtitleChanged"; using Fn = Fn_add_OnSubtitleChanged; };
    ::System::Void add_OnSubtitleChanged(::CriWare::CriMana::Player__SubtitleChangeCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_ADD_ONSUBTITLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__SubtitleChangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_ADD_ONSUBTITLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSubtitleChanged = ::System::Void (*)(void*, ::CriWare::CriMana::Player__SubtitleChangeCallback*, const ::MethodInfo*);
    struct Hook_remove_OnSubtitleChanged { static constexpr ::std::uintptr_t rva = 0x17E5C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSubtitleChanged"; using Fn = Fn_remove_OnSubtitleChanged; };
    ::System::Void remove_OnSubtitleChanged(::CriWare::CriMana::Player__SubtitleChangeCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_REMOVE_ONSUBTITLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__SubtitleChangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_REMOVE_ONSUBTITLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_additiveMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_additiveMode { static constexpr ::std::uintptr_t rva = 0x17E5C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_additiveMode"; using Fn = Fn_get_additiveMode; };
    ::System::Boolean get_additiveMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_ADDITIVEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_ADDITIVEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_additiveMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_additiveMode { static constexpr ::std::uintptr_t rva = 0x17E5C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_additiveMode"; using Fn = Fn_set_additiveMode; };
    ::System::Void set_additiveMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_ADDITIVEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_ADDITIVEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxFrameDrop = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxFrameDrop { static constexpr ::std::uintptr_t rva = 0x17E5C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxFrameDrop"; using Fn = Fn_get_maxFrameDrop; };
    ::System::Int32 get_maxFrameDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_MAXFRAMEDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_MAXFRAMEDROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxFrameDrop = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxFrameDrop { static constexpr ::std::uintptr_t rva = 0x17E5C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxFrameDrop"; using Fn = Fn_set_maxFrameDrop; };
    ::System::Void set_maxFrameDrop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_MAXFRAMEDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_MAXFRAMEDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyTargetAlpha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyTargetAlpha { static constexpr ::std::uintptr_t rva = 0x17E5C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyTargetAlpha"; using Fn = Fn_get_applyTargetAlpha; };
    ::System::Boolean get_applyTargetAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_APPLYTARGETALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_APPLYTARGETALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyTargetAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyTargetAlpha { static constexpr ::std::uintptr_t rva = 0x17E5C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyTargetAlpha"; using Fn = Fn_set_applyTargetAlpha; };
    ::System::Void set_applyTargetAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_APPLYTARGETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_APPLYTARGETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uiRenderMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_uiRenderMode { static constexpr ::std::uintptr_t rva = 0x17E5C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uiRenderMode"; using Fn = Fn_get_uiRenderMode; };
    ::System::Boolean get_uiRenderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_UIRENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_UIRENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uiRenderMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_uiRenderMode { static constexpr ::std::uintptr_t rva = 0x17E5C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uiRenderMode"; using Fn = Fn_set_uiRenderMode; };
    ::System::Void set_uiRenderMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_UIRENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_UIRENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isFrameAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFrameAvailable { static constexpr ::std::uintptr_t rva = 0x17E5C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFrameAvailable"; using Fn = Fn_get_isFrameAvailable; };
    ::System::Boolean get_isFrameAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_ISFRAMEAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_ISFRAMEAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_movieInfo = ::CriWare::CriMana::MovieInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_movieInfo { static constexpr ::std::uintptr_t rva = 0x17E5C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_movieInfo"; using Fn = Fn_get_movieInfo; };
    ::CriWare::CriMana::MovieInfo* get_movieInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_MOVIEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::MovieInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_MOVIEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_frameInfo = ::CriWare::CriMana::FrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_frameInfo { static constexpr ::std::uintptr_t rva = 0x17E5C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frameInfo"; using Fn = Fn_get_frameInfo; };
    ::CriWare::CriMana::FrameInfo* get_frameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_FRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::FrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_FRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_status = ::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_status { static constexpr ::std::uintptr_t rva = 0x17E5C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_status"; using Fn = Fn_get_status; };
    ::CriWare::CriMana::Player__Status get_status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nativeStatus = ::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeStatus { static constexpr ::std::uintptr_t rva = 0x17E5C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeStatus"; using Fn = Fn_get_nativeStatus; };
    ::CriWare::CriMana::Player__Status get_nativeStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_NATIVESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_NATIVESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_numberOfEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numberOfEntries { static constexpr ::std::uintptr_t rva = 0x17E5C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numberOfEntries"; using Fn = Fn_get_numberOfEntries; };
    ::System::Int32 get_numberOfEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_NUMBEROFENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_NUMBEROFENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_subtitleBuffer = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_subtitleBuffer { static constexpr ::std::uintptr_t rva = 0x17E5CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subtitleBuffer"; using Fn = Fn_get_subtitleBuffer; };
    ::System::IntPtr get_subtitleBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_SUBTITLEBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_SUBTITLEBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_subtitleBuffer = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_subtitleBuffer { static constexpr ::std::uintptr_t rva = 0x17E5CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subtitleBuffer"; using Fn = Fn_set_subtitleBuffer; };
    ::System::Void set_subtitleBuffer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_SUBTITLEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_SUBTITLEBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_subtitleSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_subtitleSize { static constexpr ::std::uintptr_t rva = 0x17E5CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subtitleSize"; using Fn = Fn_get_subtitleSize; };
    ::System::Int32 get_subtitleSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_SUBTITLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_SUBTITLESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_subtitleSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_subtitleSize { static constexpr ::std::uintptr_t rva = 0x17E5CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subtitleSize"; using Fn = Fn_set_subtitleSize; };
    ::System::Void set_subtitleSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_SUBTITLESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_SUBTITLESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atomExPlayer = ::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_atomExPlayer { static constexpr ::std::uintptr_t rva = 0x17E5CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atomExPlayer"; using Fn = Fn_get_atomExPlayer; };
    ::CriWare::CriAtomExPlayer* get_atomExPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_ATOMEXPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_ATOMEXPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_subAtomExPlayer = ::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_subAtomExPlayer { static constexpr ::std::uintptr_t rva = 0x17E5CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subAtomExPlayer"; using Fn = Fn_get_subAtomExPlayer; };
    ::CriWare::CriAtomExPlayer* get_subAtomExPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_SUBATOMEXPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_SUBATOMEXPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_extraAtomExPlayer = ::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_extraAtomExPlayer { static constexpr ::std::uintptr_t rva = 0x17E5CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extraAtomExPlayer"; using Fn = Fn_get_extraAtomExPlayer; };
    ::CriWare::CriAtomExPlayer* get_extraAtomExPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_EXTRAATOMEXPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_EXTRAATOMEXPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_atomEx3DsourceForAmbisonics = ::CriWare::CriAtomEx3dSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_atomEx3DsourceForAmbisonics { static constexpr ::std::uintptr_t rva = 0x17E5CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atomEx3DsourceForAmbisonics"; using Fn = Fn_get_atomEx3DsourceForAmbisonics; };
    ::CriWare::CriAtomEx3dSource* get_atomEx3DsourceForAmbisonics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_ATOMEX3DSOURCEFORAMBISONICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx3dSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_ATOMEX3DSOURCEFORAMBISONICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timerType = ::CriWare::CriMana::Player__TimerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_timerType { static constexpr ::std::uintptr_t rva = 0x17E5CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timerType"; using Fn = Fn_get_timerType; };
    ::CriWare::CriMana::Player__TimerType get_timerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_TIMERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__TimerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_TIMERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playerHolder = ::CriWare::CriManaMoviePlayerHolder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_playerHolder { static constexpr ::std::uintptr_t rva = 0x17E5CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playerHolder"; using Fn = Fn_get_playerHolder; };
    ::CriWare::CriManaMoviePlayerHolder* get_playerHolder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_PLAYERHOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriManaMoviePlayerHolder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_PLAYERHOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playerHolder = ::System::Void (*)(void*, ::CriWare::CriManaMoviePlayerHolder*, const ::MethodInfo*);
    struct Hook_set_playerHolder { static constexpr ::std::uintptr_t rva = 0x17E5CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playerHolder"; using Fn = Fn_set_playerHolder; };
    ::System::Void set_playerHolder(::CriWare::CriManaMoviePlayerHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SET_PLAYERHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriManaMoviePlayerHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SET_PLAYERHOLDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E5DA10u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E5E080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreateRendererResource = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateRendererResource { static constexpr ::std::uintptr_t rva = 0x17E5E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRendererResource"; using Fn = Fn_CreateRendererResource; };
    ::System::Void CreateRendererResource(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CREATERENDERERRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CREATERENDERERRESOURCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DisposeRendererResource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeRendererResource { static constexpr ::std::uintptr_t rva = 0x17E5E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeRendererResource"; using Fn = Fn_DisposeRendererResource; };
    ::System::Void DisposeRendererResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_DISPOSERENDERERRESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_DISPOSERENDERERRESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Prepare = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0x17E5E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_PREPARE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareForRendering = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareForRendering { static constexpr ::std::uintptr_t rva = 0x17E5EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareForRendering"; using Fn = Fn_PrepareForRendering; };
    ::System::Void PrepareForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_PREPAREFORRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_PREPAREFORRENDERING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E5EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E5F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopForSeek = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopForSeek { static constexpr ::std::uintptr_t rva = 0x17E5F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopForSeek"; using Fn = Fn_StopForSeek; };
    ::System::Void StopForSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_STOPFORSEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_STOPFORSEEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x17E5ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_PAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPaused { static constexpr ::std::uintptr_t rva = 0x17E5F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPaused"; using Fn = Fn_IsPaused; };
    ::System::Boolean IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFile = ::System::Boolean (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*);
    struct Hook_SetFile { static constexpr ::std::uintptr_t rva = 0x17E5FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFile"; using Fn = Fn_SetFile; };
    ::System::Boolean SetFile(::CriWare::CriFsBinder* a1, ::System::String* a2, ::CriWare::CriMana::Player__SetMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetData = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int64, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x17E5FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Boolean SetData(::System::IntPtr a1, ::System::Int64 a2, ::CriWare::CriMana::Player__SetMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int64, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetData_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*);
    struct Hook_SetData_2 { static constexpr ::std::uintptr_t rva = 0x17E60080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData_2; };
    ::System::Boolean SetData_2(::Il2CppArray<::System::Byte>* a1, ::System::Int64 a2, ::CriWare::CriMana::Player__SetMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETDATA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETDATA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetContentId = ::System::Boolean (*)(void*, ::CriWare::CriFsBinder*, ::System::Int32, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*);
    struct Hook_SetContentId { static constexpr ::std::uintptr_t rva = 0x17E60390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContentId"; using Fn = Fn_SetContentId; };
    ::System::Boolean SetContentId(::CriWare::CriFsBinder* a1, ::System::Int32 a2, ::CriWare::CriMana::Player__SetMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriFsBinder*, ::System::Int32, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETCONTENTID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFileRange = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt64, ::System::Int64, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*);
    struct Hook_SetFileRange { static constexpr ::std::uintptr_t rva = 0x17E60730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFileRange"; using Fn = Fn_SetFileRange; };
    ::System::Boolean SetFileRange(::System::String* a1, ::System::UInt64 a2, ::System::Int64 a3, ::CriWare::CriMana::Player__SetMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETFILERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt64, ::System::Int64, ::CriWare::CriMana::Player__SetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETFILERANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Loop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Loop { static constexpr ::std::uintptr_t rva = 0x17E60A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Loop"; using Fn = Fn_Loop; };
    ::System::Void Loop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioBaseConcatenation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioBaseConcatenation { static constexpr ::std::uintptr_t rva = 0x17E60C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioBaseConcatenation"; using Fn = Fn_SetAudioBaseConcatenation; };
    ::System::Void SetAudioBaseConcatenation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETAUDIOBASECONCATENATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETAUDIOBASECONCATENATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMasterTimerType = ::System::Void (*)(void*, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*);
    struct Hook_SetMasterTimerType { static constexpr ::std::uintptr_t rva = 0x17E60E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMasterTimerType"; using Fn = Fn_SetMasterTimerType; };
    ::System::Void SetMasterTimerType(::CriWare::CriMana::Player__TimerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETMASTERTIMERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETMASTERTIMERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeekPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSeekPosition { static constexpr ::std::uintptr_t rva = 0x17E60FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeekPosition"; using Fn = Fn_SetSeekPosition; };
    ::System::Void SetSeekPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSEEKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSEEKPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMovieEventSyncMode = ::System::Void (*)(void*, ::CriWare::CriMana::Player__MovieEventSyncMode, const ::MethodInfo*);
    struct Hook_SetMovieEventSyncMode { static constexpr ::std::uintptr_t rva = 0x17E61150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMovieEventSyncMode"; using Fn = Fn_SetMovieEventSyncMode; };
    ::System::Void SetMovieEventSyncMode(::CriWare::CriMana::Player__MovieEventSyncMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETMOVIEEVENTSYNCMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__MovieEventSyncMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETMOVIEEVENTSYNCMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSpeed { static constexpr ::std::uintptr_t rva = 0x17E612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeed"; using Fn = Fn_SetSpeed; };
    ::System::Void SetSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxPictureDataSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMaxPictureDataSize { static constexpr ::std::uintptr_t rva = 0x17E61430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxPictureDataSize"; using Fn = Fn_SetMaxPictureDataSize; };
    ::System::Void SetMaxPictureDataSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETMAXPICTUREDATASIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETMAXPICTUREDATASIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBufferingTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBufferingTime { static constexpr ::std::uintptr_t rva = 0x17E61590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBufferingTime"; using Fn = Fn_SetBufferingTime; };
    ::System::Void SetBufferingTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETBUFFERINGTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETBUFFERINGTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMinBufferSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMinBufferSize { static constexpr ::std::uintptr_t rva = 0x17E61710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinBufferSize"; using Fn = Fn_SetMinBufferSize; };
    ::System::Void SetMinBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETMINBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETMINBUFFERSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioTrack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAudioTrack { static constexpr ::std::uintptr_t rva = 0x17E61870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioTrack"; using Fn = Fn_SetAudioTrack; };
    ::System::Void SetAudioTrack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETAUDIOTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETAUDIOTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioTrack_2 = ::System::Void (*)(void*, ::CriWare::CriMana::Player__AudioTrack, const ::MethodInfo*);
    struct Hook_SetAudioTrack_2 { static constexpr ::std::uintptr_t rva = 0x17E61A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioTrack"; using Fn = Fn_SetAudioTrack_2; };
    ::System::Void SetAudioTrack_2(::CriWare::CriMana::Player__AudioTrack a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETAUDIOTRACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__AudioTrack, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETAUDIOTRACK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSubAudioTrack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSubAudioTrack { static constexpr ::std::uintptr_t rva = 0x17E61C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubAudioTrack"; using Fn = Fn_SetSubAudioTrack; };
    ::System::Void SetSubAudioTrack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSubAudioTrack_2 = ::System::Void (*)(void*, ::CriWare::CriMana::Player__AudioTrack, const ::MethodInfo*);
    struct Hook_SetSubAudioTrack_2 { static constexpr ::std::uintptr_t rva = 0x17E61DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubAudioTrack"; using Fn = Fn_SetSubAudioTrack_2; };
    ::System::Void SetSubAudioTrack_2(::CriWare::CriMana::Player__AudioTrack a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOTRACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__AudioTrack, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOTRACK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExtraAudioTrack = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetExtraAudioTrack { static constexpr ::std::uintptr_t rva = 0x17E61E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExtraAudioTrack"; using Fn = Fn_SetExtraAudioTrack; };
    ::System::Void SetExtraAudioTrack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExtraAudioTrack_2 = ::System::Void (*)(void*, ::CriWare::CriMana::Player__AudioTrack, const ::MethodInfo*);
    struct Hook_SetExtraAudioTrack_2 { static constexpr ::std::uintptr_t rva = 0x17E61F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExtraAudioTrack"; using Fn = Fn_SetExtraAudioTrack_2; };
    ::System::Void SetExtraAudioTrack_2(::CriWare::CriMana::Player__AudioTrack a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOTRACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__AudioTrack, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOTRACK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E62010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolume"; using Fn = Fn_SetVolume; };
    ::System::Void SetVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVolume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetVolume { static constexpr ::std::uintptr_t rva = 0x17E62230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolume"; using Fn = Fn_GetVolume; };
    ::System::Single GetVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GETVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GETVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSubAudioVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSubAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E62370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubAudioVolume"; using Fn = Fn_SetSubAudioVolume; };
    ::System::Void SetSubAudioVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubAudioVolume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E624F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAudioVolume"; using Fn = Fn_GetSubAudioVolume; };
    ::System::Single GetSubAudioVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GETSUBAUDIOVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GETSUBAUDIOVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetExtraAudioVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetExtraAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E62630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExtraAudioVolume"; using Fn = Fn_SetExtraAudioVolume; };
    ::System::Void SetExtraAudioVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraAudioVolume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E627B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraAudioVolume"; using Fn = Fn_GetExtraAudioVolume; };
    ::System::Single GetExtraAudioVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GETEXTRAAUDIOVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GETEXTRAAUDIOVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBusSendLevel = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBusSendLevel { static constexpr ::std::uintptr_t rva = 0x17E628F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusSendLevel"; using Fn = Fn_SetBusSendLevel; };
    ::System::Void SetBusSendLevel(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETBUSSENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETBUSSENDLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSubAudioBusSendLevel = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSubAudioBusSendLevel { static constexpr ::std::uintptr_t rva = 0x17E62AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubAudioBusSendLevel"; using Fn = Fn_SetSubAudioBusSendLevel; };
    ::System::Void SetSubAudioBusSendLevel(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOBUSSENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSUBAUDIOBUSSENDLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetExtraAudioBusSendLevel = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetExtraAudioBusSendLevel { static constexpr ::std::uintptr_t rva = 0x17E62C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExtraAudioBusSendLevel"; using Fn = Fn_SetExtraAudioBusSendLevel; };
    ::System::Void SetExtraAudioBusSendLevel(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOBUSSENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETEXTRAAUDIOBUSSENDLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSubtitleChannel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSubtitleChannel { static constexpr ::std::uintptr_t rva = 0x17E62E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubtitleChannel"; using Fn = Fn_SetSubtitleChannel; };
    ::System::Void SetSubtitleChannel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSUBTITLECHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSUBTITLECHANNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShaderDispatchCallback = ::System::Void (*)(void*, ::CriWare::CriMana::Player__ShaderDispatchCallback*, const ::MethodInfo*);
    struct Hook_SetShaderDispatchCallback { static constexpr ::std::uintptr_t rva = 0x17E63350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderDispatchCallback"; using Fn = Fn_SetShaderDispatchCallback; };
    ::System::Void SetShaderDispatchCallback(::CriWare::CriMana::Player__ShaderDispatchCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETSHADERDISPATCHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__ShaderDispatchCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETSHADERDISPATCHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x17E63360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Int64 GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayedFrameNo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayedFrameNo { static constexpr ::std::uintptr_t rva = 0x17E634B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayedFrameNo"; using Fn = Fn_GetDisplayedFrameNo; };
    ::System::Int32 GetDisplayedFrameNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GETDISPLAYEDFRAMENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GETDISPLAYEDFRAMENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRenderedNewFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRenderedNewFrame { static constexpr ::std::uintptr_t rva = 0x17E63680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRenderedNewFrame"; using Fn = Fn_HasRenderedNewFrame; };
    ::System::Boolean HasRenderedNewFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_HASRENDEREDNEWFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_HASRENDEREDNEWFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAsrRackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAsrRackId { static constexpr ::std::uintptr_t rva = 0x17E63710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAsrRackId"; using Fn = Fn_SetAsrRackId; };
    ::System::Void SetAsrRackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETASRRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETASRRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTimeStretchQuality = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeStretchQuality { static constexpr ::std::uintptr_t rva = 0x17E63870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeStretchQuality"; using Fn = Fn_SetTimeStretchQuality; };
    ::System::Void SetTimeStretchQuality(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETTIMESTRETCHQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETTIMESTRETCHQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDecryptionKey = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetDecryptionKey { static constexpr ::std::uintptr_t rva = 0x17E639F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDecryptionKey"; using Fn = Fn_SetDecryptionKey; };
    ::System::Void SetDecryptionKey(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETDECRYPTIONKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETDECRYPTIONKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVideoAudioDecryptionKeys = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetVideoAudioDecryptionKeys { static constexpr ::std::uintptr_t rva = 0x17E63BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVideoAudioDecryptionKeys"; using Fn = Fn_SetVideoAudioDecryptionKeys; };
    ::System::Void SetVideoAudioDecryptionKeys(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETVIDEOAUDIODECRYPTIONKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETVIDEOAUDIODECRYPTIONKEYS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVideoAesKeyAudioDecryptionKey = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetVideoAesKeyAudioDecryptionKey { static constexpr ::std::uintptr_t rva = 0x17E63DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVideoAesKeyAudioDecryptionKey"; using Fn = Fn_SetVideoAesKeyAudioDecryptionKey; };
    ::System::Void SetVideoAesKeyAudioDecryptionKey(::Il2CppArray<::System::Byte>* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETVIDEOAESKEYAUDIODECRYPTIONKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETVIDEOAESKEYAUDIODECRYPTIONKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateWithUserTime = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_UpdateWithUserTime { static constexpr ::std::uintptr_t rva = 0x17E64070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithUserTime"; using Fn = Fn_UpdateWithUserTime; };
    ::System::Void UpdateWithUserTime(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_UPDATEWITHUSERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_UPDATEWITHUSERTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetManualTimerUnit = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetManualTimerUnit { static constexpr ::std::uintptr_t rva = 0x17E651C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetManualTimerUnit"; using Fn = Fn_SetManualTimerUnit; };
    ::System::Void SetManualTimerUnit(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETMANUALTIMERUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETMANUALTIMERUNIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateWithManualTimeAdvanced = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWithManualTimeAdvanced { static constexpr ::std::uintptr_t rva = 0x17E653E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithManualTimeAdvanced"; using Fn = Fn_UpdateWithManualTimeAdvanced; };
    ::System::Void UpdateWithManualTimeAdvanced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_UPDATEWITHMANUALTIMEADVANCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_UPDATEWITHMANUALTIMEADVANCED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E655E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMasterTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncMasterTimer { static constexpr ::std::uintptr_t rva = 0x17E65600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterTimer"; using Fn = Fn_SyncMasterTimer; };
    ::System::Void SyncMasterTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SYNCMASTERTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SYNCMASTERTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWillRenderObject = ::System::Void (*)(void*, ::CriWare::CriManaMovieMaterialBase*, const ::MethodInfo*);
    struct Hook_OnWillRenderObject { static constexpr ::std::uintptr_t rva = 0x17E65740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillRenderObject"; using Fn = Fn_OnWillRenderObject; };
    ::System::Void OnWillRenderObject(::CriWare::CriManaMovieMaterialBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_ONWILLRENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriManaMovieMaterialBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_ONWILLRENDEROBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x17E65A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Boolean UpdateMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_UPDATEMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_UPDATEMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PauseOnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseOnApplicationPause { static constexpr ::std::uintptr_t rva = 0x17E65A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseOnApplicationPause"; using Fn = Fn_PauseOnApplicationPause; };
    ::System::Void PauseOnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_PAUSEONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_PAUSEONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAlive { static constexpr ::std::uintptr_t rva = 0x17E65BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAlive"; using Fn = Fn_get_isAlive; };
    ::System::Boolean get_isAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_GET_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_GET_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IssuePluginEvent = ::System::Void (*)(void*, ::CriWare::CriMana::Player__CriManaUnityPlayer_RenderEventAction, const ::MethodInfo*);
    struct Hook_IssuePluginEvent { static constexpr ::std::uintptr_t rva = 0x17E65910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginEvent"; using Fn = Fn_IssuePluginEvent; };
    ::System::Void IssuePluginEvent(::CriWare::CriMana::Player__CriManaUnityPlayer_RenderEventAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_ISSUEPLUGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player__CriManaUnityPlayer_RenderEventAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_ISSUEPLUGINEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E5DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E642A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUpdate"; using Fn = Fn_InternalUpdate; };
    ::System::Void InternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_INTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_INTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IssuePluginUpdatesForFrames = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::UnityEngine::MonoBehaviour*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_IssuePluginUpdatesForFrames { static constexpr ::std::uintptr_t rva = 0x17E65DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginUpdatesForFrames"; using Fn = Fn_IssuePluginUpdatesForFrames; };
    ::System::Collections::IEnumerator* IssuePluginUpdatesForFrames(::System::Int32 a1, ::UnityEngine::MonoBehaviour* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_ISSUEPLUGINUPDATESFORFRAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::UnityEngine::MonoBehaviour*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_ISSUEPLUGINUPDATESFORFRAMES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DisableInfos = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisableInfos { static constexpr ::std::uintptr_t rva = 0x17E5F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableInfos"; using Fn = Fn_DisableInfos; };
    ::System::Void DisableInfos(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_DISABLEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_DISABLEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareNativePlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareNativePlayer { static constexpr ::std::uintptr_t rva = 0x17E5E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareNativePlayer"; using Fn = Fn_PrepareNativePlayer; };
    ::System::Void PrepareNativePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_PREPARENATIVEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_PREPARENATIVEPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNativePlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNativePlayer { static constexpr ::std::uintptr_t rva = 0x17E5E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNativePlayer"; using Fn = Fn_UpdateNativePlayer; };
    ::System::Void UpdateNativePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_UPDATENATIVEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_UPDATENATIVEPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokePlayerStatusCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokePlayerStatusCheck { static constexpr ::std::uintptr_t rva = 0x17E5C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokePlayerStatusCheck"; using Fn = Fn_InvokePlayerStatusCheck; };
    ::System::Void InvokePlayerStatusCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_INVOKEPLAYERSTATUSCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_INVOKEPLAYERSTATUSCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AllocateSubtitleBuffer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AllocateSubtitleBuffer { static constexpr ::std::uintptr_t rva = 0x17E63150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateSubtitleBuffer"; using Fn = Fn_AllocateSubtitleBuffer; };
    ::System::Void AllocateSubtitleBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_ALLOCATESUBTITLEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_ALLOCATESUBTITLEBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeallocateSubtitleBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeallocateSubtitleBuffer { static constexpr ::std::uintptr_t rva = 0x17E631F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeallocateSubtitleBuffer"; using Fn = Fn_DeallocateSubtitleBuffer; };
    ::System::Void DeallocateSubtitleBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_DEALLOCATESUBTITLEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_DEALLOCATESUBTITLEBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupPlayerHolder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupPlayerHolder { static constexpr ::std::uintptr_t rva = 0x17E5CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupPlayerHolder"; using Fn = Fn_SetupPlayerHolder; };
    ::System::Void SetupPlayerHolder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SETUPPLAYERHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SETUPPLAYERHOLDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CuePointCallbackFromNative = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::CriWare::CriMana::EventPoint*, const ::MethodInfo*);
    struct Hook_CuePointCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E5C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CuePointCallbackFromNative"; using Fn = Fn_CuePointCallbackFromNative; };
    static ::System::Void CuePointCallbackFromNative(::System::IntPtr a1, ::System::IntPtr a2, ::CriWare::CriMana::EventPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CUEPOINTCALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::CriWare::CriMana::EventPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CUEPOINTCALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SubtitleCallbackFromNative = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SubtitleCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E5C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubtitleCallbackFromNative"; using Fn = Fn_SubtitleCallbackFromNative; };
    static ::System::Void SubtitleCallbackFromNative(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetNumberOfEntry = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetNumberOfEntry { static constexpr ::std::uintptr_t rva = 0x17E5C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetNumberOfEntry"; using Fn = Fn_NativeMethods_GetNumberOfEntry; };
    static ::System::Int32 NativeMethods_GetNumberOfEntry(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETNUMBEROFENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETNUMBEROFENTRY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_Create = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NativeMethods_Create { static constexpr ::std::uintptr_t rva = 0x17E5CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Create"; using Fn = Fn_NativeMethods_Create; };
    static ::System::Int32 NativeMethods_Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NativeMethods_CreateWithParameters = ::System::Int32 (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NativeMethods_CreateWithParameters { static constexpr ::std::uintptr_t rva = 0x17E5D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_CreateWithParameters"; using Fn = Fn_NativeMethods_CreateWithParameters; };
    static ::System::Int32 NativeMethods_CreateWithParameters(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_CREATEWITHPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_CREATEWITHPARAMETERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetAtomExPlayerByTrackId = ::System::IntPtr (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetAtomExPlayerByTrackId { static constexpr ::std::uintptr_t rva = 0x17E5D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetAtomExPlayerByTrackId"; using Fn = Fn_NativeMethods_GetAtomExPlayerByTrackId; };
    static ::System::IntPtr NativeMethods_GetAtomExPlayerByTrackId(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETATOMEXPLAYERBYTRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETATOMEXPLAYERBYTRACKID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_Stop = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Stop { static constexpr ::std::uintptr_t rva = 0x17E5F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Stop"; using Fn = Fn_NativeMethods_Stop; };
    ::System::Void NativeMethods_Stop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_STOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NativeMethods_Pause = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Pause { static constexpr ::std::uintptr_t rva = 0x17E5F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Pause"; using Fn = Fn_NativeMethods_Pause; };
    ::System::Void NativeMethods_Pause(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_PAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_IsPaused = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_IsPaused { static constexpr ::std::uintptr_t rva = 0x17E5F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_IsPaused"; using Fn = Fn_NativeMethods_IsPaused; };
    static ::System::Boolean NativeMethods_IsPaused(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ISPAUSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SetFile = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_NativeMethods_SetFile { static constexpr ::std::uintptr_t rva = 0x17E5FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetFile"; using Fn = Fn_NativeMethods_SetFile; };
    static ::System::Void NativeMethods_SetFile(::System::Int32 a1, ::System::IntPtr a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETFILE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_EntryFile = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeMethods_EntryFile { static constexpr ::std::uintptr_t rva = 0x17E5FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_EntryFile"; using Fn = Fn_NativeMethods_EntryFile; };
    static ::System::Boolean NativeMethods_EntryFile(::System::Int32 a1, ::System::IntPtr a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMethods_SetData = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetData { static constexpr ::std::uintptr_t rva = 0x17E5FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetData"; using Fn = Fn_NativeMethods_SetData; };
    static ::System::Void NativeMethods_SetData(::System::Int32 a1, ::System::IntPtr a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDATA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetData_2 = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetData_2 { static constexpr ::std::uintptr_t rva = 0x17E60100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetData"; using Fn = Fn_NativeMethods_SetData_2; };
    static ::System::Void NativeMethods_SetData_2(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDATA_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_EntryData = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeMethods_EntryData { static constexpr ::std::uintptr_t rva = 0x17E5FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_EntryData"; using Fn = Fn_NativeMethods_EntryData; };
    static ::System::Boolean NativeMethods_EntryData(::System::Int32 a1, ::System::IntPtr a2, ::System::Int64 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMethods_EntryData_2 = ::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeMethods_EntryData_2 { static constexpr ::std::uintptr_t rva = 0x17E60230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_EntryData"; using Fn = Fn_NativeMethods_EntryData_2; };
    static ::System::Boolean NativeMethods_EntryData_2(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYDATA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMethods_SetContentId = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetContentId { static constexpr ::std::uintptr_t rva = 0x17E604C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetContentId"; using Fn = Fn_NativeMethods_SetContentId; };
    static ::System::Void NativeMethods_SetContentId(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETCONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETCONTENTID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_EntryContentId = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeMethods_EntryContentId { static constexpr ::std::uintptr_t rva = 0x17E605E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_EntryContentId"; using Fn = Fn_NativeMethods_EntryContentId; };
    static ::System::Boolean NativeMethods_EntryContentId(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYCONTENTID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMethods_SetFileRange = ::System::Void (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetFileRange { static constexpr ::std::uintptr_t rva = 0x17E607B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetFileRange"; using Fn = Fn_NativeMethods_SetFileRange; };
    static ::System::Void NativeMethods_SetFileRange(::System::Int32 a1, ::System::String* a2, ::System::UInt64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETFILERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETFILERANGE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMethods_EntryFileRange = ::System::Boolean (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeMethods_EntryFileRange { static constexpr ::std::uintptr_t rva = 0x17E60900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_EntryFileRange"; using Fn = Fn_NativeMethods_EntryFileRange; };
    static ::System::Boolean NativeMethods_EntryFileRange(::System::Int32 a1, ::System::String* a2, ::System::UInt64 a3, ::System::Int64 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYFILERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ENTRYFILERANGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NativeMethods_Loop = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Loop { static constexpr ::std::uintptr_t rva = 0x17E60B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Loop"; using Fn = Fn_NativeMethods_Loop; };
    ::System::Void NativeMethods_Loop(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_LOOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetAudioBaseConcatenation = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeMethods_SetAudioBaseConcatenation { static constexpr ::std::uintptr_t rva = 0x17E60D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetAudioBaseConcatenation"; using Fn = Fn_NativeMethods_SetAudioBaseConcatenation; };
    static ::System::Void NativeMethods_SetAudioBaseConcatenation(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETAUDIOBASECONCATENATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETAUDIOBASECONCATENATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetMasterTimerType = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*);
    struct Hook_NativeMethods_SetMasterTimerType { static constexpr ::std::uintptr_t rva = 0x17E60F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetMasterTimerType"; using Fn = Fn_NativeMethods_SetMasterTimerType; };
    static ::System::Void NativeMethods_SetMasterTimerType(::System::Int32 a1, ::CriWare::CriMana::Player__TimerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMASTERTIMERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMASTERTIMERTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetSeekPosition = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSeekPosition { static constexpr ::std::uintptr_t rva = 0x17E61030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSeekPosition"; using Fn = Fn_NativeMethods_SetSeekPosition; };
    static ::System::Void NativeMethods_SetSeekPosition(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSEEKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSEEKPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetMovieEventSyncMode = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__MovieEventSyncMode, const ::MethodInfo*);
    struct Hook_NativeMethods_SetMovieEventSyncMode { static constexpr ::std::uintptr_t rva = 0x17E61190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetMovieEventSyncMode"; using Fn = Fn_NativeMethods_SetMovieEventSyncMode; };
    static ::System::Void NativeMethods_SetMovieEventSyncMode(::System::Int32 a1, ::CriWare::CriMana::Player__MovieEventSyncMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMOVIEEVENTSYNCMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__MovieEventSyncMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMOVIEEVENTSYNCMODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetSpeed = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSpeed { static constexpr ::std::uintptr_t rva = 0x17E612F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSpeed"; using Fn = Fn_NativeMethods_SetSpeed; };
    static ::System::Void NativeMethods_SetSpeed(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSPEED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetMaxPictureDataSize = ::System::Void (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetMaxPictureDataSize { static constexpr ::std::uintptr_t rva = 0x17E61470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetMaxPictureDataSize"; using Fn = Fn_NativeMethods_SetMaxPictureDataSize; };
    static ::System::Void NativeMethods_SetMaxPictureDataSize(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMAXPICTUREDATASIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMAXPICTUREDATASIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetBufferingTime = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetBufferingTime { static constexpr ::std::uintptr_t rva = 0x17E615D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetBufferingTime"; using Fn = Fn_NativeMethods_SetBufferingTime; };
    static ::System::Void NativeMethods_SetBufferingTime(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETBUFFERINGTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETBUFFERINGTIME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetMinBufferSize = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetMinBufferSize { static constexpr ::std::uintptr_t rva = 0x17E61750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetMinBufferSize"; using Fn = Fn_NativeMethods_SetMinBufferSize; };
    static ::System::Void NativeMethods_SetMinBufferSize(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMINBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMINBUFFERSIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetAudioTrack = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetAudioTrack { static constexpr ::std::uintptr_t rva = 0x17E61970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetAudioTrack"; using Fn = Fn_NativeMethods_SetAudioTrack; };
    static ::System::Void NativeMethods_SetAudioTrack(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETAUDIOTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETAUDIOTRACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetSubAudioTrack = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSubAudioTrack { static constexpr ::std::uintptr_t rva = 0x17E61C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSubAudioTrack"; using Fn = Fn_NativeMethods_SetSubAudioTrack; };
    static ::System::Void NativeMethods_SetSubAudioTrack(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOTRACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetExtraAudioTrack = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetExtraAudioTrack { static constexpr ::std::uintptr_t rva = 0x17E61E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetExtraAudioTrack"; using Fn = Fn_NativeMethods_SetExtraAudioTrack; };
    static ::System::Void NativeMethods_SetExtraAudioTrack(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOTRACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetVolume = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E62130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetVolume"; using Fn = Fn_NativeMethods_SetVolume; };
    static ::System::Void NativeMethods_SetVolume(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetVolume = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetVolume { static constexpr ::std::uintptr_t rva = 0x17E62260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetVolume"; using Fn = Fn_NativeMethods_GetVolume; };
    static ::System::Single NativeMethods_GetVolume(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETVOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SetSubAudioVolume = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSubAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E623B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSubAudioVolume"; using Fn = Fn_NativeMethods_SetSubAudioVolume; };
    static ::System::Void NativeMethods_SetSubAudioVolume(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetSubAudioVolume = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetSubAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E62520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetSubAudioVolume"; using Fn = Fn_NativeMethods_GetSubAudioVolume; };
    static ::System::Single NativeMethods_GetSubAudioVolume(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETSUBAUDIOVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETSUBAUDIOVOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SetExtraAudioVolume = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetExtraAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E62670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetExtraAudioVolume"; using Fn = Fn_NativeMethods_SetExtraAudioVolume; };
    static ::System::Void NativeMethods_SetExtraAudioVolume(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetExtraAudioVolume = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetExtraAudioVolume { static constexpr ::std::uintptr_t rva = 0x17E627E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetExtraAudioVolume"; using Fn = Fn_NativeMethods_GetExtraAudioVolume; };
    static ::System::Single NativeMethods_GetExtraAudioVolume(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETEXTRAAUDIOVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETEXTRAAUDIOVOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SetBusSendLevelByName = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetBusSendLevelByName { static constexpr ::std::uintptr_t rva = 0x17E62940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetBusSendLevelByName"; using Fn = Fn_NativeMethods_SetBusSendLevelByName; };
    static ::System::Void NativeMethods_SetBusSendLevelByName(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETBUSSENDLEVELBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETBUSSENDLEVELBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetSubAudioBusSendLevelByName = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSubAudioBusSendLevelByName { static constexpr ::std::uintptr_t rva = 0x17E62AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSubAudioBusSendLevelByName"; using Fn = Fn_NativeMethods_SetSubAudioBusSendLevelByName; };
    static ::System::Void NativeMethods_SetSubAudioBusSendLevelByName(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOBUSSENDLEVELBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBAUDIOBUSSENDLEVELBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetExtraAudioBusSendLevelByName = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetExtraAudioBusSendLevelByName { static constexpr ::std::uintptr_t rva = 0x17E62CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetExtraAudioBusSendLevelByName"; using Fn = Fn_NativeMethods_SetExtraAudioBusSendLevelByName; };
    static ::System::Void NativeMethods_SetExtraAudioBusSendLevelByName(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOBUSSENDLEVELBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETEXTRAAUDIOBUSSENDLEVELBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetSubtitleCallback = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate*, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSubtitleCallback { static constexpr ::std::uintptr_t rva = 0x17E63020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSubtitleCallback"; using Fn = Fn_NativeMethods_SetSubtitleCallback; };
    static ::System::Void NativeMethods_SetSubtitleCallback(::System::Int32 a1, ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBTITLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBTITLECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetSubtitleChannel = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetSubtitleChannel { static constexpr ::std::uintptr_t rva = 0x17E63230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetSubtitleChannel"; using Fn = Fn_NativeMethods_SetSubtitleChannel; };
    static ::System::Void NativeMethods_SetSubtitleChannel(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBTITLECHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETSUBTITLECHANNEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetTime = ::System::Int64 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetTime { static constexpr ::std::uintptr_t rva = 0x17E63390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetTime"; using Fn = Fn_NativeMethods_GetTime; };
    static ::System::Int64 NativeMethods_GetTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_GetDisplayedFrameNo = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetDisplayedFrameNo { static constexpr ::std::uintptr_t rva = 0x17E63570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetDisplayedFrameNo"; using Fn = Fn_NativeMethods_GetDisplayedFrameNo; };
    static ::System::Int32 NativeMethods_GetDisplayedFrameNo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETDISPLAYEDFRAMENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETDISPLAYEDFRAMENO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SetAsrRackId = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SetAsrRackId { static constexpr ::std::uintptr_t rva = 0x17E63750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetAsrRackId"; using Fn = Fn_NativeMethods_SetAsrRackId; };
    static ::System::Void NativeMethods_SetAsrRackId(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETASRRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETASRRACKID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetTimeStretchQuality = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NativeMethods_SetTimeStretchQuality { static constexpr ::std::uintptr_t rva = 0x17E638B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetTimeStretchQuality"; using Fn = Fn_NativeMethods_SetTimeStretchQuality; };
    static ::System::Void NativeMethods_SetTimeStretchQuality(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETTIMESTRETCHQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETTIMESTRETCHQUALITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetUserTime = ::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetUserTime { static constexpr ::std::uintptr_t rva = 0x17E64180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetUserTime"; using Fn = Fn_NativeMethods_SetUserTime; };
    static ::System::Void NativeMethods_SetUserTime(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETUSERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETUSERTIME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetManualTimerUnit = ::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetManualTimerUnit { static constexpr ::std::uintptr_t rva = 0x17E652C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetManualTimerUnit"; using Fn = Fn_NativeMethods_SetManualTimerUnit; };
    static ::System::Void NativeMethods_SetManualTimerUnit(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMANUALTIMERUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETMANUALTIMERUNIT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_AdvanceManualTimer = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_AdvanceManualTimer { static constexpr ::std::uintptr_t rva = 0x17E654D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_AdvanceManualTimer"; using Fn = Fn_NativeMethods_AdvanceManualTimer; };
    static ::System::Void NativeMethods_AdvanceManualTimer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ADVANCEMANUALTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_ADVANCEMANUALTIMER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SyncMasterTimer = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SyncMasterTimer { static constexpr ::std::uintptr_t rva = 0x17E65630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SyncMasterTimer"; using Fn = Fn_NativeMethods_SyncMasterTimer; };
    static ::System::Void NativeMethods_SyncMasterTimer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SYNCMASTERTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SYNCMASTERTIMER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_GetRenderEventFunc = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_NativeMethods_GetRenderEventFunc { static constexpr ::std::uintptr_t rva = 0x17E65C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetRenderEventFunc"; using Fn = Fn_NativeMethods_GetRenderEventFunc; };
    static ::System::IntPtr NativeMethods_GetRenderEventFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETRENDEREVENTFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETRENDEREVENTFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NativeMethods_Destroy = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Destroy { static constexpr ::std::uintptr_t rva = 0x17E65D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Destroy"; using Fn = Fn_NativeMethods_Destroy; };
    static ::System::Void NativeMethods_Destroy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SyncUpdate = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_SyncUpdate { static constexpr ::std::uintptr_t rva = 0x17E65E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SyncUpdate"; using Fn = Fn_NativeMethods_SyncUpdate; };
    static ::System::Void NativeMethods_SyncUpdate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SYNCUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_GetMovieInfo = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*);
    struct Hook_NativeMethods_GetMovieInfo { static constexpr ::std::uintptr_t rva = 0x17E65F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetMovieInfo"; using Fn = Fn_NativeMethods_GetMovieInfo; };
    static ::System::Void NativeMethods_GetMovieInfo(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETMOVIEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETMOVIEINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_Start = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Start { static constexpr ::std::uintptr_t rva = 0x17E65FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Start"; using Fn = Fn_NativeMethods_Start; };
    ::System::Void NativeMethods_Start(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NativeMethods_Prepare = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Prepare { static constexpr ::std::uintptr_t rva = 0x17E661B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Prepare"; using Fn = Fn_NativeMethods_Prepare; };
    ::System::Void NativeMethods_Prepare(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_PREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NativeMethods_Update = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_Update { static constexpr ::std::uintptr_t rva = 0x17E66290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_Update"; using Fn = Fn_NativeMethods_Update; };
    static ::System::Int32 NativeMethods_Update(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeMethods_SetCuePointCallback = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate*, const ::MethodInfo*);
    struct Hook_NativeMethods_SetCuePointCallback { static constexpr ::std::uintptr_t rva = 0x17E660C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetCuePointCallback"; using Fn = Fn_NativeMethods_SetCuePointCallback; };
    static ::System::Void NativeMethods_SetCuePointCallback(::System::Int32 a1, ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETCUEPOINTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETCUEPOINTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_GetSubtitleOnTime = ::System::Int32 (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_NativeMethods_GetSubtitleOnTime { static constexpr ::std::uintptr_t rva = 0x17E66390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_GetSubtitleOnTime"; using Fn = Fn_NativeMethods_GetSubtitleOnTime; };
    static ::System::Int32 NativeMethods_GetSubtitleOnTime(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETSUBTITLEONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_GETSUBTITLEONTIME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetDecryptionKey = ::System::Void (*)(::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetDecryptionKey { static constexpr ::std::uintptr_t rva = 0x17E63AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetDecryptionKey"; using Fn = Fn_NativeMethods_SetDecryptionKey; };
    static ::System::Void NativeMethods_SetDecryptionKey(::System::Int32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDECRYPTIONKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETDECRYPTIONKEY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NativeMethods_SetVideoAudioDecryptionKeys = ::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetVideoAudioDecryptionKeys { static constexpr ::std::uintptr_t rva = 0x17E63CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetVideoAudioDecryptionKeys"; using Fn = Fn_NativeMethods_SetVideoAudioDecryptionKeys; };
    static ::System::Void NativeMethods_SetVideoAudioDecryptionKeys(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVIDEOAUDIODECRYPTIONKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVIDEOAUDIODECRYPTIONKEYS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeMethods_SetVideoAesKeyAudioDecryptionKey = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NativeMethods_SetVideoAesKeyAudioDecryptionKey { static constexpr ::std::uintptr_t rva = 0x17E63F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMethods_SetVideoAesKeyAudioDecryptionKey"; using Fn = Fn_NativeMethods_SetVideoAesKeyAudioDecryptionKey; };
    static ::System::Void NativeMethods_SetVideoAesKeyAudioDecryptionKey(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVIDEOAESKEYAUDIODECRYPTIONKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_NATIVEMETHODS_SETVIDEOAESKEYAUDIODECRYPTIONKEY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE02731D86 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CRIWARE02731D86 { static constexpr ::std::uintptr_t rva = 0x17E66550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE02731D86"; using Fn = Fn_CRIWARE02731D86; };
    static ::System::Int32 CRIWARE02731D86(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE02731D86_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE02731D86_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREED163DE2 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CRIWAREED163DE2 { static constexpr ::std::uintptr_t rva = 0x17E68880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREED163DE2"; using Fn = Fn_CRIWAREED163DE2; };
    static ::System::Int32 CRIWAREED163DE2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREED163DE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREED163DE2_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARECFCF8003 = ::System::Int32 (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CRIWARECFCF8003 { static constexpr ::std::uintptr_t rva = 0x17E665D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARECFCF8003"; using Fn = Fn_CRIWARECFCF8003; };
    static ::System::Int32 CRIWARECFCF8003(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARECFCF8003_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARECFCF8003_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE55CA2B51 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE55CA2B51 { static constexpr ::std::uintptr_t rva = 0x17E68000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE55CA2B51"; using Fn = Fn_CRIWARE55CA2B51; };
    static ::System::Void CRIWARE55CA2B51(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE55CA2B51_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE55CA2B51_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREA51333F4 = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_CRIWAREA51333F4 { static constexpr ::std::uintptr_t rva = 0x17E66860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREA51333F4"; using Fn = Fn_CRIWAREA51333F4; };
    static ::System::Void CRIWAREA51333F4(::System::Int32 a1, ::System::IntPtr a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREA51333F4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREA51333F4_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWAREF9B6F399 = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREF9B6F399 { static constexpr ::std::uintptr_t rva = 0x17E66C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREF9B6F399"; using Fn = Fn_CRIWAREF9B6F399; };
    static ::System::Void CRIWAREF9B6F399(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREF9B6F399_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREF9B6F399_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE4ACABB34 = ::System::Void (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CRIWARE4ACABB34 { static constexpr ::std::uintptr_t rva = 0x17E66D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE4ACABB34"; using Fn = Fn_CRIWARE4ACABB34; };
    static ::System::Void CRIWARE4ACABB34(::System::Int32 a1, ::System::String* a2, ::System::UInt64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE4ACABB34_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE4ACABB34_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWARE4E5E819F = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_CRIWARE4E5E819F { static constexpr ::std::uintptr_t rva = 0x17E669C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE4E5E819F"; using Fn = Fn_CRIWARE4E5E819F; };
    static ::System::Void CRIWARE4E5E819F(::System::Int32 a1, ::System::IntPtr a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE4E5E819F_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE4E5E819F_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE4E5E819F_2 = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CRIWARE4E5E819F_2 { static constexpr ::std::uintptr_t rva = 0x17E66A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE4E5E819F"; using Fn = Fn_CRIWARE4E5E819F_2; };
    static ::System::Void CRIWARE4E5E819F_2(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE4E5E819F_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE4E5E819F_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE72EE9733 = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE72EE9733 { static constexpr ::std::uintptr_t rva = 0x17E66900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE72EE9733"; using Fn = Fn_CRIWARE72EE9733; };
    static ::System::Boolean CRIWARE72EE9733(::System::Int32 a1, ::System::IntPtr a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE72EE9733_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE72EE9733_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWARE3C8A88CC = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE3C8A88CC { static constexpr ::std::uintptr_t rva = 0x17E66CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE3C8A88CC"; using Fn = Fn_CRIWARE3C8A88CC; };
    static ::System::Boolean CRIWARE3C8A88CC(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE3C8A88CC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE3C8A88CC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWARE23868772 = ::System::Boolean (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE23868772 { static constexpr ::std::uintptr_t rva = 0x17E66E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE23868772"; using Fn = Fn_CRIWARE23868772; };
    static ::System::Boolean CRIWARE23868772(::System::Int32 a1, ::System::String* a2, ::System::UInt64 a3, ::System::Int64 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE23868772_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::String*, ::System::UInt64, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE23868772_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CRIWARE996EA8E4 = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE996EA8E4 { static constexpr ::std::uintptr_t rva = 0x17E66AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE996EA8E4"; using Fn = Fn_CRIWARE996EA8E4; };
    static ::System::Boolean CRIWARE996EA8E4(::System::Int32 a1, ::System::IntPtr a2, ::System::Int64 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE996EA8E4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE996EA8E4_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWARE996EA8E4_2 = ::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE996EA8E4_2 { static constexpr ::std::uintptr_t rva = 0x17E66B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE996EA8E4"; using Fn = Fn_CRIWARE996EA8E4_2; };
    static ::System::Boolean CRIWARE996EA8E4_2(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int64 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE996EA8E4_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE996EA8E4_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWAREF79BD436 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREF79BD436 { static constexpr ::std::uintptr_t rva = 0x17E68900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREF79BD436"; using Fn = Fn_CRIWAREF79BD436; };
    static ::System::Void CRIWAREF79BD436(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREF79BD436_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREF79BD436_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE9F3FE3F5 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE9F3FE3F5 { static constexpr ::std::uintptr_t rva = 0x17E664D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE9F3FE3F5"; using Fn = Fn_CRIWARE9F3FE3F5; };
    static ::System::Int32 CRIWARE9F3FE3F5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE9F3FE3F5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE9F3FE3F5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE988BC1B4 = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate*, const ::MethodInfo*);
    struct Hook_CRIWARE988BC1B4 { static constexpr ::std::uintptr_t rva = 0x17E685C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE988BC1B4"; using Fn = Fn_CRIWARE988BC1B4; };
    static ::System::Void CRIWARE988BC1B4(::System::Int32 a1, ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE988BC1B4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE988BC1B4_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE43F98F18 = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate*, const ::MethodInfo*);
    struct Hook_CRIWARE43F98F18 { static constexpr ::std::uintptr_t rva = 0x17E67A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE43F98F18"; using Fn = Fn_CRIWARE43F98F18; };
    static ::System::Void CRIWARE43F98F18(::System::Int32 a1, ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE43F98F18_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE43F98F18_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREE03160A0 = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*);
    struct Hook_CRIWAREE03160A0 { static constexpr ::std::uintptr_t rva = 0x17E68100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREE03160A0"; using Fn = Fn_CRIWAREE03160A0; };
    static ::System::Void CRIWAREE03160A0(::System::Int32 a1, ::CriWare::CriMana::MovieInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREE03160A0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREE03160A0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE0CF4DDCA = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE0CF4DDCA { static constexpr ::std::uintptr_t rva = 0x17E68540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE0CF4DDCA"; using Fn = Fn_CRIWARE0CF4DDCA; };
    static ::System::Int32 CRIWARE0CF4DDCA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE0CF4DDCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE0CF4DDCA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE6CB4B7EA = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE6CB4B7EA { static constexpr ::std::uintptr_t rva = 0x17E684C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE6CB4B7EA"; using Fn = Fn_CRIWARE6CB4B7EA; };
    static ::System::Void CRIWARE6CB4B7EA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE6CB4B7EA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE6CB4B7EA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE45A7E42E = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE45A7E42E { static constexpr ::std::uintptr_t rva = 0x17E68440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE45A7E42E"; using Fn = Fn_CRIWARE45A7E42E; };
    static ::System::Void CRIWARE45A7E42E(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE45A7E42E_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE45A7E42E_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARECF686616 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARECF686616 { static constexpr ::std::uintptr_t rva = 0x17E666E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARECF686616"; using Fn = Fn_CRIWARECF686616; };
    static ::System::Void CRIWARECF686616(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARECF686616_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARECF686616_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE2E357C9A = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE2E357C9A { static constexpr ::std::uintptr_t rva = 0x17E67060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE2E357C9A"; using Fn = Fn_CRIWARE2E357C9A; };
    static ::System::Void CRIWARE2E357C9A(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE2E357C9A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE2E357C9A_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARED6E297F2 = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__MovieEventSyncMode, const ::MethodInfo*);
    struct Hook_CRIWARED6E297F2 { static constexpr ::std::uintptr_t rva = 0x17E670E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARED6E297F2"; using Fn = Fn_CRIWARED6E297F2; };
    static ::System::Void CRIWARED6E297F2(::System::Int32 a1, ::CriWare::CriMana::Player__MovieEventSyncMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARED6E297F2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__MovieEventSyncMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARED6E297F2_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE9A810095 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE9A810095 { static constexpr ::std::uintptr_t rva = 0x17E66760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE9A810095"; using Fn = Fn_CRIWARE9A810095; };
    static ::System::Void CRIWARE9A810095(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE9A810095_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE9A810095_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE16559D05 = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE16559D05 { static constexpr ::std::uintptr_t rva = 0x17E667E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE16559D05"; using Fn = Fn_CRIWARE16559D05; };
    static ::System::Boolean CRIWARE16559D05(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE16559D05_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE16559D05_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE9301E2F9 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE9301E2F9 { static constexpr ::std::uintptr_t rva = 0x17E66EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE9301E2F9"; using Fn = Fn_CRIWARE9301E2F9; };
    static ::System::Void CRIWARE9301E2F9(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE9301E2F9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE9301E2F9_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE519EAA6C = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE519EAA6C { static constexpr ::std::uintptr_t rva = 0x17E66F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE519EAA6C"; using Fn = Fn_CRIWARE519EAA6C; };
    static ::System::Void CRIWARE519EAA6C(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE519EAA6C_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE519EAA6C_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE3A5DAEAD = ::System::Int64 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE3A5DAEAD { static constexpr ::std::uintptr_t rva = 0x17E67B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE3A5DAEAD"; using Fn = Fn_CRIWARE3A5DAEAD; };
    static ::System::Int64 CRIWARE3A5DAEAD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE3A5DAEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE3A5DAEAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREB77F6A19 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREB77F6A19 { static constexpr ::std::uintptr_t rva = 0x17E68980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB77F6A19"; using Fn = Fn_CRIWAREB77F6A19; };
    static ::System::Int32 CRIWAREB77F6A19(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREB77F6A19_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREB77F6A19_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREFC1D4E33 = ::System::IntPtr (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CRIWAREFC1D4E33 { static constexpr ::std::uintptr_t rva = 0x17E66660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREFC1D4E33"; using Fn = Fn_CRIWAREFC1D4E33; };
    static ::System::IntPtr CRIWAREFC1D4E33(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREFC1D4E33_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREFC1D4E33_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARED24B0099 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARED24B0099 { static constexpr ::std::uintptr_t rva = 0x17E67BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARED24B0099"; using Fn = Fn_CRIWARED24B0099; };
    static ::System::Int32 CRIWARED24B0099(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARED24B0099_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARED24B0099_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE798E9DA3 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE798E9DA3 { static constexpr ::std::uintptr_t rva = 0x17E67380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE798E9DA3"; using Fn = Fn_CRIWARE798E9DA3; };
    static ::System::Void CRIWARE798E9DA3(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE798E9DA3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE798E9DA3_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREE504AE41 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWAREE504AE41 { static constexpr ::std::uintptr_t rva = 0x17E67500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREE504AE41"; using Fn = Fn_CRIWAREE504AE41; };
    static ::System::Void CRIWAREE504AE41(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREE504AE41_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREE504AE41_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE416DB547 = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE416DB547 { static constexpr ::std::uintptr_t rva = 0x17E67590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE416DB547"; using Fn = Fn_CRIWARE416DB547; };
    static ::System::Single CRIWARE416DB547(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE416DB547_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE416DB547_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARECE00C295 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARECE00C295 { static constexpr ::std::uintptr_t rva = 0x17E67400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARECE00C295"; using Fn = Fn_CRIWARECE00C295; };
    static ::System::Void CRIWARECE00C295(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARECE00C295_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARECE00C295_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREC36E3D73 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWAREC36E3D73 { static constexpr ::std::uintptr_t rva = 0x17E67610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREC36E3D73"; using Fn = Fn_CRIWAREC36E3D73; };
    static ::System::Void CRIWAREC36E3D73(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREC36E3D73_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREC36E3D73_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE03D8F5F9 = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE03D8F5F9 { static constexpr ::std::uintptr_t rva = 0x17E676A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE03D8F5F9"; using Fn = Fn_CRIWARE03D8F5F9; };
    static ::System::Single CRIWARE03D8F5F9(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE03D8F5F9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE03D8F5F9_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE2F33BF48 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE2F33BF48 { static constexpr ::std::uintptr_t rva = 0x17E67480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE2F33BF48"; using Fn = Fn_CRIWARE2F33BF48; };
    static ::System::Void CRIWARE2F33BF48(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE2F33BF48_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE2F33BF48_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREE7EFC451 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWAREE7EFC451 { static constexpr ::std::uintptr_t rva = 0x17E67720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREE7EFC451"; using Fn = Fn_CRIWAREE7EFC451; };
    static ::System::Void CRIWAREE7EFC451(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREE7EFC451_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREE7EFC451_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE55D8F87A = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE55D8F87A { static constexpr ::std::uintptr_t rva = 0x17E677B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE55D8F87A"; using Fn = Fn_CRIWARE55D8F87A; };
    static ::System::Single CRIWARE55D8F87A(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE55D8F87A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE55D8F87A_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE916BB805 = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWARE916BB805 { static constexpr ::std::uintptr_t rva = 0x17E67830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE916BB805"; using Fn = Fn_CRIWARE916BB805; };
    static ::System::Void CRIWARE916BB805(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE916BB805_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE916BB805_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE23109C9F = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWARE23109C9F { static constexpr ::std::uintptr_t rva = 0x17E678E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE23109C9F"; using Fn = Fn_CRIWARE23109C9F; };
    static ::System::Void CRIWARE23109C9F(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE23109C9F_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE23109C9F_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWAREBA4419E0 = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWAREBA4419E0 { static constexpr ::std::uintptr_t rva = 0x17E67990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREBA4419E0"; using Fn = Fn_CRIWAREBA4419E0; };
    static ::System::Void CRIWAREBA4419E0(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREBA4419E0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREBA4419E0_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE28CD3DFA = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE28CD3DFA { static constexpr ::std::uintptr_t rva = 0x17E67AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE28CD3DFA"; using Fn = Fn_CRIWARE28CD3DFA; };
    static ::System::Void CRIWARE28CD3DFA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE28CD3DFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE28CD3DFA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREE4AA0376 = ::System::Int32 (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREE4AA0376 { static constexpr ::std::uintptr_t rva = 0x17E68650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREE4AA0376"; using Fn = Fn_CRIWAREE4AA0376; };
    static ::System::Int32 CRIWAREE4AA0376(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREE4AA0376_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREE4AA0376_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARED9E8159E = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWARED9E8159E { static constexpr ::std::uintptr_t rva = 0x17E67160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARED9E8159E"; using Fn = Fn_CRIWARED9E8159E; };
    static ::System::Void CRIWARED9E8159E(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARED9E8159E_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARED9E8159E_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREC3898D62 = ::System::Void (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CRIWAREC3898D62 { static constexpr ::std::uintptr_t rva = 0x17E671F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREC3898D62"; using Fn = Fn_CRIWAREC3898D62; };
    static ::System::Void CRIWAREC3898D62(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREC3898D62_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREC3898D62_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE2C8ED060 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWARE2C8ED060 { static constexpr ::std::uintptr_t rva = 0x17E67270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE2C8ED060"; using Fn = Fn_CRIWARE2C8ED060; };
    static ::System::Void CRIWARE2C8ED060(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE2C8ED060_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE2C8ED060_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREA3801BA6 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREA3801BA6 { static constexpr ::std::uintptr_t rva = 0x17E67300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREA3801BA6"; using Fn = Fn_CRIWAREA3801BA6; };
    static ::System::Void CRIWAREA3801BA6(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREA3801BA6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREA3801BA6_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREA64A8C00 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREA64A8C00 { static constexpr ::std::uintptr_t rva = 0x17E67C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREA64A8C00"; using Fn = Fn_CRIWAREA64A8C00; };
    static ::System::Void CRIWAREA64A8C00(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREA64A8C00_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREA64A8C00_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE05B4EE44 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CRIWARE05B4EE44 { static constexpr ::std::uintptr_t rva = 0x17E67CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE05B4EE44"; using Fn = Fn_CRIWARE05B4EE44; };
    static ::System::Void CRIWARE05B4EE44(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE05B4EE44_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE05B4EE44_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE9FFEA1F3 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE9FFEA1F3 { static constexpr ::std::uintptr_t rva = 0x17E68080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE9FFEA1F3"; using Fn = Fn_CRIWARE9FFEA1F3; };
    static ::System::Void CRIWARE9FFEA1F3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE9FFEA1F3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE9FFEA1F3_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE2EF8B85A = ::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*);
    struct Hook_CRIWARE2EF8B85A { static constexpr ::std::uintptr_t rva = 0x17E66FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE2EF8B85A"; using Fn = Fn_CRIWARE2EF8B85A; };
    static ::System::Void CRIWARE2EF8B85A(::System::Int32 a1, ::CriWare::CriMana::Player__TimerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE2EF8B85A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriMana::Player__TimerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE2EF8B85A_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE84482AC2 = ::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CRIWARE84482AC2 { static constexpr ::std::uintptr_t rva = 0x17E67D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE84482AC2"; using Fn = Fn_CRIWARE84482AC2; };
    static ::System::Void CRIWARE84482AC2(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE84482AC2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE84482AC2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE4D8AD646 = ::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CRIWARE4D8AD646 { static constexpr ::std::uintptr_t rva = 0x17E67DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE4D8AD646"; using Fn = Fn_CRIWARE4D8AD646; };
    static ::System::Void CRIWARE4D8AD646(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE4D8AD646_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE4D8AD646_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE3776CD4D = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE3776CD4D { static constexpr ::std::uintptr_t rva = 0x17E67E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE3776CD4D"; using Fn = Fn_CRIWARE3776CD4D; };
    static ::System::Void CRIWARE3776CD4D(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE3776CD4D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE3776CD4D_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREC431A035 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREC431A035 { static constexpr ::std::uintptr_t rva = 0x17E67F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREC431A035"; using Fn = Fn_CRIWAREC431A035; };
    static ::System::Void CRIWAREC431A035(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREC431A035_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREC431A035_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE36E91E3F = ::System::Void (*)(::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CRIWARE36E91E3F { static constexpr ::std::uintptr_t rva = 0x17E686E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE36E91E3F"; using Fn = Fn_CRIWARE36E91E3F; };
    static ::System::Void CRIWARE36E91E3F(::System::Int32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE36E91E3F_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE36E91E3F_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE948D1068 = ::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CRIWARE948D1068 { static constexpr ::std::uintptr_t rva = 0x17E68760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE948D1068"; using Fn = Fn_CRIWARE948D1068; };
    static ::System::Void CRIWARE948D1068(::System::Int32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE948D1068_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE948D1068_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE1E4885A8 = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CRIWARE1E4885A8 { static constexpr ::std::uintptr_t rva = 0x17E687F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE1E4885A8"; using Fn = Fn_CRIWARE1E4885A8; };
    static ::System::Void CRIWARE1E4885A8(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWARE1E4885A8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWARE1E4885A8_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criWareUnity_GetRenderEventFunc = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criWareUnity_GetRenderEventFunc { static constexpr ::std::uintptr_t rva = 0x17E67F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criWareUnity_GetRenderEventFunc"; using Fn = Fn_criWareUnity_GetRenderEventFunc; };
    static ::System::IntPtr criWareUnity_GetRenderEventFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_PLAYER_CRIWAREUNITY_GETRENDEREVENTFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_PLAYER_CRIWAREUNITY_GETRENDEREVENTFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Player) == 0xC8, "Player size mismatch");
static_assert(offsetof(Player, rendererResource) == 0x20, "Player.rendererResource offset mismatch");
static_assert(offsetof(Player, statusChangeCallback) == 0x28, "Player.statusChangeCallback offset mismatch");
static_assert(offsetof(Player, _frameInfo) == 0x30, "Player._frameInfo offset mismatch");
static_assert(offsetof(Player, OnSubtitleChanged) == 0x38, "Player.OnSubtitleChanged offset mismatch");
static_assert(offsetof(Player, _subAtomExPlayer) == 0x40, "Player._subAtomExPlayer offset mismatch");
static_assert(offsetof(Player, _atomExPlayer) == 0x48, "Player._atomExPlayer offset mismatch");
static_assert(offsetof(Player, _extraAtomExPlayer) == 0x50, "Player._extraAtomExPlayer offset mismatch");
static_assert(offsetof(Player, _atomEx3Dsource) == 0x58, "Player._atomEx3Dsource offset mismatch");
static_assert(offsetof(Player, _playerHolder_k_u_BackingField) == 0x60, "Player._playerHolder_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, _movieInfo) == 0x68, "Player._movieInfo offset mismatch");
static_assert(offsetof(Player, cuePointCallback) == 0x70, "Player.cuePointCallback offset mismatch");
static_assert(offsetof(Player, _shaderDispatchCallback) == 0x78, "Player._shaderDispatchCallback offset mismatch");
static_assert(offsetof(Player, lastNativeStatus) == 0x80, "Player.lastNativeStatus offset mismatch");
static_assert(offsetof(Player, subtitleBufferSize) == 0x88, "Player.subtitleBufferSize offset mismatch");
static_assert(offsetof(Player, lastPlayerStatus) == 0x8C, "Player.lastPlayerStatus offset mismatch");
static_assert(offsetof(Player, isPreparingForRendering) == 0x94, "Player.isPreparingForRendering offset mismatch");
static_assert(offsetof(Player, isDisposed) == 0x95, "Player.isDisposed offset mismatch");
static_assert(offsetof(Player, isNativeStartInvoked) == 0x96, "Player.isNativeStartInvoked offset mismatch");
static_assert(offsetof(Player, enableSubtitle) == 0x97, "Player.enableSubtitle offset mismatch");
static_assert(offsetof(Player, isStoppingForSeek) == 0x98, "Player.isStoppingForSeek offset mismatch");
static_assert(offsetof(Player, isFrameInfoAvailable) == 0x99, "Player.isFrameInfoAvailable offset mismatch");
static_assert(offsetof(Player, wasStopping) == 0x9A, "Player.wasStopping offset mismatch");
static_assert(offsetof(Player, isMovieInfoAvailable) == 0x9B, "Player.isMovieInfoAvailable offset mismatch");
static_assert(offsetof(Player, _maxFrameDrop_k_u_BackingField) == 0x9C, "Player._maxFrameDrop_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, _subtitleBuffer_k_u_BackingField) == 0xA0, "Player._subtitleBuffer_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, _timerType) == 0xA8, "Player._timerType offset mismatch");
static_assert(offsetof(Player, _uiRenderMode_k_u_BackingField) == 0xAC, "Player._uiRenderMode_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, isNativeInitialized) == 0xAD, "Player.isNativeInitialized offset mismatch");
static_assert(offsetof(Player, _additiveMode_k_u_BackingField) == 0xAE, "Player._additiveMode_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, _applyTargetAlpha_k_u_BackingField) == 0xAF, "Player._applyTargetAlpha_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, _subtitleSize_k_u_BackingField) == 0xB0, "Player._subtitleSize_k_u_BackingField offset mismatch");
static_assert(offsetof(Player, droppedFrameCount) == 0xB4, "Player.droppedFrameCount offset mismatch");
static_assert(offsetof(Player, internalrequiredStatus) == 0xB8, "Player.internalrequiredStatus offset mismatch");
static_assert(offsetof(Player, _nativeStatus) == 0xBC, "Player._nativeStatus offset mismatch");
static_assert(offsetof(Player, playerId) == 0xC0, "Player.playerId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
