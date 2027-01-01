#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PauseGameMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController__TransitionStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController__ViewState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UILayer.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIPriority.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewCacheType.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_UICONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7F0860)
#define RPG_CLIENT_UICONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7FCDD0)
#define RPG_CLIENT_UICONTROLLER_DOADJUSTUI_OFFSET UNITYSDK_OFFSET(0xF7EF810)
#define RPG_CLIENT_UICONTROLLER_UNDOADJUSTUI_OFFSET UNITYSDK_OFFSET(0xF7EF900)
#define RPG_CLIENT_UICONTROLLER_TRYLOADMONOUIADAPTCONFIGS_OFFSET UNITYSDK_OFFSET(0xF7EF9C0)
#define RPG_CLIENT_UICONTROLLER_GETROOTINDENTVALUE_OFFSET UNITYSDK_OFFSET(0xF7EFB00)
#define RPG_CLIENT_UICONTROLLER_TRYADDUIADAPTMODIFIER_OFFSET UNITYSDK_OFFSET(0xF7EFCC0)
#define RPG_CLIENT_UICONTROLLER_DESTROYUIADAPTMODIFIER_OFFSET UNITYSDK_OFFSET(0xF7EFD60)
#define RPG_CLIENT_UICONTROLLER_UNDOADJUSTUIBEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0xF7EFDC0)
#define RPG_CLIENT_UICONTROLLER_ADDLAYOUTNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xF7EFF70)
#define RPG_CLIENT_UICONTROLLER_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF7F0800)
#define RPG_CLIENT_UICONTROLLER_SHOW_OFFSET UNITYSDK_OFFSET(0xF7F0D40)
#define RPG_CLIENT_UICONTROLLER_ASYNCSHOW_OFFSET UNITYSDK_OFFSET(0xF7F1160)
#define RPG_CLIENT_UICONTROLLER_DOASYNCSHOW_OFFSET UNITYSDK_OFFSET(0xF7F12F0)
#define RPG_CLIENT_UICONTROLLER_WAITVIEWLOAD_OFFSET UNITYSDK_OFFSET(0xF7F15C0)
#define RPG_CLIENT_UICONTROLLER_WAITVIEWSET_OFFSET UNITYSDK_OFFSET(0xF7CEA30)
#define RPG_CLIENT_UICONTROLLER_EXITPROMISE_OFFSET UNITYSDK_OFFSET(0xF7CEC70)
#define RPG_CLIENT_UICONTROLLER_ADDTICK_OFFSET UNITYSDK_OFFSET(0xF7F17E0)
#define RPG_CLIENT_UICONTROLLER_REMOVETICK_OFFSET UNITYSDK_OFFSET(0xF7F1870)
#define RPG_CLIENT_UICONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF7F1940)
#define RPG_CLIENT_UICONTROLLER_CONTAINSINDEXEDTICKROOT_OFFSET UNITYSDK_OFFSET(0xF7F1A90)
#define RPG_CLIENT_UICONTROLLER_REGISTERINDEXEDTICKROOTS_OFFSET UNITYSDK_OFFSET(0xF7F1B00)
#define RPG_CLIENT_UICONTROLLER_TICKDISPATCH_OFFSET UNITYSDK_OFFSET(0xF7F1BD0)
#define RPG_CLIENT_UICONTROLLER_TICKINDEXEDSELFONLY_OFFSET UNITYSDK_OFFSET(0xF7F1C80)
#define RPG_CLIENT_UICONTROLLER_ADDEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F1770)
#define RPG_CLIENT_UICONTROLLER_REMOVEEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F1DB0)
#define RPG_CLIENT_UICONTROLLER_SETENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F1E20)
#define RPG_CLIENT_UICONTROLLER_OVERRIDENEXTTRANSITION_OFFSET UNITYSDK_OFFSET(0xF7F1EC0)
#define RPG_CLIENT_UICONTROLLER_OVERRIDETRANSITIONANIMTYPE_OFFSET UNITYSDK_OFFSET(0xF7F1FA0)
#define RPG_CLIENT_UICONTROLLER_EXIT_OFFSET UNITYSDK_OFFSET(0xF7F2130)
#define RPG_CLIENT_UICONTROLLER_SILENTEXIT_OFFSET UNITYSDK_OFFSET(0xF7F2730)
#define RPG_CLIENT_UICONTROLLER_DESTROY_OFFSET UNITYSDK_OFFSET(0xF7F28C0)
#define RPG_CLIENT_UICONTROLLER_ADDCHILDDIALOG_OFFSET UNITYSDK_OFFSET(0xF7F3A50)
#define RPG_CLIENT_UICONTROLLER_BIND_OFFSET UNITYSDK_OFFSET(0xF7F3C40)
#define RPG_CLIENT_UICONTROLLER_ADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F3D40)
#define RPG_CLIENT_UICONTROLLER_REMOVEONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F3DA0)
#define RPG_CLIENT_UICONTROLLER_CLEARONBACKPRESSEDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xF7F3E00)
#define RPG_CLIENT_UICONTROLLER_GETONBACKPRESSEDDISPATCHER_OFFSET UNITYSDK_OFFSET(0xF7F3EA0)
#define RPG_CLIENT_UICONTROLLER_BINDMOUSEWHEELROLLEVENT_OFFSET UNITYSDK_OFFSET(0xF7F3EE0)
#define RPG_CLIENT_UICONTROLLER_BINDINCONTROLPRESSEVENT_OFFSET UNITYSDK_OFFSET(0xF7F4000)
#define RPG_CLIENT_UICONTROLLER_BINDINCONTROLCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xF7F41D0)
#define RPG_CLIENT_UICONTROLLER_BINDINCONTROLRELEASEEVENT_OFFSET UNITYSDK_OFFSET(0xF7F4360)
#define RPG_CLIENT_UICONTROLLER_MUTEHANDLERSRECURSIVE_OFFSET UNITYSDK_OFFSET(0xF7F4530)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xF7F4720)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADSPRITETO_OFFSET_2 UNITYSDK_OFFSET(0xF7F47B0)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADMATERIALTO_OFFSET UNITYSDK_OFFSET(0xF7F4870)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADTEXTURETO_OFFSET UNITYSDK_OFFSET(0xF7F4930)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADTEXTURETO_OFFSET_2 UNITYSDK_OFFSET(0xF7F49F0)
#define RPG_CLIENT_UICONTROLLER_LOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xF7F4AB0)
#define RPG_CLIENT_UICONTROLLER_LOADSPRITETO_OFFSET_2 UNITYSDK_OFFSET(0xF7F4B40)
#define RPG_CLIENT_UICONTROLLER_LOADMATERIALTO_OFFSET UNITYSDK_OFFSET(0xF7F4C00)
#define RPG_CLIENT_UICONTROLLER_LOADTEXTURETO_OFFSET UNITYSDK_OFFSET(0xF7F4CC0)
#define RPG_CLIENT_UICONTROLLER_LOADTEXTURETO_OFFSET_2 UNITYSDK_OFFSET(0xF7F4D80)
#define RPG_CLIENT_UICONTROLLER_RELEASESPRITEIN_OFFSET UNITYSDK_OFFSET(0xF7F4E40)
#define RPG_CLIENT_UICONTROLLER_RELEASESPRITEIN_OFFSET_2 UNITYSDK_OFFSET(0xF7F4EF0)
#define RPG_CLIENT_UICONTROLLER_RELEASEMATERIALIN_OFFSET UNITYSDK_OFFSET(0xF7F4FA0)
#define RPG_CLIENT_UICONTROLLER_RELEASETEXTUREIN_OFFSET UNITYSDK_OFFSET(0xF7F5050)
#define RPG_CLIENT_UICONTROLLER_RELEASETEXTUREIN_OFFSET_2 UNITYSDK_OFFSET(0xF7F5120)
#define RPG_CLIENT_UICONTROLLER_ASYNCPRELOADPARALLEL_OFFSET UNITYSDK_OFFSET(0xF7F51F0)
#define RPG_CLIENT_UICONTROLLER_ASYNCPRELOAD_OFFSET UNITYSDK_OFFSET(0xF7F5260)
#define RPG_CLIENT_UICONTROLLER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF7F52D0)
#define RPG_CLIENT_UICONTROLLER_ISLOADED_OFFSET UNITYSDK_OFFSET(0xF7F5320)
#define RPG_CLIENT_UICONTROLLER_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xF7F5370)
#define RPG_CLIENT_UICONTROLLER_ISVIEWSET_OFFSET UNITYSDK_OFFSET(0xF7F53C0)
#define RPG_CLIENT_UICONTROLLER_ISTOPMOST_OFFSET UNITYSDK_OFFSET(0xF7F5410)
#define RPG_CLIENT_UICONTROLLER_ADDNOTIFY_OFFSET UNITYSDK_OFFSET(0xF7F0420)
#define RPG_CLIENT_UICONTROLLER_ADDPACKET_OFFSET UNITYSDK_OFFSET(0xF7F5550)
#define RPG_CLIENT_UICONTROLLER_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xF7F55B0)
#define RPG_CLIENT_UICONTROLLER_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xF7F55C0)
#define RPG_CLIENT_UICONTROLLER_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xF7F55D0)
#define RPG_CLIENT_UICONTROLLER_DISPOSECHILDPANELS_OFFSET UNITYSDK_OFFSET(0xF7F3170)
#define RPG_CLIENT_UICONTROLLER_DORELEASEASSET_OFFSET UNITYSDK_OFFSET(0xF7F3220)
#define RPG_CLIENT_UICONTROLLER_REMOVEHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7F5620)
#define RPG_CLIENT_UICONTROLLER_RESOLEPENDINGPROMISE_OFFSET UNITYSDK_OFFSET(0xF7F2F20)
#define RPG_CLIENT_UICONTROLLER_RESOLEPROMISE_OFFSET UNITYSDK_OFFSET(0xF7F5930)
#define RPG_CLIENT_UICONTROLLER_INVOKEEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F39F0)
#define RPG_CLIENT_UICONTROLLER_DISPOSEZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xF7F30F0)
#define RPG_CLIENT_UICONTROLLER_UNBINDBUTTONEVENTS_OFFSET UNITYSDK_OFFSET(0xF7F23A0)
#define RPG_CLIENT_UICONTROLLER_SETTICKABLERECURSIVE_OFFSET UNITYSDK_OFFSET(0xF7F5990)
#define RPG_CLIENT_UICONTROLLER_MUTEALLHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7F4610)
#define RPG_CLIENT_UICONTROLLER_CLEARINCONTROLEVENTS_OFFSET UNITYSDK_OFFSET(0xF7F2530)
#define RPG_CLIENT_UICONTROLLER_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xF7F5A50)
#define RPG_CLIENT_UICONTROLLER_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xF7F5A60)
#define RPG_CLIENT_UICONTROLLER_GET_VIEWTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF7F5A70)
#define RPG_CLIENT_UICONTROLLER_SET_VIEWTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF7F5A80)
#define RPG_CLIENT_UICONTROLLER_GET_CHILDDIALOGS_OFFSET UNITYSDK_OFFSET(0xF7F5A90)
#define RPG_CLIENT_UICONTROLLER_SET_CHILDDIALOGS_OFFSET UNITYSDK_OFFSET(0xF7F5AA0)
#define RPG_CLIENT_UICONTROLLER_GET_NEEDCHANGEMOUSE_OFFSET UNITYSDK_OFFSET(0xF7F5AB0)
#define RPG_CLIENT_UICONTROLLER_SET_NEEDCHANGEMOUSE_OFFSET UNITYSDK_OFFSET(0xF7F5AC0)
#define RPG_CLIENT_UICONTROLLER_GET_ROOTCANVASGROUP_OFFSET UNITYSDK_OFFSET(0xF7F5AD0)
#define RPG_CLIENT_UICONTROLLER_SET_ROOTCANVASGROUP_OFFSET UNITYSDK_OFFSET(0xF7F5AE0)
#define RPG_CLIENT_UICONTROLLER_GET_ISEXITING_OFFSET UNITYSDK_OFFSET(0xF7F5AF0)
#define RPG_CLIENT_UICONTROLLER_SET_ISEXITING_OFFSET UNITYSDK_OFFSET(0xF7F5B00)
#define RPG_CLIENT_UICONTROLLER_GET_EXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xF7F5B10)
#define RPG_CLIENT_UICONTROLLER_SET_EXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xF7F5B20)
#define RPG_CLIENT_UICONTROLLER_GET_TOPCHILDDIALOG_OFFSET UNITYSDK_OFFSET(0xF7F5B30)
#define RPG_CLIENT_UICONTROLLER_GET_SECONDMOSTCHILDDIALOG_OFFSET UNITYSDK_OFFSET(0xF7F5E70)
#define RPG_CLIENT_UICONTROLLER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF7F61C0)
#define RPG_CLIENT_UICONTROLLER_GET_UIMETA_OFFSET UNITYSDK_OFFSET(0xF7F62A0)
#define RPG_CLIENT_UICONTROLLER_GET_FADEANIMATION_OFFSET UNITYSDK_OFFSET(0xF7F62F0)
#define RPG_CLIENT_UICONTROLLER_GET_INCONTROLEVENT_OFFSET UNITYSDK_OFFSET(0xF7F6330)
#define RPG_CLIENT_UICONTROLLER_GET_CLOSEWHENPHASECHANGED_OFFSET UNITYSDK_OFFSET(0xF7F6380)
#define RPG_CLIENT_UICONTROLLER_SET_CLOSEWHENPHASECHANGED_OFFSET UNITYSDK_OFFSET(0xF7F63D0)
#define RPG_CLIENT_UICONTROLLER_GET_ISHIDECURSOR_OFFSET UNITYSDK_OFFSET(0xF7F6420)
#define RPG_CLIENT_UICONTROLLER_SET_ISHIDECURSOR_OFFSET UNITYSDK_OFFSET(0xF7F6470)
#define RPG_CLIENT_UICONTROLLER_GET_ISRESPESC_OFFSET UNITYSDK_OFFSET(0xF7F64C0)
#define RPG_CLIENT_UICONTROLLER_SET_ISRESPESC_OFFSET UNITYSDK_OFFSET(0xF7F6510)
#define RPG_CLIENT_UICONTROLLER_GET_ISREPEATABLEOPENDIALOG_OFFSET UNITYSDK_OFFSET(0xF7F6560)
#define RPG_CLIENT_UICONTROLLER_SET_ISREPEATABLEOPENDIALOG_OFFSET UNITYSDK_OFFSET(0xF7F65B0)
#define RPG_CLIENT_UICONTROLLER_GET_ISFOCUSABLE_OFFSET UNITYSDK_OFFSET(0xF7F6600)
#define RPG_CLIENT_UICONTROLLER_SET_ISFOCUSABLE_OFFSET UNITYSDK_OFFSET(0xF7F6650)
#define RPG_CLIENT_UICONTROLLER_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xF7F66A0)
#define RPG_CLIENT_UICONTROLLER_GET_ISTONEXTZOOMBYCONFIRM_OFFSET UNITYSDK_OFFSET(0xF7F6760)
#define RPG_CLIENT_UICONTROLLER_SET_ISTONEXTZOOMBYCONFIRM_OFFSET UNITYSDK_OFFSET(0xF7F67B0)
#define RPG_CLIENT_UICONTROLLER_GET_TONEXTZOOMLEFTSTICKTYPE_OFFSET UNITYSDK_OFFSET(0xF7F6800)
#define RPG_CLIENT_UICONTROLLER_SET_TONEXTZOOMLEFTSTICKTYPE_OFFSET UNITYSDK_OFFSET(0xF7F6850)
#define RPG_CLIENT_UICONTROLLER_GET_TONEXTZOOMDPADTYPE_OFFSET UNITYSDK_OFFSET(0xF7F68A0)
#define RPG_CLIENT_UICONTROLLER_SET_TONEXTZOOMDPADTYPE_OFFSET UNITYSDK_OFFSET(0xF7F68F0)
#define RPG_CLIENT_UICONTROLLER_GET_TOPREVZOOMLEFTSTICKTYPE_OFFSET UNITYSDK_OFFSET(0xF7F6940)
#define RPG_CLIENT_UICONTROLLER_SET_TOPREVZOOMLEFTSTICKTYPE_OFFSET UNITYSDK_OFFSET(0xF7F6990)
#define RPG_CLIENT_UICONTROLLER_GET_TOPREVZOOMDPADTYPE_OFFSET UNITYSDK_OFFSET(0xF7F69E0)
#define RPG_CLIENT_UICONTROLLER_SET_TOPREVZOOMDPADTYPE_OFFSET UNITYSDK_OFFSET(0xF7F6A30)
#define RPG_CLIENT_UICONTROLLER_GET_DISABLEMULTITOUCH_OFFSET UNITYSDK_OFFSET(0xF7F6A80)
#define RPG_CLIENT_UICONTROLLER_SET_DISABLEMULTITOUCH_OFFSET UNITYSDK_OFFSET(0xF7F6A90)
#define RPG_CLIENT_UICONTROLLER_GET_BLOCKWHENASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xF7F6AA0)
#define RPG_CLIENT_UICONTROLLER_SET_BLOCKWHENASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xF7F6AB0)
#define RPG_CLIENT_UICONTROLLER_GET_ISTRANSPARENT_OFFSET UNITYSDK_OFFSET(0xF7F6AC0)
#define RPG_CLIENT_UICONTROLLER_SET_ISTRANSPARENT_OFFSET UNITYSDK_OFFSET(0xF7F6AD0)
#define RPG_CLIENT_UICONTROLLER_GET_TRANSITION_OFFSET UNITYSDK_OFFSET(0xF7F6AE0)
#define RPG_CLIENT_UICONTROLLER_SET_TRANSITION_OFFSET UNITYSDK_OFFSET(0xF7F6AF0)
#define RPG_CLIENT_UICONTROLLER_GET_VIEWCACHETYPE_OFFSET UNITYSDK_OFFSET(0xF7F6B00)
#define RPG_CLIENT_UICONTROLLER_SET_VIEWCACHETYPE_OFFSET UNITYSDK_OFFSET(0xF7F6B10)
#define RPG_CLIENT_UICONTROLLER_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF7F6B20)
#define RPG_CLIENT_UICONTROLLER_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF7F6B30)
#define RPG_CLIENT_UICONTROLLER_GET_PAUSEGAMEMODE_OFFSET UNITYSDK_OFFSET(0xF7F6B40)
#define RPG_CLIENT_UICONTROLLER_SET_PAUSEGAMEMODE_OFFSET UNITYSDK_OFFSET(0xF7F6B50)
#define RPG_CLIENT_UICONTROLLER_GET_GUID_OFFSET UNITYSDK_OFFSET(0xF7F6B60)
#define RPG_CLIENT_UICONTROLLER_SET_GUID_OFFSET UNITYSDK_OFFSET(0xF7F6B70)
#define RPG_CLIENT_UICONTROLLER_GET_CURRVIEWSTATESTRING_OFFSET UNITYSDK_OFFSET(0xF7F6B80)
#define RPG_CLIENT_UICONTROLLER_SETVIEWSCALE_OFFSET UNITYSDK_OFFSET(0xF7F6C90)
#define RPG_CLIENT_UICONTROLLER_SETVIEWALPHA_OFFSET UNITYSDK_OFFSET(0xF7F6D10)
#define RPG_CLIENT_UICONTROLLER_TRYPLAYENTRANCEANIM_OFFSET UNITYSDK_OFFSET(0xF7F6EA0)
#define RPG_CLIENT_UICONTROLLER_TRYSTOPENTRANCEANIM_OFFSET UNITYSDK_OFFSET(0xF7F7320)
#define RPG_CLIENT_UICONTROLLER_TRYPLAYEXITANIM_OFFSET UNITYSDK_OFFSET(0xF7F76A0)
#define RPG_CLIENT_UICONTROLLER_TRYSTOPEXITANIM_OFFSET UNITYSDK_OFFSET(0xF7F71F0)
#define RPG_CLIENT_UICONTROLLER_FADEINDURATION_OFFSET UNITYSDK_OFFSET(0xF7CF7A0)
#define RPG_CLIENT_UICONTROLLER_FADEOUTDURATION_OFFSET UNITYSDK_OFFSET(0xF7CF570)
#define RPG_CLIENT_UICONTROLLER_GETENTRANCEBLOCKTIME_OFFSET UNITYSDK_OFFSET(0xF7F79D0)
#define RPG_CLIENT_UICONTROLLER_ISBLOCKDURINGEXITANIMPLAYING_OFFSET UNITYSDK_OFFSET(0xF7F7A30)
#define RPG_CLIENT_UICONTROLLER_TRYPLAYENTERSOUND_OFFSET UNITYSDK_OFFSET(0xF7F7AA0)
#define RPG_CLIENT_UICONTROLLER_TRYPLAYEXITSOUND_OFFSET UNITYSDK_OFFSET(0xF7F2780)
#define RPG_CLIENT_UICONTROLLER_SETLAYERRECURSIVE_OFFSET UNITYSDK_OFFSET(0xF7F7BE0)
#define RPG_CLIENT_UICONTROLLER_SWITCHTOUILAYER3_OFFSET UNITYSDK_OFFSET(0xF7F7CA0)
#define RPG_CLIENT_UICONTROLLER_SETFLAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7F7D20)
#define RPG_CLIENT_UICONTROLLER_ASSETLOADERFINISH_OFFSET UNITYSDK_OFFSET(0xF7F7DA0)
#define RPG_CLIENT_UICONTROLLER_JOINEXIT_OFFSET UNITYSDK_OFFSET(0xF7F7E50)
#define RPG_CLIENT_UICONTROLLER_JOINEXITPROMISE_OFFSET UNITYSDK_OFFSET(0xF7F7ED0)
#define RPG_CLIENT_UICONTROLLER_JOINLOAD_OFFSET UNITYSDK_OFFSET(0xF7F7F20)
#define RPG_CLIENT_UICONTROLLER_INSTANTIATEOBJECT_OFFSET UNITYSDK_OFFSET(0xF7F7FB0)
#define RPG_CLIENT_UICONTROLLER_SYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xF7F8180)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xF7F8360)
#define RPG_CLIENT_UICONTROLLER_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF7F8470)
#define RPG_CLIENT_UICONTROLLER_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xF7F84E0)
#define RPG_CLIENT_UICONTROLLER_GETCAPTURE_OFFSET UNITYSDK_OFFSET(0xF7F8A40)
#define RPG_CLIENT_UICONTROLLER_SAFEFIND_OFFSET UNITYSDK_OFFSET(0xF7F8A90)
#define RPG_CLIENT_UICONTROLLER_DISPOSECHILD_OFFSET UNITYSDK_OFFSET(0xF7F8B10)
#define RPG_CLIENT_UICONTROLLER_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xF7F8BB0)
#define RPG_CLIENT_UICONTROLLER_ONCHILDDIALOGCLOSE_OFFSET UNITYSDK_OFFSET(0xF7F33C0)
#define RPG_CLIENT_UICONTROLLER_ONSIBLINGDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xF7F8CD0)
#define RPG_CLIENT_UICONTROLLER_ASYNCLOADVIEW_OFFSET UNITYSDK_OFFSET(0xF7F13F0)
#define RPG_CLIENT_UICONTROLLER_ONASYNCLOADVIEWEND_OFFSET UNITYSDK_OFFSET(0xF7F8EE0)
#define RPG_CLIENT_UICONTROLLER_LOADVIEW_OFFSET UNITYSDK_OFFSET(0xF7F0FD0)
#define RPG_CLIENT_UICONTROLLER_AFTERVIEWLOADED_OFFSET UNITYSDK_OFFSET(0xF7F8D10)
#define RPG_CLIENT_UICONTROLLER_WAITPRELOADFINISH_OFFSET UNITYSDK_OFFSET(0xF7F9320)
#define RPG_CLIENT_UICONTROLLER_ONPRELOADASSETSLOADED_OFFSET UNITYSDK_OFFSET(0xF7F93B0)
#define RPG_CLIENT_UICONTROLLER_RESOLEVIEWLOAD_OFFSET UNITYSDK_OFFSET(0xF7F9520)
#define RPG_CLIENT_UICONTROLLER_POSTPROCESSSETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF7F95B0)
#define RPG_CLIENT_UICONTROLLER_BINDVIEW_OFFSET UNITYSDK_OFFSET(0xF7F8F50)
#define RPG_CLIENT_UICONTROLLER_DESTROYVIEWOBJECT_OFFSET UNITYSDK_OFFSET(0xF7F5820)
#define RPG_CLIENT_UICONTROLLER_DISPOSECAPTUREDFRAME_OFFSET UNITYSDK_OFFSET(0xF7F58D0)
#define RPG_CLIENT_UICONTROLLER_DOSETVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0xF7F97A0)
#define RPG_CLIENT_UICONTROLLER_SETCURRVIEWSTATE_OFFSET UNITYSDK_OFFSET(0xF7F0F80)
#define RPG_CLIENT_UICONTROLLER_INITINCONTROLEVENT_OFFSET UNITYSDK_OFFSET(0xF7F9030)
#define RPG_CLIENT_UICONTROLLER_HANDLEINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xF7F9820)
#define RPG_CLIENT_UICONTROLLER_INITIALIZEUINAVIGATION_OFFSET UNITYSDK_OFFSET(0xF7F9910)
#define RPG_CLIENT_UICONTROLLER_USENAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xF7F9BC0)
#define RPG_CLIENT_UICONTROLLER_TRYADDDISPLAYCMPT_OFFSET UNITYSDK_OFFSET(0xF7F9C20)
#define RPG_CLIENT_UICONTROLLER_TRYCACHEANIMINFO_OFFSET UNITYSDK_OFFSET(0xF7F9C60)
#define RPG_CLIENT_UICONTROLLER_TRYADDANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xF7F9F60)
#define RPG_CLIENT_UICONTROLLER_CORRECTFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xF7FA080)
#define RPG_CLIENT_UICONTROLLER_CORRECTFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xF7FA220)
#define RPG_CLIENT_UICONTROLLER_CUSTOMFADEINANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xF7FA3C0)
#define RPG_CLIENT_UICONTROLLER_CUSTOMFADEOUTANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xF7FA410)
#define RPG_CLIENT_UICONTROLLER_ENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xF7FA460)
#define RPG_CLIENT_UICONTROLLER_EXITANIMEND_OFFSET UNITYSDK_OFFSET(0xF7FA580)
#define RPG_CLIENT_UICONTROLLER_CACHEUIMETAINFO_OFFSET UNITYSDK_OFFSET(0xF7FA6A0)
#define RPG_CLIENT_UICONTROLLER_ONALLASSETSLOADED_OFFSET UNITYSDK_OFFSET(0xF7FA760)
#define RPG_CLIENT_UICONTROLLER_ONENTERED_OFFSET UNITYSDK_OFFSET(0xF7FA860)
#define RPG_CLIENT_UICONTROLLER_COMBINEPENDINGPROMISE_OFFSET UNITYSDK_OFFSET(0xF7FA8C0)
#define RPG_CLIENT_UICONTROLLER_ONVIEWSET_OFFSET UNITYSDK_OFFSET(0xF7FAA60)
#define RPG_CLIENT_UICONTROLLER_SETVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0xF7FAC30)
#define RPG_CLIENT_UICONTROLLER_ONVIEWSET_OFFSET_2 UNITYSDK_OFFSET(0xF7FB030)
#define RPG_CLIENT_UICONTROLLER_ONSETVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0xF7FB100)
#define RPG_CLIENT_UICONTROLLER_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7FB250)
#define RPG_CLIENT_UICONTROLLER_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xF7FB290)
#define RPG_CLIENT_UICONTROLLER_GET_MUTEHANDLER_OFFSET UNITYSDK_OFFSET(0xF7FB3D0)
#define RPG_CLIENT_UICONTROLLER_ONAFTERVIEWLOADED_OFFSET UNITYSDK_OFFSET(0xF7FB420)
#define RPG_CLIENT_UICONTROLLER_ONTICK_OFFSET UNITYSDK_OFFSET(0xF7FB650)
#define RPG_CLIENT_UICONTROLLER_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF7FB6B0)
#define RPG_CLIENT_UICONTROLLER_BEFORELOADVIEW_OFFSET UNITYSDK_OFFSET(0xF7FB780)
#define RPG_CLIENT_UICONTROLLER_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF7FB7C0)
#define RPG_CLIENT_UICONTROLLER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7FB800)
#define RPG_CLIENT_UICONTROLLER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF7FB840)
#define RPG_CLIENT_UICONTROLLER_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF7FB880)
#define RPG_CLIENT_UICONTROLLER_ONENTRANCEANIMEND_OFFSET UNITYSDK_OFFSET(0xF7FB8C0)
#define RPG_CLIENT_UICONTROLLER_ONEXITANIMEND_OFFSET UNITYSDK_OFFSET(0xF7FB900)
#define RPG_CLIENT_UICONTROLLER_ONENTERTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xF7FB940)
#define RPG_CLIENT_UICONTROLLER_ONEXITTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xF7FB980)
#define RPG_CLIENT_UICONTROLLER_DOONCHILDDIALOGOPEN_OFFSET UNITYSDK_OFFSET(0xF7FB9C0)
#define RPG_CLIENT_UICONTROLLER_DOONCHILDDIALOGCLOSE_OFFSET UNITYSDK_OFFSET(0xF7FBA10)
#define RPG_CLIENT_UICONTROLLER_ONALLRESOURCESLOADED_OFFSET UNITYSDK_OFFSET(0xF7FBA60)
#define RPG_CLIENT_UICONTROLLER_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xF7FBAA0)
#define RPG_CLIENT_UICONTROLLER_ONEXITPRESTEP_OFFSET UNITYSDK_OFFSET(0xF7FBAE0)
#define RPG_CLIENT_UICONTROLLER_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xF7FBB20)
#define RPG_CLIENT_UICONTROLLER_ONACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xF7FBB60)
#define RPG_CLIENT_UICONTROLLER_ONINPUTDEVICESWITCH_OFFSET UNITYSDK_OFFSET(0xF7FBBB0)
#define RPG_CLIENT_UICONTROLLER_ENABLEASYNCINSTANTIATE_OFFSET UNITYSDK_OFFSET(0xF7FBC00)
#define RPG_CLIENT_UICONTROLLER_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF7FBC40)
#define RPG_CLIENT_UICONTROLLER_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xF7FBC80)
#define RPG_CLIENT_UICONTROLLER_ONINCONTROLINPUTSWITCH_OFFSET UNITYSDK_OFFSET(0xF7FBCD0)
#define RPG_CLIENT_UICONTROLLER_ONRETURNTOTOP_OFFSET UNITYSDK_OFFSET(0xF7FBE80)
#define RPG_CLIENT_UICONTROLLER_ONENTERTRANSITIONEND_OFFSET_2 UNITYSDK_OFFSET(0xF7FBF30)
#define RPG_CLIENT_UICONTROLLER_ONEXITTRANSITIONEND_OFFSET_2 UNITYSDK_OFFSET(0xF7FBFE0)
#define RPG_CLIENT_UICONTROLLER_ONGOTFOCUS_OFFSET UNITYSDK_OFFSET(0xF7FC090)
#define RPG_CLIENT_UICONTROLLER_ONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xF7FC1F0)
#define RPG_CLIENT_UICONTROLLER_ONENTERBYGAMEPAD_OFFSET UNITYSDK_OFFSET(0xF7FC290)
#define RPG_CLIENT_UICONTROLLER_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xF7FC2E0)
#define RPG_CLIENT_UICONTROLLER_CLEARSELECTEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF7FC150)
#define RPG_CLIENT_UICONTROLLER_ONINCONTROLCLICK_OFFSET UNITYSDK_OFFSET(0xF7FC330)
#define RPG_CLIENT_UICONTROLLER_ONINCONTRORELEASED_OFFSET UNITYSDK_OFFSET(0xF7FC400)
#define RPG_CLIENT_UICONTROLLER_ONINCONTROLPRESS_OFFSET UNITYSDK_OFFSET(0xF7FC500)
#define RPG_CLIENT_UICONTROLLER_ONINCONTROLACTIONCLICK_OFFSET UNITYSDK_OFFSET(0xF7FC600)
#define RPG_CLIENT_UICONTROLLER_ONINCONTROLACTIONPRESS_OFFSET UNITYSDK_OFFSET(0xF7FC650)
#define RPG_CLIENT_UICONTROLLER_ONKEYBOARDCLICK_OFFSET UNITYSDK_OFFSET(0xF7FC6A0)
#define RPG_CLIENT_UICONTROLLER_ONENTERZOOM_OFFSET UNITYSDK_OFFSET(0xF7FC6F0)
#define RPG_CLIENT_UICONTROLLER_ONEXITZOOM_OFFSET UNITYSDK_OFFSET(0xF7FC740)
#define RPG_CLIENT_UICONTROLLER_TONEXTZOOM_OFFSET UNITYSDK_OFFSET(0xF7FC790)
#define RPG_CLIENT_UICONTROLLER_TOPREZOOM_OFFSET UNITYSDK_OFFSET(0xF7FC7D0)
#define RPG_CLIENT_UICONTROLLER_ONRIGHTSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xF7FC810)
#define RPG_CLIENT_UICONTROLLER_ONLEFTSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xF7FC850)
#define RPG_CLIENT_UICONTROLLER_ONMOUSEWHEELROLL_OFFSET UNITYSDK_OFFSET(0xF7FC890)
#define RPG_CLIENT_UICONTROLLER_ISPLAYINGENTRANCEANIM_OFFSET UNITYSDK_OFFSET(0xF7FC9F0)
#define RPG_CLIENT_UICONTROLLER_ISPLAYINGEXITANIM_OFFSET UNITYSDK_OFFSET(0xF7FCA70)
#define RPG_CLIENT_UICONTROLLER_ISPLAYINGROOTANIM_OFFSET UNITYSDK_OFFSET(0xF7FCAF0)
#define RPG_CLIENT_UICONTROLLER_ADDHIDENODEONSHARING_OFFSET UNITYSDK_OFFSET(0xF7FCB50)
#define RPG_CLIENT_UICONTROLLER_REMOVEHIDENODEONSHARING_OFFSET UNITYSDK_OFFSET(0xF7FCC20)
#define RPG_CLIENT_UICONTROLLER_DESTORYUISHARECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF7FCD70)

namespace RPG::Client {
namespace offsets {
struct UIController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76376u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClipNamesOfAnimationEvent = 0x10u;
    static constexpr ::std::size_t kField_m_ChildDialogs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnterCallback = 0x20u;
    static constexpr ::std::size_t kField_m_ExitCallback = 0x28u;
    static constexpr ::std::size_t kField_m_IndexedTickTree = 0x30u;
    static constexpr ::std::size_t kField_m_InControlClickEvents = 0x38u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x40u;
    static constexpr ::std::size_t kField_m_FadeAnimation = 0x48u;
    static constexpr ::std::size_t kField_m_UIAdaptModifier = 0x50u;
    static constexpr ::std::size_t kField_m_ButtonEvents = 0x58u;
    static constexpr ::std::size_t kField_flagCallback = 0x60u;
    static constexpr ::std::size_t kField_m_NavigationZoneManager = 0x68u;
    static constexpr ::std::size_t kField_m_EntranceAnimPromise = 0x70u;
    static constexpr ::std::size_t kField_m_OnBackPressedDispatcher = 0x78u;
    static constexpr ::std::size_t kField_UIControllerName = 0x80u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x90u;
    static constexpr ::std::size_t kField_m_BindEventHandlers = 0x98u;
    static constexpr ::std::size_t kField_m_ViewSetPromise = 0xA0u;
    static constexpr ::std::size_t kField__manuallyAddNotifyHandlers = 0xA8u;
    static constexpr ::std::size_t kField_m_MouseWheelRollEvents = 0xB0u;
    static constexpr ::std::size_t kField_m_ViewTransform_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_UIMeta = 0xC0u;
    static constexpr ::std::size_t kField_m_JoinedExitPromise = 0xC8u;
    static constexpr ::std::size_t kField_m_RootCanvasGroup_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_View2D = 0xD8u;
    static constexpr ::std::size_t kField_m_FrameCapture = 0xE0u;
    static constexpr ::std::size_t kField_m_UIShareCmpt = 0xE8u;
    static constexpr ::std::size_t kField_m_PrefabLoader = 0xF0u;
    static constexpr ::std::size_t kField_m_AnimationState = 0xF8u;
    static constexpr ::std::size_t kField_m_ViewLoadPromise = 0x100u;
    static constexpr ::std::size_t kField_m_JoinedLoadPromise = 0x108u;
    static constexpr ::std::size_t kField_m_BindNotifyHandlers = 0x110u;
    static constexpr ::std::size_t kField_m_InControlPressEvents = 0x118u;
    static constexpr ::std::size_t kField_m_InControlReleaseEvents = 0x120u;
    static constexpr ::std::size_t kField_m_AnimationEvent = 0x128u;
    static constexpr ::std::size_t kField_m_ExitAnimPromise = 0x130u;
    static constexpr ::std::size_t kField_m_ChildPanels = 0x138u;
    static constexpr ::std::size_t kField_m_InControlEvent = 0x140u;
    static constexpr ::std::size_t kField_UILayer = 0x148u;
    static constexpr ::std::size_t kField_m_CurrViewState = 0x14Cu;
    static constexpr ::std::size_t kField_m_PauseGameMode_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x154u;
    static constexpr ::std::size_t kField_m_ToNextZoomLeftStickType = 0x158u;
    static constexpr ::std::size_t kField_m_IsTransparent_k_u_BackingField = 0x15Cu;
    static constexpr ::std::size_t kField_m_Focusable = 0x15Du;
    static constexpr ::std::size_t kField_m_BlockWhenAsyncLoad_k_u_BackingField = 0x15Eu;
    static constexpr ::std::size_t kField_m_IsRespEsc = 0x15Fu;
    static constexpr ::std::size_t kField_m_ToNextZoomDPadType = 0x160u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x164u;
    static constexpr ::std::size_t kField_m_ToPrevZoomDPadType = 0x168u;
    static constexpr ::std::size_t kField_m_IsViewActive = 0x16Cu;
    static constexpr ::std::size_t kField_m_IsMuteHandlers = 0x16Du;
    static constexpr ::std::size_t kField_m_ExitAfterTransition_k_u_BackingField = 0x16Eu;
    static constexpr ::std::size_t kField_m_ViewCacheType_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_CloseWhenPhaseChanged = 0x174u;
    static constexpr ::std::size_t kField_m_IsToNextZoomByConfirm = 0x175u;
    static constexpr ::std::size_t kField_m_NeedChangeMouse_k_u_BackingField = 0x176u;
    static constexpr ::std::size_t kField_m_IsTickable = 0x177u;
    static constexpr ::std::size_t kField_m_Guid_k_u_BackingField = 0x178u;
    static constexpr ::std::size_t kField_m_Transition_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_m_ToPrevZoomLeftStickType = 0x18Cu;
    static constexpr ::std::size_t kField_m_IsHideCursor = 0x190u;
    static constexpr ::std::size_t kField_m_IsExiting_k_u_BackingField = 0x191u;
    static constexpr ::std::size_t kField_m_IsRepeatableOpenDialog = 0x192u;
    static constexpr ::std::size_t kField_m_DisableMultiTouch_k_u_BackingField = 0x193u;
    static constexpr ::std::uint32_t kStatic_m_OnTickMarker = 0x3C620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7F0860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7FCDD0u;
    static constexpr ::std::uintptr_t kRva_DoAdjustUI = 0xF7EF810u;
    static constexpr ::std::uintptr_t kRva_UndoAdjustUI = 0xF7EF900u;
    static constexpr ::std::uintptr_t kRva_TryLoadMonoUIAdaptConfigs = 0xF7EF9C0u;
    static constexpr ::std::uintptr_t kRva_GetRootIndentValue = 0xF7EFB00u;
    static constexpr ::std::uintptr_t kRva_m_TryAddUIAdaptModifier = 0xF7EFCC0u;
    static constexpr int kSlot_m_TryAddUIAdaptModifier = 10;
    static constexpr ::std::uintptr_t kRva_m_DestroyUIAdaptModifier = 0xF7EFD60u;
    static constexpr ::std::uintptr_t kRva_m_UndoAdjustUIBeforeRecycle = 0xF7EFDC0u;
    static constexpr ::std::uintptr_t kRva_m_AddLayoutNotifyHandler = 0xF7EFF70u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xF7F0800u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 11;
    static constexpr ::std::uintptr_t kRva_Show = 0xF7F0D40u;
    static constexpr ::std::uintptr_t kRva_AsyncShow = 0xF7F1160u;
    static constexpr ::std::uintptr_t kRva_DoAsyncShow = 0xF7F12F0u;
    static constexpr ::std::uintptr_t kRva_WaitViewLoad = 0xF7F15C0u;
    static constexpr ::std::uintptr_t kRva_WaitViewSet = 0xF7CEA30u;
    static constexpr ::std::uintptr_t kRva_ExitPromise = 0xF7CEC70u;
    static constexpr ::std::uintptr_t kRva_AddTick = 0xF7F17E0u;
    static constexpr ::std::uintptr_t kRva_RemoveTick = 0xF7F1870u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF7F1940u;
    static constexpr ::std::uintptr_t kRva_ContainsIndexedTickRoot = 0xF7F1A90u;
    static constexpr ::std::uintptr_t kRva_RegisterIndexedTickRoots = 0xF7F1B00u;
    static constexpr ::std::uintptr_t kRva_TickDispatch = 0xF7F1BD0u;
    static constexpr ::std::uintptr_t kRva_TickIndexedSelfOnly = 0xF7F1C80u;
    static constexpr ::std::uintptr_t kRva_AddExitCallback = 0xF7F1770u;
    static constexpr ::std::uintptr_t kRva_RemoveExitCallback = 0xF7F1DB0u;
    static constexpr ::std::uintptr_t kRva_SetEnterCallback = 0xF7F1E20u;
    static constexpr ::std::uintptr_t kRva_OverrideNextTransition = 0xF7F1EC0u;
    static constexpr ::std::uintptr_t kRva_OverrideTransitionAnimType = 0xF7F1FA0u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xF7F2130u;
    static constexpr ::std::uintptr_t kRva_SilentExit = 0xF7F2730u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF7F28C0u;
    static constexpr ::std::uintptr_t kRva_AddChildDialog = 0xF7F3A50u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF7F3C40u;
    static constexpr ::std::uintptr_t kRva_AddOnBackPressedCallback = 0xF7F3D40u;
    static constexpr ::std::uintptr_t kRva_RemoveOnBackPressedCallback = 0xF7F3DA0u;
    static constexpr ::std::uintptr_t kRva_ClearOnBackPressedCallbacks = 0xF7F3E00u;
    static constexpr ::std::uintptr_t kRva_GetOnBackPressedDispatcher = 0xF7F3EA0u;
    static constexpr ::std::uintptr_t kRva_BindMouseWheelRollEvent = 0xF7F3EE0u;
    static constexpr ::std::uintptr_t kRva_BindInControlPressEvent = 0xF7F4000u;
    static constexpr ::std::uintptr_t kRva_BindInControlClickEvent = 0xF7F41D0u;
    static constexpr ::std::uintptr_t kRva_BindInControlReleaseEvent = 0xF7F4360u;
    static constexpr ::std::uintptr_t kRva_MuteHandlersRecursive = 0xF7F4530u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadSpriteTo = 0xF7F4720u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadSpriteTo_2 = 0xF7F47B0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadMaterialTo = 0xF7F4870u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadTextureTo = 0xF7F4930u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadTextureTo_2 = 0xF7F49F0u;
    static constexpr ::std::uintptr_t kRva_LoadSpriteTo = 0xF7F4AB0u;
    static constexpr ::std::uintptr_t kRva_LoadSpriteTo_2 = 0xF7F4B40u;
    static constexpr ::std::uintptr_t kRva_LoadMaterialTo = 0xF7F4C00u;
    static constexpr ::std::uintptr_t kRva_LoadTextureTo = 0xF7F4CC0u;
    static constexpr ::std::uintptr_t kRva_LoadTextureTo_2 = 0xF7F4D80u;
    static constexpr ::std::uintptr_t kRva_ReleaseSpriteIn = 0xF7F4E40u;
    static constexpr ::std::uintptr_t kRva_ReleaseSpriteIn_2 = 0xF7F4EF0u;
    static constexpr ::std::uintptr_t kRva_ReleaseMaterialIn = 0xF7F4FA0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTextureIn = 0xF7F5050u;
    static constexpr ::std::uintptr_t kRva_ReleaseTextureIn_2 = 0xF7F5120u;
    static constexpr ::std::uintptr_t kRva_AsyncPreloadParallel = 0xF7F51F0u;
    static constexpr ::std::uintptr_t kRva_AsyncPreload = 0xF7F5260u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xF7F52D0u;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0xF7F5320u;
    static constexpr ::std::uintptr_t kRva_IsDestroyed = 0xF7F5370u;
    static constexpr ::std::uintptr_t kRva_IsViewSet = 0xF7F53C0u;
    static constexpr ::std::uintptr_t kRva_IsTopmost = 0xF7F5410u;
    static constexpr ::std::uintptr_t kRva_AddNotify = 0xF7F0420u;
    static constexpr ::std::uintptr_t kRva_AddPacket = 0xF7F5550u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xF7F55B0u;
    static constexpr int kSlot_get_Index = 4;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xF7F55C0u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xF7F55D0u;
    static constexpr int kSlot_get_Trans = 5;
    static constexpr ::std::uintptr_t kRva_m_DisposeChildPanels = 0xF7F3170u;
    static constexpr ::std::uintptr_t kRva_m_DoReleaseAsset = 0xF7F3220u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHandlers = 0xF7F5620u;
    static constexpr ::std::uintptr_t kRva_m_ResolePendingPromise = 0xF7F2F20u;
    static constexpr ::std::uintptr_t kRva_m_ResolePromise = 0xF7F5930u;
    static constexpr ::std::uintptr_t kRva_m_InvokeExitCallback = 0xF7F39F0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeZoneManager = 0xF7F30F0u;
    static constexpr ::std::uintptr_t kRva_m_UnbindButtonEvents = 0xF7F23A0u;
    static constexpr ::std::uintptr_t kRva_m_SetTickableRecursive = 0xF7F5990u;
    static constexpr ::std::uintptr_t kRva_m_MuteAllHandlers = 0xF7F4610u;
    static constexpr ::std::uintptr_t kRva_m_ClearInControlEvents = 0xF7F2530u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0xF7F5A50u;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0xF7F5A60u;
    static constexpr ::std::uintptr_t kRva_get_ViewTransform = 0xF7F5A70u;
    static constexpr ::std::uintptr_t kRva_set_ViewTransform = 0xF7F5A80u;
    static constexpr ::std::uintptr_t kRva_get_ChildDialogs = 0xF7F5A90u;
    static constexpr ::std::uintptr_t kRva_set_ChildDialogs = 0xF7F5AA0u;
    static constexpr ::std::uintptr_t kRva_get_NeedChangeMouse = 0xF7F5AB0u;
    static constexpr ::std::uintptr_t kRva_set_NeedChangeMouse = 0xF7F5AC0u;
    static constexpr ::std::uintptr_t kRva_get_RootCanvasGroup = 0xF7F5AD0u;
    static constexpr ::std::uintptr_t kRva_set_RootCanvasGroup = 0xF7F5AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsExiting = 0xF7F5AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsExiting = 0xF7F5B00u;
    static constexpr ::std::uintptr_t kRva_get_ExitAfterTransition = 0xF7F5B10u;
    static constexpr ::std::uintptr_t kRva_set_ExitAfterTransition = 0xF7F5B20u;
    static constexpr ::std::uintptr_t kRva_get_TopChildDialog = 0xF7F5B30u;
    static constexpr ::std::uintptr_t kRva_get_SecondmostChildDialog = 0xF7F5E70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF7F61C0u;
    static constexpr int kSlot_get_Name = 12;
    static constexpr ::std::uintptr_t kRva_get_UIMeta = 0xF7F62A0u;
    static constexpr ::std::uintptr_t kRva_get_FadeAnimation = 0xF7F62F0u;
    static constexpr ::std::uintptr_t kRva_get_InControlEvent = 0xF7F6330u;
    static constexpr ::std::uintptr_t kRva_get_CloseWhenPhaseChanged = 0xF7F6380u;
    static constexpr ::std::uintptr_t kRva_set_CloseWhenPhaseChanged = 0xF7F63D0u;
    static constexpr ::std::uintptr_t kRva_get_IsHideCursor = 0xF7F6420u;
    static constexpr ::std::uintptr_t kRva_set_IsHideCursor = 0xF7F6470u;
    static constexpr ::std::uintptr_t kRva_get_IsRespEsc = 0xF7F64C0u;
    static constexpr ::std::uintptr_t kRva_set_IsRespEsc = 0xF7F6510u;
    static constexpr ::std::uintptr_t kRva_get_IsRepeatableOpenDialog = 0xF7F6560u;
    static constexpr ::std::uintptr_t kRva_set_IsRepeatableOpenDialog = 0xF7F65B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFocusable = 0xF7F6600u;
    static constexpr ::std::uintptr_t kRva_set_IsFocusable = 0xF7F6650u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0xF7F66A0u;
    static constexpr int kSlot_get_IsFocused = 9;
    static constexpr ::std::uintptr_t kRva_get_IsToNextZoomByConfirm = 0xF7F6760u;
    static constexpr ::std::uintptr_t kRva_set_IsToNextZoomByConfirm = 0xF7F67B0u;
    static constexpr ::std::uintptr_t kRva_get_ToNextZoomLeftStickType = 0xF7F6800u;
    static constexpr ::std::uintptr_t kRva_set_ToNextZoomLeftStickType = 0xF7F6850u;
    static constexpr ::std::uintptr_t kRva_get_ToNextZoomDPadType = 0xF7F68A0u;
    static constexpr ::std::uintptr_t kRva_set_ToNextZoomDPadType = 0xF7F68F0u;
    static constexpr ::std::uintptr_t kRva_get_ToPrevZoomLeftStickType = 0xF7F6940u;
    static constexpr ::std::uintptr_t kRva_set_ToPrevZoomLeftStickType = 0xF7F6990u;
    static constexpr ::std::uintptr_t kRva_get_ToPrevZoomDPadType = 0xF7F69E0u;
    static constexpr ::std::uintptr_t kRva_set_ToPrevZoomDPadType = 0xF7F6A30u;
    static constexpr ::std::uintptr_t kRva_get_DisableMultiTouch = 0xF7F6A80u;
    static constexpr ::std::uintptr_t kRva_set_DisableMultiTouch = 0xF7F6A90u;
    static constexpr ::std::uintptr_t kRva_get_BlockWhenAsyncLoad = 0xF7F6AA0u;
    static constexpr ::std::uintptr_t kRva_set_BlockWhenAsyncLoad = 0xF7F6AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsTransparent = 0xF7F6AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsTransparent = 0xF7F6AD0u;
    static constexpr ::std::uintptr_t kRva_get_Transition = 0xF7F6AE0u;
    static constexpr ::std::uintptr_t kRva_set_Transition = 0xF7F6AF0u;
    static constexpr ::std::uintptr_t kRva_get_ViewCacheType = 0xF7F6B00u;
    static constexpr ::std::uintptr_t kRva_set_ViewCacheType = 0xF7F6B10u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF7F6B20u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xF7F6B30u;
    static constexpr ::std::uintptr_t kRva_get_PauseGameMode = 0xF7F6B40u;
    static constexpr ::std::uintptr_t kRva_set_PauseGameMode = 0xF7F6B50u;
    static constexpr ::std::uintptr_t kRva_get_Guid = 0xF7F6B60u;
    static constexpr ::std::uintptr_t kRva_set_Guid = 0xF7F6B70u;
    static constexpr ::std::uintptr_t kRva_get_CurrViewStateString = 0xF7F6B80u;
    static constexpr ::std::uintptr_t kRva_SetViewScale = 0xF7F6C90u;
    static constexpr ::std::uintptr_t kRva_SetViewAlpha = 0xF7F6D10u;
    static constexpr ::std::uintptr_t kRva_TryPlayEntranceAnim = 0xF7F6EA0u;
    static constexpr ::std::uintptr_t kRva_TryStopEntranceAnim = 0xF7F7320u;
    static constexpr ::std::uintptr_t kRva_TryPlayExitAnim = 0xF7F76A0u;
    static constexpr ::std::uintptr_t kRva_TryStopExitAnim = 0xF7F71F0u;
    static constexpr ::std::uintptr_t kRva_FadeInDuration = 0xF7CF7A0u;
    static constexpr ::std::uintptr_t kRva_FadeOutDuration = 0xF7CF570u;
    static constexpr ::std::uintptr_t kRva_GetEntranceBlockTime = 0xF7F79D0u;
    static constexpr ::std::uintptr_t kRva_IsBlockDuringExitAnimPlaying = 0xF7F7A30u;
    static constexpr ::std::uintptr_t kRva_TryPlayEnterSound = 0xF7F7AA0u;
    static constexpr ::std::uintptr_t kRva_TryPlayExitSound = 0xF7F2780u;
    static constexpr ::std::uintptr_t kRva_SetLayerRecursive = 0xF7F7BE0u;
    static constexpr ::std::uintptr_t kRva_SwitchToUILayer3 = 0xF7F7CA0u;
    static constexpr ::std::uintptr_t kRva_SetFlagCallback = 0xF7F7D20u;
    static constexpr ::std::uintptr_t kRva_AssetLoaderFinish = 0xF7F7DA0u;
    static constexpr ::std::uintptr_t kRva_JoinExit = 0xF7F7E50u;
    static constexpr ::std::uintptr_t kRva_JoinExitPromise = 0xF7F7ED0u;
    static constexpr ::std::uintptr_t kRva_JoinLoad = 0xF7F7F20u;
    static constexpr ::std::uintptr_t kRva_InstantiateObject = 0xF7F7FB0u;
    static constexpr ::std::uintptr_t kRva_SyncLoadPrefab = 0xF7F8180u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadPrefab = 0xF7F8360u;
    static constexpr ::std::uintptr_t kRva_DestroyGameObject = 0xF7F8470u;
    static constexpr ::std::uintptr_t kRva_OnNetworkReconnected = 0xF7F84E0u;
    static constexpr ::std::uintptr_t kRva_GetCapture = 0xF7F8A40u;
    static constexpr ::std::uintptr_t kRva_m_SafeFind = 0xF7F8A90u;
    static constexpr ::std::uintptr_t kRva_DisposeChild = 0xF7F8B10u;
    static constexpr ::std::uintptr_t kRva_m_AddChild = 0xF7F8BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnChildDialogClose = 0xF7F33C0u;
    static constexpr ::std::uintptr_t kRva_m_OnSiblingDialogExit = 0xF7F8CD0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadView = 0xF7F13F0u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadViewEnd = 0xF7F8EE0u;
    static constexpr ::std::uintptr_t kRva_m_LoadView = 0xF7F0FD0u;
    static constexpr ::std::uintptr_t kRva_m_AfterViewLoaded = 0xF7F8D10u;
    static constexpr ::std::uintptr_t kRva_m_WaitPreloadFinish = 0xF7F9320u;
    static constexpr ::std::uintptr_t kRva_m_OnPreloadAssetsLoaded = 0xF7F93B0u;
    static constexpr ::std::uintptr_t kRva_m_ResoleViewLoad = 0xF7F9520u;
    static constexpr ::std::uintptr_t kRva_m_PostProcessSetupView = 0xF7F95B0u;
    static constexpr ::std::uintptr_t kRva_m_BindView = 0xF7F8F50u;
    static constexpr ::std::uintptr_t kRva_m_DestroyViewObject = 0xF7F5820u;
    static constexpr ::std::uintptr_t kRva_m_DisposeCapturedFrame = 0xF7F58D0u;
    static constexpr ::std::uintptr_t kRva_m_DoSetViewActive = 0xF7F97A0u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrViewState = 0xF7F0F80u;
    static constexpr ::std::uintptr_t kRva_m_InitInControlEvent = 0xF7F9030u;
    static constexpr ::std::uintptr_t kRva_m_HandleInControlExit = 0xF7F9820u;
    static constexpr int kSlot_m_HandleInControlExit = 13;
    static constexpr ::std::uintptr_t kRva_m_InitializeUINavigation = 0xF7F9910u;
    static constexpr int kSlot_m_InitializeUINavigation = 14;
    static constexpr ::std::uintptr_t kRva_m_UseNavigationZoneManager = 0xF7F9BC0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddDisplayCmpt = 0xF7F9C20u;
    static constexpr ::std::uintptr_t kRva_m_TryCacheAnimInfo = 0xF7F9C60u;
    static constexpr ::std::uintptr_t kRva_m_TryAddAnimationEvent = 0xF7F9F60u;
    static constexpr ::std::uintptr_t kRva_m_CorrectFadeInAnimName = 0xF7FA080u;
    static constexpr ::std::uintptr_t kRva_m_CorrectFadeOutAnimName = 0xF7FA220u;
    static constexpr ::std::uintptr_t kRva_m_CustomFadeInAnimClipName = 0xF7FA3C0u;
    static constexpr int kSlot_m_CustomFadeInAnimClipName = 15;
    static constexpr ::std::uintptr_t kRva_m_CustomFadeOutAnimClipName = 0xF7FA410u;
    static constexpr int kSlot_m_CustomFadeOutAnimClipName = 16;
    static constexpr ::std::uintptr_t kRva_m_EntranceAnimEnd = 0xF7FA460u;
    static constexpr ::std::uintptr_t kRva_m_ExitAnimEnd = 0xF7FA580u;
    static constexpr ::std::uintptr_t kRva_m_CacheUIMetaInfo = 0xF7FA6A0u;
    static constexpr ::std::uintptr_t kRva_m_OnAllAssetsLoaded = 0xF7FA760u;
    static constexpr ::std::uintptr_t kRva_m_OnEntered = 0xF7FA860u;
    static constexpr ::std::uintptr_t kRva_m_CombinePendingPromise = 0xF7FA8C0u;
    static constexpr ::std::uintptr_t kRva_OnViewSet = 0xF7FAA60u;
    static constexpr ::std::uintptr_t kRva_SetViewActive = 0xF7FAC30u;
    static constexpr ::std::uintptr_t kRva_m_OnViewSet = 0xF7FB030u;
    static constexpr int kSlot_m_OnViewSet = 17;
    static constexpr ::std::uintptr_t kRva_m_OnSetViewActive = 0xF7FB100u;
    static constexpr int kSlot_m_OnSetViewActive = 18;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xF7FB250u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xF7FB290u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
    static constexpr ::std::uintptr_t kRva_get_MuteHandler = 0xF7FB3D0u;
    static constexpr int kSlot_get_MuteHandler = 21;
    static constexpr ::std::uintptr_t kRva_m_OnAfterViewLoaded = 0xF7FB420u;
    static constexpr int kSlot_m_OnAfterViewLoaded = 22;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xF7FB650u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xF7FB6B0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_BeforeLoadView = 0xF7FB780u;
    static constexpr int kSlot_m_BeforeLoadView = 25;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xF7FB7C0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xF7FB800u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF7FB840u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xF7FB880u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_OnEntranceAnimEnd = 0xF7FB8C0u;
    static constexpr int kSlot_m_OnEntranceAnimEnd = 30;
    static constexpr ::std::uintptr_t kRva_m_OnExitAnimEnd = 0xF7FB900u;
    static constexpr int kSlot_m_OnExitAnimEnd = 31;
    static constexpr ::std::uintptr_t kRva_m_OnEnterTransitionEnd = 0xF7FB940u;
    static constexpr int kSlot_m_OnEnterTransitionEnd = 32;
    static constexpr ::std::uintptr_t kRva_m_OnExitTransitionEnd = 0xF7FB980u;
    static constexpr int kSlot_m_OnExitTransitionEnd = 33;
    static constexpr ::std::uintptr_t kRva_m_DoOnChildDialogOpen = 0xF7FB9C0u;
    static constexpr int kSlot_m_DoOnChildDialogOpen = 34;
    static constexpr ::std::uintptr_t kRva_m_DoOnChildDialogClose = 0xF7FBA10u;
    static constexpr int kSlot_m_DoOnChildDialogClose = 35;
    static constexpr ::std::uintptr_t kRva_m_OnAllResourcesLoaded = 0xF7FBA60u;
    static constexpr int kSlot_m_OnAllResourcesLoaded = 36;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xF7FBAA0u;
    static constexpr int kSlot_m_OnStartExit = 37;
    static constexpr ::std::uintptr_t kRva_m_OnExitPreStep = 0xF7FBAE0u;
    static constexpr int kSlot_m_OnExitPreStep = 38;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xF7FBB20u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChange = 0xF7FBB60u;
    static constexpr int kSlot_m_OnActiveChange = 40;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceSwitch = 0xF7FBBB0u;
    static constexpr int kSlot_m_OnInputDeviceSwitch = 41;
    static constexpr ::std::uintptr_t kRva_m_EnableAsyncInstantiate = 0xF7FBC00u;
    static constexpr int kSlot_m_EnableAsyncInstantiate = 42;
    static constexpr ::std::uintptr_t kRva_m_OnReconnect = 0xF7FBC40u;
    static constexpr int kSlot_m_OnReconnect = 43;
    static constexpr ::std::uintptr_t kRva_OnInControlExit = 0xF7FBC80u;
    static constexpr int kSlot_OnInControlExit = 44;
    static constexpr ::std::uintptr_t kRva_OnInControlInputSwitch = 0xF7FBCD0u;
    static constexpr int kSlot_OnInControlInputSwitch = 45;
    static constexpr ::std::uintptr_t kRva_OnReturnToTop = 0xF7FBE80u;
    static constexpr int kSlot_OnReturnToTop = 46;
    static constexpr ::std::uintptr_t kRva_OnEnterTransitionEnd = 0xF7FBF30u;
    static constexpr ::std::uintptr_t kRva_OnExitTransitionEnd = 0xF7FBFE0u;
    static constexpr ::std::uintptr_t kRva_OnGotFocus = 0xF7FC090u;
    static constexpr int kSlot_OnGotFocus = 47;
    static constexpr ::std::uintptr_t kRva_OnLostFocus = 0xF7FC1F0u;
    static constexpr int kSlot_OnLostFocus = 48;
    static constexpr ::std::uintptr_t kRva_OnEnterByGamePad = 0xF7FC290u;
    static constexpr int kSlot_OnEnterByGamePad = 49;
    static constexpr ::std::uintptr_t kRva_OnBackPressed = 0xF7FC2E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearSelectedGameObject = 0xF7FC150u;
    static constexpr ::std::uintptr_t kRva_OnInControlClick = 0xF7FC330u;
    static constexpr int kSlot_OnInControlClick = 50;
    static constexpr ::std::uintptr_t kRva_OnInControReleased = 0xF7FC400u;
    static constexpr int kSlot_OnInControReleased = 51;
    static constexpr ::std::uintptr_t kRva_OnInControlPress = 0xF7FC500u;
    static constexpr int kSlot_OnInControlPress = 52;
    static constexpr ::std::uintptr_t kRva_OnInControlActionClick = 0xF7FC600u;
    static constexpr int kSlot_OnInControlActionClick = 53;
    static constexpr ::std::uintptr_t kRva_OnInControlActionPress = 0xF7FC650u;
    static constexpr int kSlot_OnInControlActionPress = 54;
    static constexpr ::std::uintptr_t kRva_OnKeyboardClick = 0xF7FC6A0u;
    static constexpr int kSlot_OnKeyboardClick = 55;
    static constexpr ::std::uintptr_t kRva_OnEnterZoom = 0xF7FC6F0u;
    static constexpr int kSlot_OnEnterZoom = 56;
    static constexpr ::std::uintptr_t kRva_OnExitZoom = 0xF7FC740u;
    static constexpr int kSlot_OnExitZoom = 57;
    static constexpr ::std::uintptr_t kRva_ToNextZoom = 0xF7FC790u;
    static constexpr int kSlot_ToNextZoom = 58;
    static constexpr ::std::uintptr_t kRva_ToPreZoom = 0xF7FC7D0u;
    static constexpr int kSlot_ToPreZoom = 59;
    static constexpr ::std::uintptr_t kRva_OnRightStickRelease = 0xF7FC810u;
    static constexpr int kSlot_OnRightStickRelease = 60;
    static constexpr ::std::uintptr_t kRva_OnLeftStickRelease = 0xF7FC850u;
    static constexpr int kSlot_OnLeftStickRelease = 61;
    static constexpr ::std::uintptr_t kRva_OnMouseWheelRoll = 0xF7FC890u;
    static constexpr int kSlot_OnMouseWheelRoll = 62;
    static constexpr ::std::uintptr_t kRva_IsPlayingEntranceAnim = 0xF7FC9F0u;
    static constexpr ::std::uintptr_t kRva_IsPlayingExitAnim = 0xF7FCA70u;
    static constexpr ::std::uintptr_t kRva_IsPlayingRootAnim = 0xF7FCAF0u;
    static constexpr ::std::uintptr_t kRva_AddHideNodeOnSharing = 0xF7FCB50u;
    static constexpr ::std::uintptr_t kRva_RemoveHideNodeOnSharing = 0xF7FCC20u;
    static constexpr ::std::uintptr_t kRva_m_DestoryUIShareController = 0xF7FCD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIController_TypeDefinitionIndex = 76376u;
#pragma pack(push, 1)
class UIController : public ::Il2CppObject {
public:
    using TransitionStyle = ::RPG::Client::UIController__TransitionStyle;
    using ViewState = ::RPG::Client::UIController__ViewState;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::UIController__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass218_0 = ::RPG::Client::UIController__u_u_c_u_DisplayClass218_0;
    ::Il2CppObject* m_ClipNamesOfAnimationEvent; // 0x10
    ::Il2CppObject* m_ChildDialogs_k_u_BackingField; // 0x18
    ::System::Action* m_EnterCallback; // 0x20
    ::System::Action* m_ExitCallback; // 0x28
    ::PMBPFKKCBMH* m_IndexedTickTree; // 0x30
    ::Il2CppDictionary<::System::Int32, ::System::Action*>* m_InControlClickEvents; // 0x38
    ::UnityEngine::Animation* m_RootAnimation; // 0x40
    ::RPG::Client::RPGFadeAnimation* m_FadeAnimation; // 0x48
    ::PMBBBEJALPK* m_UIAdaptModifier; // 0x50
    ::Il2CppList<::UnityEngine::Events::UnityEvent*>* m_ButtonEvents; // 0x58
    ::System::Action* flagCallback; // 0x60
    ::RPG::UINavigation::UINavigationZoneManager* m_NavigationZoneManager; // 0x68
    ::RPG::Client::Promises::Promise* m_EntranceAnimPromise; // 0x70
    ::RPG::Client::OnBackPressedDispatcher* m_OnBackPressedDispatcher; // 0x78
    ::System::String* UIControllerName; // 0x80
    ::RPG::Client::UIController* m_Parent_k_u_BackingField; // 0x88
    ::EKOGCACGADH* m_AssetLoader; // 0x90
    ::Il2CppList<::CJPDCBEEOKA*>* m_BindEventHandlers; // 0x98
    ::RPG::Client::Promises::Promise* m_ViewSetPromise; // 0xA0
    ::Il2CppList<::Il2CppObject*>* _manuallyAddNotifyHandlers; // 0xA8
    ::Il2CppList<::Il2CppObject*>* m_MouseWheelRollEvents; // 0xB0
    ::UnityEngine::Transform* m_ViewTransform_k_u_BackingField; // 0xB8
    ::RPG::Client::UIMeta* m_UIMeta; // 0xC0
    ::RPG::Client::Promises::Promise* m_JoinedExitPromise; // 0xC8
    ::UnityEngine::CanvasGroup* m_RootCanvasGroup_k_u_BackingField; // 0xD0
    ::LBAMBIMMJKB* m_View2D; // 0xD8
    ::RPG::Client::UIFrameCapture* m_FrameCapture; // 0xE0
    ::IKHKAONICLI* m_UIShareCmpt; // 0xE8
    ::RPG::Client::UIPrefabLoader* m_PrefabLoader; // 0xF0
    ::DADCLCMLNNF* m_AnimationState; // 0xF8
    ::RPG::Client::Promises::Promise* m_ViewLoadPromise; // 0x100
    ::RPG::Client::Promises::Promise* m_JoinedLoadPromise; // 0x108
    ::Il2CppList<::CANFMMJEBJG*>* m_BindNotifyHandlers; // 0x110
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_InControlPressEvents; // 0x118
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_InControlReleaseEvents; // 0x120
    ::RPG::Client::RPGAnimationEvent* m_AnimationEvent; // 0x128
    ::RPG::Client::Promises::Promise* m_ExitAnimPromise; // 0x130
    ::Il2CppList<::FMPCODLIOLG*>* m_ChildPanels; // 0x138
    ::RPG::Client::MonoInControlEvent* m_InControlEvent; // 0x140
    ::RPG::Client::UILayer UILayer; // 0x148
    ::RPG::Client::UIController__ViewState m_CurrViewState; // 0x14C
    ::RPG::Client::PauseGameMode m_PauseGameMode_k_u_BackingField; // 0x150
    ::RPG::Client::UIPriority m_Priority_k_u_BackingField; // 0x154
    ::InControl::InputControlType m_ToNextZoomLeftStickType; // 0x158
    ::System::Boolean m_IsTransparent_k_u_BackingField; // 0x15C
    ::System::Boolean m_Focusable; // 0x15D
    ::System::Boolean m_BlockWhenAsyncLoad_k_u_BackingField; // 0x15E
    ::System::Boolean m_IsRespEsc; // 0x15F
    ::InControl::InputControlType m_ToNextZoomDPadType; // 0x160
    ::System::Int32 m_Index_k_u_BackingField; // 0x164
    ::InControl::InputControlType m_ToPrevZoomDPadType; // 0x168
    ::System::Boolean m_IsViewActive; // 0x16C
    ::System::Boolean m_IsMuteHandlers; // 0x16D
    ::System::Boolean m_ExitAfterTransition_k_u_BackingField; // 0x16E
    ::std::uint8_t _pad_0x16F[0x1];
    ::RPG::Client::ViewCacheType m_ViewCacheType_k_u_BackingField; // 0x170
    ::System::Boolean m_CloseWhenPhaseChanged; // 0x174
    ::System::Boolean m_IsToNextZoomByConfirm; // 0x175
    ::System::Boolean m_NeedChangeMouse_k_u_BackingField; // 0x176
    ::System::Boolean m_IsTickable; // 0x177
    ::System::Guid m_Guid_k_u_BackingField; // 0x178
    ::RPG::Client::UIController__TransitionStyle m_Transition_k_u_BackingField; // 0x188
    ::InControl::InputControlType m_ToPrevZoomLeftStickType; // 0x18C
    ::System::Boolean m_IsHideCursor; // 0x190
    ::System::Boolean m_IsExiting_k_u_BackingField; // 0x191
    ::System::Boolean m_IsRepeatableOpenDialog; // 0x192
    ::System::Boolean m_DisableMultiTouch_k_u_BackingField; // 0x193
    ::std::uint8_t _tail_pad_0x194[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_OnTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(UIController_TypeDefinitionIndex, 0x3C620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILayer, ::LBAMBIMMJKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7F0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILayer a1, ::LBAMBIMMJKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, ::LBAMBIMMJKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7FCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoAdjustUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoAdjustUI { static constexpr ::std::uintptr_t rva = 0xF7EF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAdjustUI"; using Fn = Fn_DoAdjustUI; };
    ::System::Void DoAdjustUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DOADJUSTUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DOADJUSTUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UndoAdjustUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UndoAdjustUI { static constexpr ::std::uintptr_t rva = 0xF7EF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UndoAdjustUI"; using Fn = Fn_UndoAdjustUI; };
    ::System::Void UndoAdjustUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_UNDOADJUSTUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_UNDOADJUSTUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLoadMonoUIAdaptConfigs = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_TryLoadMonoUIAdaptConfigs { static constexpr ::std::uintptr_t rva = 0xF7EF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadMonoUIAdaptConfigs"; using Fn = Fn_TryLoadMonoUIAdaptConfigs; };
    ::System::Void TryLoadMonoUIAdaptConfigs(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYLOADMONOUIADAPTCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYLOADMONOUIADAPTCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRootIndentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootIndentValue { static constexpr ::std::uintptr_t rva = 0xF7EFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootIndentValue"; using Fn = Fn_GetRootIndentValue; };
    ::System::Single GetRootIndentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GETROOTINDENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GETROOTINDENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddUIAdaptModifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddUIAdaptModifier { static constexpr ::std::uintptr_t rva = 0xF7EFCC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_TryAddUIAdaptModifier"; using Fn = Fn_m_TryAddUIAdaptModifier; };
    ::System::Void m_TryAddUIAdaptModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYADDUIADAPTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYADDUIADAPTMODIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TryAddUIAdaptModifier() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_DestroyUIAdaptModifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyUIAdaptModifier { static constexpr ::std::uintptr_t rva = 0xF7EFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyUIAdaptModifier"; using Fn = Fn_m_DestroyUIAdaptModifier; };
    ::System::Void m_DestroyUIAdaptModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DESTROYUIADAPTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DESTROYUIADAPTMODIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UndoAdjustUIBeforeRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UndoAdjustUIBeforeRecycle { static constexpr ::std::uintptr_t rva = 0xF7EFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UndoAdjustUIBeforeRecycle"; using Fn = Fn_m_UndoAdjustUIBeforeRecycle; };
    ::System::Void m_UndoAdjustUIBeforeRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_UNDOADJUSTUIBEFORERECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_UNDOADJUSTUIBEFORERECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddLayoutNotifyHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddLayoutNotifyHandler { static constexpr ::std::uintptr_t rva = 0xF7EFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddLayoutNotifyHandler"; using Fn = Fn_m_AddLayoutNotifyHandler; };
    ::System::Void m_AddLayoutNotifyHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDLAYOUTNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDLAYOUTNOTIFYHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF7F0800u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF7F0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncShow { static constexpr ::std::uintptr_t rva = 0xF7F1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncShow"; using Fn = Fn_AsyncShow; };
    ::System::Void AsyncShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoAsyncShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoAsyncShow { static constexpr ::std::uintptr_t rva = 0xF7F12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAsyncShow"; using Fn = Fn_DoAsyncShow; };
    ::System::Void DoAsyncShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DOASYNCSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DOASYNCSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitViewLoad = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitViewLoad { static constexpr ::std::uintptr_t rva = 0xF7F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitViewLoad"; using Fn = Fn_WaitViewLoad; };
    ::RPG::Client::Promises::Promise* WaitViewLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_WAITVIEWLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_WAITVIEWLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitViewSet = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitViewSet { static constexpr ::std::uintptr_t rva = 0xF7CEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitViewSet"; using Fn = Fn_WaitViewSet; };
    ::RPG::Client::Promises::Promise* WaitViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_WAITVIEWSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_WAITVIEWSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPromise { static constexpr ::std::uintptr_t rva = 0xF7CEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPromise"; using Fn = Fn_ExitPromise; };
    ::RPG::Client::Promises::Promise* ExitPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_EXITPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_EXITPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddTick { static constexpr ::std::uintptr_t rva = 0xF7F17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTick"; using Fn = Fn_AddTick; };
    ::System::Void AddTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTick { static constexpr ::std::uintptr_t rva = 0xF7F1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTick"; using Fn = Fn_RemoveTick; };
    ::System::Void RemoveTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_REMOVETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_REMOVETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF7F1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsIndexedTickRoot = ::System::Boolean (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_ContainsIndexedTickRoot { static constexpr ::std::uintptr_t rva = 0xF7F1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsIndexedTickRoot"; using Fn = Fn_ContainsIndexedTickRoot; };
    ::System::Boolean ContainsIndexedTickRoot(::FMPCODLIOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CONTAINSINDEXEDTICKROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CONTAINSINDEXEDTICKROOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterIndexedTickRoots = ::System::Void (*)(void*, ::PMBPFKKCBMH*, const ::MethodInfo*);
    struct Hook_RegisterIndexedTickRoots { static constexpr ::std::uintptr_t rva = 0xF7F1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIndexedTickRoots"; using Fn = Fn_RegisterIndexedTickRoots; };
    ::System::Void RegisterIndexedTickRoots(::PMBPFKKCBMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_REGISTERINDEXEDTICKROOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMBPFKKCBMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_REGISTERINDEXEDTICKROOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickDispatch = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TickDispatch { static constexpr ::std::uintptr_t rva = 0xF7F1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickDispatch"; using Fn = Fn_TickDispatch; };
    ::System::Void TickDispatch(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TICKDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TICKDISPATCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TickIndexedSelfOnly = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickIndexedSelfOnly { static constexpr ::std::uintptr_t rva = 0xF7F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickIndexedSelfOnly"; using Fn = Fn_TickIndexedSelfOnly; };
    ::System::Void TickIndexedSelfOnly(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TICKINDEXEDSELFONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TICKINDEXEDSELFONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExitCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddExitCallback { static constexpr ::std::uintptr_t rva = 0xF7F1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExitCallback"; using Fn = Fn_AddExitCallback; };
    ::System::Void AddExitCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDEXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveExitCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RemoveExitCallback { static constexpr ::std::uintptr_t rva = 0xF7F1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExitCallback"; using Fn = Fn_RemoveExitCallback; };
    ::System::Void RemoveExitCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_REMOVEEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_REMOVEEXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnterCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetEnterCallback { static constexpr ::std::uintptr_t rva = 0xF7F1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnterCallback"; using Fn = Fn_SetEnterCallback; };
    ::System::Void SetEnterCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETENTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETENTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideNextTransition = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OverrideNextTransition { static constexpr ::std::uintptr_t rva = 0xF7F1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideNextTransition"; using Fn = Fn_OverrideNextTransition; };
    ::System::Void OverrideNextTransition(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_OVERRIDENEXTTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_OVERRIDENEXTTRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideTransitionAnimType = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::UITransitionAnimType, const ::MethodInfo*);
    struct Hook_OverrideTransitionAnimType { static constexpr ::std::uintptr_t rva = 0xF7F1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideTransitionAnimType"; using Fn = Fn_OverrideTransitionAnimType; };
    ::System::Void OverrideTransitionAnimType(::System::String* a1, ::RPG::Client::UITransitionAnimType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_OVERRIDETRANSITIONANIMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::UITransitionAnimType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_OVERRIDETRANSITIONANIMTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xF7F2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SilentExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SilentExit { static constexpr ::std::uintptr_t rva = 0xF7F2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SilentExit"; using Fn = Fn_SilentExit; };
    ::System::Void SilentExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SILENTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SILENTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF7F28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddChildDialog = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_AddChildDialog { static constexpr ::std::uintptr_t rva = 0xF7F3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChildDialog"; using Fn = Fn_AddChildDialog; };
    ::System::Void AddChildDialog(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDCHILDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDCHILDDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF7F3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::UnityEngine::UI::Button* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BIND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddOnBackPressedCallback = ::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*);
    struct Hook_AddOnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xF7F3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnBackPressedCallback"; using Fn = Fn_AddOnBackPressedCallback; };
    ::System::Void AddOnBackPressedCallback(::RPG::Client::OnBackPressedCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDONBACKPRESSEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOnBackPressedCallback = ::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*);
    struct Hook_RemoveOnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xF7F3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOnBackPressedCallback"; using Fn = Fn_RemoveOnBackPressedCallback; };
    ::System::Void RemoveOnBackPressedCallback(::RPG::Client::OnBackPressedCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_REMOVEONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnBackPressedCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_REMOVEONBACKPRESSEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOnBackPressedCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOnBackPressedCallbacks { static constexpr ::std::uintptr_t rva = 0xF7F3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOnBackPressedCallbacks"; using Fn = Fn_ClearOnBackPressedCallbacks; };
    ::System::Void ClearOnBackPressedCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CLEARONBACKPRESSEDCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CLEARONBACKPRESSEDCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnBackPressedDispatcher = ::RPG::Client::OnBackPressedDispatcher* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnBackPressedDispatcher { static constexpr ::std::uintptr_t rva = 0xF7F3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnBackPressedDispatcher"; using Fn = Fn_GetOnBackPressedDispatcher; };
    ::RPG::Client::OnBackPressedDispatcher* GetOnBackPressedDispatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GETONBACKPRESSEDDISPATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnBackPressedDispatcher* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GETONBACKPRESSEDDISPATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BindMouseWheelRollEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindMouseWheelRollEvent { static constexpr ::std::uintptr_t rva = 0xF7F3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMouseWheelRollEvent"; using Fn = Fn_BindMouseWheelRollEvent; };
    ::System::Void BindMouseWheelRollEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BINDMOUSEWHEELROLLEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BINDMOUSEWHEELROLLEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindInControlPressEvent = ::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindInControlPressEvent { static constexpr ::std::uintptr_t rva = 0xF7F4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindInControlPressEvent"; using Fn = Fn_BindInControlPressEvent; };
    ::System::Void BindInControlPressEvent(::InControl::InputControlType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BINDINCONTROLPRESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BINDINCONTROLPRESSEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindInControlClickEvent = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindInControlClickEvent { static constexpr ::std::uintptr_t rva = 0xF7F41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindInControlClickEvent"; using Fn = Fn_BindInControlClickEvent; };
    ::System::Void BindInControlClickEvent(::InControl::InputControlType a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BINDINCONTROLCLICKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BINDINCONTROLCLICKEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindInControlReleaseEvent = ::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindInControlReleaseEvent { static constexpr ::std::uintptr_t rva = 0xF7F4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindInControlReleaseEvent"; using Fn = Fn_BindInControlReleaseEvent; };
    ::System::Void BindInControlReleaseEvent(::InControl::InputControlType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BINDINCONTROLRELEASEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BINDINCONTROLRELEASEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MuteHandlersRecursive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MuteHandlersRecursive { static constexpr ::std::uintptr_t rva = 0xF7F4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteHandlersRecursive"; using Fn = Fn_MuteHandlersRecursive; };
    ::System::Void MuteHandlersRecursive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_MUTEHANDLERSRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_MUTEHANDLERSRECURSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncLoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xF7F4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadSpriteTo"; using Fn = Fn_AsyncLoadSpriteTo; };
    ::System::Void AsyncLoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadSpriteTo_2 = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadSpriteTo_2 { static constexpr ::std::uintptr_t rva = 0xF7F47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadSpriteTo"; using Fn = Fn_AsyncLoadSpriteTo_2; };
    ::System::Void AsyncLoadSpriteTo_2(::UnityEngine::UI::SmoothMask* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADSPRITETO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADSPRITETO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadMaterialTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadMaterialTo { static constexpr ::std::uintptr_t rva = 0xF7F4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadMaterialTo"; using Fn = Fn_AsyncLoadMaterialTo; };
    ::System::Void AsyncLoadMaterialTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADMATERIALTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADMATERIALTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadTextureTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadTextureTo { static constexpr ::std::uintptr_t rva = 0xF7F4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadTextureTo"; using Fn = Fn_AsyncLoadTextureTo; };
    ::System::Void AsyncLoadTextureTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADTEXTURETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADTEXTURETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadTextureTo_2 = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadTextureTo_2 { static constexpr ::std::uintptr_t rva = 0xF7F49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadTextureTo"; using Fn = Fn_AsyncLoadTextureTo_2; };
    ::System::Void AsyncLoadTextureTo_2(::UnityEngine::UI::RawImage* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADTEXTURETO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADTEXTURETO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xF7F4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSpriteTo"; using Fn = Fn_LoadSpriteTo; };
    ::System::Void LoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_LOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_LOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadSpriteTo_2 = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadSpriteTo_2 { static constexpr ::std::uintptr_t rva = 0xF7F4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSpriteTo"; using Fn = Fn_LoadSpriteTo_2; };
    ::System::Void LoadSpriteTo_2(::UnityEngine::UI::SmoothMask* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_LOADSPRITETO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_LOADSPRITETO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadMaterialTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMaterialTo { static constexpr ::std::uintptr_t rva = 0xF7F4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMaterialTo"; using Fn = Fn_LoadMaterialTo; };
    ::System::Void LoadMaterialTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_LOADMATERIALTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_LOADMATERIALTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadTextureTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadTextureTo { static constexpr ::std::uintptr_t rva = 0xF7F4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextureTo"; using Fn = Fn_LoadTextureTo; };
    ::System::Void LoadTextureTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_LOADTEXTURETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_LOADTEXTURETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadTextureTo_2 = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadTextureTo_2 { static constexpr ::std::uintptr_t rva = 0xF7F4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextureTo"; using Fn = Fn_LoadTextureTo_2; };
    ::System::Void LoadTextureTo_2(::UnityEngine::UI::RawImage* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_LOADTEXTURETO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_LOADTEXTURETO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseSpriteIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ReleaseSpriteIn { static constexpr ::std::uintptr_t rva = 0xF7F4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSpriteIn"; using Fn = Fn_ReleaseSpriteIn; };
    ::System::Void ReleaseSpriteIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RELEASESPRITEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RELEASESPRITEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseSpriteIn_2 = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask*, const ::MethodInfo*);
    struct Hook_ReleaseSpriteIn_2 { static constexpr ::std::uintptr_t rva = 0xF7F4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSpriteIn"; using Fn = Fn_ReleaseSpriteIn_2; };
    ::System::Void ReleaseSpriteIn_2(::UnityEngine::UI::SmoothMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RELEASESPRITEIN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RELEASESPRITEIN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseMaterialIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ReleaseMaterialIn { static constexpr ::std::uintptr_t rva = 0xF7F4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMaterialIn"; using Fn = Fn_ReleaseMaterialIn; };
    ::System::Void ReleaseMaterialIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RELEASEMATERIALIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RELEASEMATERIALIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseTextureIn = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ReleaseTextureIn { static constexpr ::std::uintptr_t rva = 0xF7F5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTextureIn"; using Fn = Fn_ReleaseTextureIn; };
    ::System::Void ReleaseTextureIn(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RELEASETEXTUREIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RELEASETEXTUREIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseTextureIn_2 = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, const ::MethodInfo*);
    struct Hook_ReleaseTextureIn_2 { static constexpr ::std::uintptr_t rva = 0xF7F5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTextureIn"; using Fn = Fn_ReleaseTextureIn_2; };
    ::System::Void ReleaseTextureIn_2(::UnityEngine::UI::RawImage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RELEASETEXTUREIN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RELEASETEXTUREIN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncPreloadParallel = ::System::Void (*)(void*, ::System::Type*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_AsyncPreloadParallel { static constexpr ::std::uintptr_t rva = 0xF7F51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncPreloadParallel"; using Fn = Fn_AsyncPreloadParallel; };
    ::System::Void AsyncPreloadParallel(::System::Type* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCPRELOADPARALLEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCPRELOADPARALLEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncPreload = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncPreload { static constexpr ::std::uintptr_t rva = 0xF7F5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncPreload"; using Fn = Fn_AsyncPreload; };
    ::System::Void AsyncPreload(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCPRELOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xF7F52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0xF7F5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDestroyed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xF7F5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDestroyed"; using Fn = Fn_IsDestroyed; };
    ::System::Boolean IsDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISDESTROYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsViewSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsViewSet { static constexpr ::std::uintptr_t rva = 0xF7F53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsViewSet"; using Fn = Fn_IsViewSet; };
    ::System::Boolean IsViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISVIEWSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISVIEWSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTopmost = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsTopmost { static constexpr ::std::uintptr_t rva = 0xF7F5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTopmost"; using Fn = Fn_IsTopmost; };
    ::System::Boolean IsTopmost(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISTOPMOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISTOPMOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNotify = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_AddNotify { static constexpr ::std::uintptr_t rva = 0xF7F0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNotify"; using Fn = Fn_AddNotify; };
    ::System::Void AddNotify(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddPacket = ::System::Void (*)(void*, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*);
    struct Hook_AddPacket { static constexpr ::std::uintptr_t rva = 0xF7F5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPacket"; using Fn = Fn_AddPacket; };
    ::System::Void AddPacket(::System::UInt16 a1, ::RPG::Client::RspHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::RPG::Client::RspHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDPACKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xF7F55B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xF7F55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xF7F55D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_DisposeChildPanels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeChildPanels { static constexpr ::std::uintptr_t rva = 0xF7F3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeChildPanels"; using Fn = Fn_m_DisposeChildPanels; };
    ::System::Void m_DisposeChildPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DISPOSECHILDPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DISPOSECHILDPANELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoReleaseAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoReleaseAsset { static constexpr ::std::uintptr_t rva = 0xF7F3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoReleaseAsset"; using Fn = Fn_m_DoReleaseAsset; };
    ::System::Void m_DoReleaseAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DORELEASEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DORELEASEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHandlers { static constexpr ::std::uintptr_t rva = 0xF7F5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHandlers"; using Fn = Fn_m_RemoveHandlers; };
    ::System::Void m_RemoveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_REMOVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_REMOVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolePendingPromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResolePendingPromise { static constexpr ::std::uintptr_t rva = 0xF7F2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolePendingPromise"; using Fn = Fn_m_ResolePendingPromise; };
    ::System::Void m_ResolePendingPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RESOLEPENDINGPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RESOLEPENDINGPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolePromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_ResolePromise { static constexpr ::std::uintptr_t rva = 0xF7F5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolePromise"; using Fn = Fn_m_ResolePromise; };
    ::System::Void m_ResolePromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RESOLEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RESOLEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvokeExitCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvokeExitCallback { static constexpr ::std::uintptr_t rva = 0xF7F39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvokeExitCallback"; using Fn = Fn_m_InvokeExitCallback; };
    ::System::Void m_InvokeExitCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_INVOKEEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_INVOKEEXITCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeZoneManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeZoneManager { static constexpr ::std::uintptr_t rva = 0xF7F30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeZoneManager"; using Fn = Fn_m_DisposeZoneManager; };
    ::System::Void m_DisposeZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DISPOSEZONEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DISPOSEZONEMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnbindButtonEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnbindButtonEvents { static constexpr ::std::uintptr_t rva = 0xF7F23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnbindButtonEvents"; using Fn = Fn_m_UnbindButtonEvents; };
    ::System::Void m_UnbindButtonEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_UNBINDBUTTONEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_UNBINDBUTTONEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTickableRecursive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTickableRecursive { static constexpr ::std::uintptr_t rva = 0xF7F5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTickableRecursive"; using Fn = Fn_m_SetTickableRecursive; };
    ::System::Void m_SetTickableRecursive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETTICKABLERECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETTICKABLERECURSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MuteAllHandlers = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_MuteAllHandlers { static constexpr ::std::uintptr_t rva = 0xF7F4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MuteAllHandlers"; using Fn = Fn_m_MuteAllHandlers; };
    ::System::Void m_MuteAllHandlers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_MUTEALLHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_MUTEALLHANDLERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearInControlEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearInControlEvents { static constexpr ::std::uintptr_t rva = 0xF7F2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearInControlEvents"; using Fn = Fn_m_ClearInControlEvents; };
    ::System::Void m_ClearInControlEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CLEARINCONTROLEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CLEARINCONTROLEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0xF7F5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::RPG::Client::UIController* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0xF7F5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewTransform { static constexpr ::std::uintptr_t rva = 0xF7F5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewTransform"; using Fn = Fn_get_ViewTransform; };
    ::UnityEngine::Transform* get_ViewTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_VIEWTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_VIEWTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_ViewTransform { static constexpr ::std::uintptr_t rva = 0xF7F5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewTransform"; using Fn = Fn_set_ViewTransform; };
    ::System::Void set_ViewTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_VIEWTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_VIEWTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChildDialogs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildDialogs { static constexpr ::std::uintptr_t rva = 0xF7F5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildDialogs"; using Fn = Fn_get_ChildDialogs; };
    ::Il2CppObject* get_ChildDialogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_CHILDDIALOGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_CHILDDIALOGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChildDialogs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChildDialogs { static constexpr ::std::uintptr_t rva = 0xF7F5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChildDialogs"; using Fn = Fn_set_ChildDialogs; };
    ::System::Void set_ChildDialogs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_CHILDDIALOGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_CHILDDIALOGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedChangeMouse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedChangeMouse { static constexpr ::std::uintptr_t rva = 0xF7F5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedChangeMouse"; using Fn = Fn_get_NeedChangeMouse; };
    ::System::Boolean get_NeedChangeMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_NEEDCHANGEMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_NEEDCHANGEMOUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedChangeMouse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedChangeMouse { static constexpr ::std::uintptr_t rva = 0xF7F5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedChangeMouse"; using Fn = Fn_set_NeedChangeMouse; };
    ::System::Void set_NeedChangeMouse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_NEEDCHANGEMOUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_NEEDCHANGEMOUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootCanvasGroup = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootCanvasGroup { static constexpr ::std::uintptr_t rva = 0xF7F5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootCanvasGroup"; using Fn = Fn_get_RootCanvasGroup; };
    ::UnityEngine::CanvasGroup* get_RootCanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ROOTCANVASGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ROOTCANVASGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RootCanvasGroup = ::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_set_RootCanvasGroup { static constexpr ::std::uintptr_t rva = 0xF7F5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RootCanvasGroup"; using Fn = Fn_set_RootCanvasGroup; };
    ::System::Void set_RootCanvasGroup(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ROOTCANVASGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ROOTCANVASGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExiting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExiting { static constexpr ::std::uintptr_t rva = 0xF7F5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExiting"; using Fn = Fn_get_IsExiting; };
    ::System::Boolean get_IsExiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISEXITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISEXITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExiting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExiting { static constexpr ::std::uintptr_t rva = 0xF7F5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExiting"; using Fn = Fn_set_IsExiting; };
    ::System::Void set_IsExiting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISEXITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISEXITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitAfterTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xF7F5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitAfterTransition"; using Fn = Fn_get_ExitAfterTransition; };
    ::System::Boolean get_ExitAfterTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_EXITAFTERTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_EXITAFTERTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitAfterTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xF7F5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitAfterTransition"; using Fn = Fn_set_ExitAfterTransition; };
    ::System::Void set_ExitAfterTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_EXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_EXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopChildDialog = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopChildDialog { static constexpr ::std::uintptr_t rva = 0xF7F5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopChildDialog"; using Fn = Fn_get_TopChildDialog; };
    ::RPG::Client::UIController* get_TopChildDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TOPCHILDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TOPCHILDDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondmostChildDialog = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondmostChildDialog { static constexpr ::std::uintptr_t rva = 0xF7F5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondmostChildDialog"; using Fn = Fn_get_SecondmostChildDialog; };
    ::RPG::Client::UIController* get_SecondmostChildDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_SECONDMOSTCHILDDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_SECONDMOSTCHILDDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF7F61C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_UIMeta = ::RPG::Client::UIMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMeta { static constexpr ::std::uintptr_t rva = 0xF7F62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIMeta"; using Fn = Fn_get_UIMeta; };
    ::RPG::Client::UIMeta* get_UIMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_UIMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_UIMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeAnimation = ::RPG::Client::RPGFadeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeAnimation { static constexpr ::std::uintptr_t rva = 0xF7F62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeAnimation"; using Fn = Fn_get_FadeAnimation; };
    ::RPG::Client::RPGFadeAnimation* get_FadeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_FADEANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RPGFadeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_FADEANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InControlEvent = ::RPG::Client::MonoInControlEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InControlEvent { static constexpr ::std::uintptr_t rva = 0xF7F6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InControlEvent"; using Fn = Fn_get_InControlEvent; };
    ::RPG::Client::MonoInControlEvent* get_InControlEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_INCONTROLEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoInControlEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_INCONTROLEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloseWhenPhaseChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseWhenPhaseChanged { static constexpr ::std::uintptr_t rva = 0xF7F6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseWhenPhaseChanged"; using Fn = Fn_get_CloseWhenPhaseChanged; };
    ::System::Boolean get_CloseWhenPhaseChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_CLOSEWHENPHASECHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_CLOSEWHENPHASECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseWhenPhaseChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseWhenPhaseChanged { static constexpr ::std::uintptr_t rva = 0xF7F63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseWhenPhaseChanged"; using Fn = Fn_set_CloseWhenPhaseChanged; };
    ::System::Void set_CloseWhenPhaseChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_CLOSEWHENPHASECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_CLOSEWHENPHASECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHideCursor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHideCursor { static constexpr ::std::uintptr_t rva = 0xF7F6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHideCursor"; using Fn = Fn_get_IsHideCursor; };
    ::System::Boolean get_IsHideCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISHIDECURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISHIDECURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHideCursor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHideCursor { static constexpr ::std::uintptr_t rva = 0xF7F6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHideCursor"; using Fn = Fn_set_IsHideCursor; };
    ::System::Void set_IsHideCursor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISHIDECURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISHIDECURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRespEsc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRespEsc { static constexpr ::std::uintptr_t rva = 0xF7F64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRespEsc"; using Fn = Fn_get_IsRespEsc; };
    ::System::Boolean get_IsRespEsc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISRESPESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISRESPESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRespEsc = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRespEsc { static constexpr ::std::uintptr_t rva = 0xF7F6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRespEsc"; using Fn = Fn_set_IsRespEsc; };
    ::System::Void set_IsRespEsc(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISRESPESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISRESPESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRepeatableOpenDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRepeatableOpenDialog { static constexpr ::std::uintptr_t rva = 0xF7F6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRepeatableOpenDialog"; using Fn = Fn_get_IsRepeatableOpenDialog; };
    ::System::Boolean get_IsRepeatableOpenDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISREPEATABLEOPENDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISREPEATABLEOPENDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRepeatableOpenDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRepeatableOpenDialog { static constexpr ::std::uintptr_t rva = 0xF7F65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRepeatableOpenDialog"; using Fn = Fn_set_IsRepeatableOpenDialog; };
    ::System::Void set_IsRepeatableOpenDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISREPEATABLEOPENDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISREPEATABLEOPENDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFocusable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocusable { static constexpr ::std::uintptr_t rva = 0xF7F6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFocusable"; using Fn = Fn_get_IsFocusable; };
    ::System::Boolean get_IsFocusable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISFOCUSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISFOCUSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFocusable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFocusable { static constexpr ::std::uintptr_t rva = 0xF7F6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFocusable"; using Fn = Fn_set_IsFocusable; };
    ::System::Void set_IsFocusable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISFOCUSABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISFOCUSABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0xF7F66A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::System::Boolean get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFocused() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsToNextZoomByConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsToNextZoomByConfirm { static constexpr ::std::uintptr_t rva = 0xF7F6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsToNextZoomByConfirm"; using Fn = Fn_get_IsToNextZoomByConfirm; };
    ::System::Boolean get_IsToNextZoomByConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISTONEXTZOOMBYCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISTONEXTZOOMBYCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsToNextZoomByConfirm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsToNextZoomByConfirm { static constexpr ::std::uintptr_t rva = 0xF7F67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsToNextZoomByConfirm"; using Fn = Fn_set_IsToNextZoomByConfirm; };
    ::System::Void set_IsToNextZoomByConfirm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISTONEXTZOOMBYCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISTONEXTZOOMBYCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToNextZoomLeftStickType = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToNextZoomLeftStickType { static constexpr ::std::uintptr_t rva = 0xF7F6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToNextZoomLeftStickType"; using Fn = Fn_get_ToNextZoomLeftStickType; };
    ::InControl::InputControlType get_ToNextZoomLeftStickType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TONEXTZOOMLEFTSTICKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TONEXTZOOMLEFTSTICKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToNextZoomLeftStickType = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_ToNextZoomLeftStickType { static constexpr ::std::uintptr_t rva = 0xF7F6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToNextZoomLeftStickType"; using Fn = Fn_set_ToNextZoomLeftStickType; };
    ::System::Void set_ToNextZoomLeftStickType(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_TONEXTZOOMLEFTSTICKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_TONEXTZOOMLEFTSTICKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToNextZoomDPadType = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToNextZoomDPadType { static constexpr ::std::uintptr_t rva = 0xF7F68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToNextZoomDPadType"; using Fn = Fn_get_ToNextZoomDPadType; };
    ::InControl::InputControlType get_ToNextZoomDPadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TONEXTZOOMDPADTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TONEXTZOOMDPADTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToNextZoomDPadType = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_ToNextZoomDPadType { static constexpr ::std::uintptr_t rva = 0xF7F68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToNextZoomDPadType"; using Fn = Fn_set_ToNextZoomDPadType; };
    ::System::Void set_ToNextZoomDPadType(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_TONEXTZOOMDPADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_TONEXTZOOMDPADTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToPrevZoomLeftStickType = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToPrevZoomLeftStickType { static constexpr ::std::uintptr_t rva = 0xF7F6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToPrevZoomLeftStickType"; using Fn = Fn_get_ToPrevZoomLeftStickType; };
    ::InControl::InputControlType get_ToPrevZoomLeftStickType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TOPREVZOOMLEFTSTICKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TOPREVZOOMLEFTSTICKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToPrevZoomLeftStickType = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_ToPrevZoomLeftStickType { static constexpr ::std::uintptr_t rva = 0xF7F6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToPrevZoomLeftStickType"; using Fn = Fn_set_ToPrevZoomLeftStickType; };
    ::System::Void set_ToPrevZoomLeftStickType(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_TOPREVZOOMLEFTSTICKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_TOPREVZOOMLEFTSTICKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToPrevZoomDPadType = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToPrevZoomDPadType { static constexpr ::std::uintptr_t rva = 0xF7F69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToPrevZoomDPadType"; using Fn = Fn_get_ToPrevZoomDPadType; };
    ::InControl::InputControlType get_ToPrevZoomDPadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TOPREVZOOMDPADTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TOPREVZOOMDPADTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToPrevZoomDPadType = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_ToPrevZoomDPadType { static constexpr ::std::uintptr_t rva = 0xF7F6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToPrevZoomDPadType"; using Fn = Fn_set_ToPrevZoomDPadType; };
    ::System::Void set_ToPrevZoomDPadType(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_TOPREVZOOMDPADTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_TOPREVZOOMDPADTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableMultiTouch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableMultiTouch { static constexpr ::std::uintptr_t rva = 0xF7F6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableMultiTouch"; using Fn = Fn_get_DisableMultiTouch; };
    ::System::Boolean get_DisableMultiTouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_DISABLEMULTITOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_DISABLEMULTITOUCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableMultiTouch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableMultiTouch { static constexpr ::std::uintptr_t rva = 0xF7F6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableMultiTouch"; using Fn = Fn_set_DisableMultiTouch; };
    ::System::Void set_DisableMultiTouch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_DISABLEMULTITOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_DISABLEMULTITOUCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockWhenAsyncLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockWhenAsyncLoad { static constexpr ::std::uintptr_t rva = 0xF7F6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockWhenAsyncLoad"; using Fn = Fn_get_BlockWhenAsyncLoad; };
    ::System::Boolean get_BlockWhenAsyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_BLOCKWHENASYNCLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_BLOCKWHENASYNCLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockWhenAsyncLoad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockWhenAsyncLoad { static constexpr ::std::uintptr_t rva = 0xF7F6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockWhenAsyncLoad"; using Fn = Fn_set_BlockWhenAsyncLoad; };
    ::System::Void set_BlockWhenAsyncLoad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_BLOCKWHENASYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_BLOCKWHENASYNCLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTransparent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTransparent { static constexpr ::std::uintptr_t rva = 0xF7F6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTransparent"; using Fn = Fn_get_IsTransparent; };
    ::System::Boolean get_IsTransparent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_ISTRANSPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_ISTRANSPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTransparent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTransparent { static constexpr ::std::uintptr_t rva = 0xF7F6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTransparent"; using Fn = Fn_set_IsTransparent; };
    ::System::Void set_IsTransparent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_ISTRANSPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_ISTRANSPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Transition = ::RPG::Client::UIController__TransitionStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transition { static constexpr ::std::uintptr_t rva = 0xF7F6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transition"; using Fn = Fn_get_Transition; };
    ::RPG::Client::UIController__TransitionStyle get_Transition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_TRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController__TransitionStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_TRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transition = ::System::Void (*)(void*, ::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_set_Transition { static constexpr ::std::uintptr_t rva = 0xF7F6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transition"; using Fn = Fn_set_Transition; };
    ::System::Void set_Transition(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_TRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_TRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewCacheType = ::RPG::Client::ViewCacheType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewCacheType { static constexpr ::std::uintptr_t rva = 0xF7F6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewCacheType"; using Fn = Fn_get_ViewCacheType; };
    ::RPG::Client::ViewCacheType get_ViewCacheType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_VIEWCACHETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ViewCacheType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_VIEWCACHETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewCacheType = ::System::Void (*)(void*, ::RPG::Client::ViewCacheType, const ::MethodInfo*);
    struct Hook_set_ViewCacheType { static constexpr ::std::uintptr_t rva = 0xF7F6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewCacheType"; using Fn = Fn_set_ViewCacheType; };
    ::System::Void set_ViewCacheType(::RPG::Client::ViewCacheType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_VIEWCACHETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ViewCacheType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_VIEWCACHETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::RPG::Client::UIPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF7F6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::RPG::Client::UIPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::RPG::Client::UIPriority, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xF7F6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::RPG::Client::UIPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PauseGameMode = ::RPG::Client::PauseGameMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseGameMode { static constexpr ::std::uintptr_t rva = 0xF7F6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseGameMode"; using Fn = Fn_get_PauseGameMode; };
    ::RPG::Client::PauseGameMode get_PauseGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_PAUSEGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PauseGameMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_PAUSEGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PauseGameMode = ::System::Void (*)(void*, ::RPG::Client::PauseGameMode, const ::MethodInfo*);
    struct Hook_set_PauseGameMode { static constexpr ::std::uintptr_t rva = 0xF7F6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseGameMode"; using Fn = Fn_set_PauseGameMode; };
    ::System::Void set_PauseGameMode(::RPG::Client::PauseGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_PAUSEGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PauseGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_PAUSEGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Guid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_Guid { static constexpr ::std::uintptr_t rva = 0xF7F6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Guid"; using Fn = Fn_get_Guid; };
    ::System::Guid get_Guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Guid = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_Guid { static constexpr ::std::uintptr_t rva = 0xF7F6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Guid"; using Fn = Fn_set_Guid; };
    ::System::Void set_Guid(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SET_GUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SET_GUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrViewStateString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrViewStateString { static constexpr ::std::uintptr_t rva = 0xF7F6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrViewStateString"; using Fn = Fn_get_CurrViewStateString; };
    ::System::String* get_CurrViewStateString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_CURRVIEWSTATESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_CURRVIEWSTATESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetViewScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetViewScale { static constexpr ::std::uintptr_t rva = 0xF7F6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewScale"; using Fn = Fn_SetViewScale; };
    ::System::Void SetViewScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETVIEWSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETVIEWSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetViewAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetViewAlpha { static constexpr ::std::uintptr_t rva = 0xF7F6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewAlpha"; using Fn = Fn_SetViewAlpha; };
    ::System::Void SetViewAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETVIEWALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETVIEWALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayEntranceAnim = ::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryPlayEntranceAnim { static constexpr ::std::uintptr_t rva = 0xF7F6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayEntranceAnim"; using Fn = Fn_TryPlayEntranceAnim; };
    ::RPG::Client::Promises::Promise* TryPlayEntranceAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYPLAYENTRANCEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYPLAYENTRANCEANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryStopEntranceAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryStopEntranceAnim { static constexpr ::std::uintptr_t rva = 0xF7F7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStopEntranceAnim"; using Fn = Fn_TryStopEntranceAnim; };
    ::System::Void TryStopEntranceAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYSTOPENTRANCEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYSTOPENTRANCEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayExitAnim = ::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryPlayExitAnim { static constexpr ::std::uintptr_t rva = 0xF7F76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayExitAnim"; using Fn = Fn_TryPlayExitAnim; };
    ::RPG::Client::Promises::Promise* TryPlayExitAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYPLAYEXITANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYPLAYEXITANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryStopExitAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryStopExitAnim { static constexpr ::std::uintptr_t rva = 0xF7F71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStopExitAnim"; using Fn = Fn_TryStopExitAnim; };
    ::System::Void TryStopExitAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYSTOPEXITANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYSTOPEXITANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeInDuration = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FadeInDuration { static constexpr ::std::uintptr_t rva = 0xF7CF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeInDuration"; using Fn = Fn_FadeInDuration; };
    ::System::Single FadeInDuration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_FADEINDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_FADEINDURATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeOutDuration = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FadeOutDuration { static constexpr ::std::uintptr_t rva = 0xF7CF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutDuration"; using Fn = Fn_FadeOutDuration; };
    ::System::Single FadeOutDuration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_FADEOUTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_FADEOUTDURATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntranceBlockTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntranceBlockTime { static constexpr ::std::uintptr_t rva = 0xF7F79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntranceBlockTime"; using Fn = Fn_GetEntranceBlockTime; };
    ::System::Single GetEntranceBlockTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GETENTRANCEBLOCKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GETENTRANCEBLOCKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBlockDuringExitAnimPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBlockDuringExitAnimPlaying { static constexpr ::std::uintptr_t rva = 0xF7F7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlockDuringExitAnimPlaying"; using Fn = Fn_IsBlockDuringExitAnimPlaying; };
    ::System::Boolean IsBlockDuringExitAnimPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISBLOCKDURINGEXITANIMPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISBLOCKDURINGEXITANIMPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlayEnterSound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayEnterSound { static constexpr ::std::uintptr_t rva = 0xF7F7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayEnterSound"; using Fn = Fn_TryPlayEnterSound; };
    ::System::Void TryPlayEnterSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYPLAYENTERSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYPLAYENTERSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlayExitSound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayExitSound { static constexpr ::std::uintptr_t rva = 0xF7F2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayExitSound"; using Fn = Fn_TryPlayExitSound; };
    ::System::Void TryPlayExitSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYPLAYEXITSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYPLAYEXITSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayerRecursive = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLayerRecursive { static constexpr ::std::uintptr_t rva = 0xF7F7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerRecursive"; using Fn = Fn_SetLayerRecursive; };
    ::System::Void SetLayerRecursive(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETLAYERRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETLAYERRECURSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchToUILayer3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SwitchToUILayer3 { static constexpr ::std::uintptr_t rva = 0xF7F7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToUILayer3"; using Fn = Fn_SwitchToUILayer3; };
    ::System::Void SwitchToUILayer3(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SWITCHTOUILAYER3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SWITCHTOUILAYER3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFlagCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFlagCallback { static constexpr ::std::uintptr_t rva = 0xF7F7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlagCallback"; using Fn = Fn_SetFlagCallback; };
    ::System::Void SetFlagCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETFLAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETFLAGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AssetLoaderFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AssetLoaderFinish { static constexpr ::std::uintptr_t rva = 0xF7F7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssetLoaderFinish"; using Fn = Fn_AssetLoaderFinish; };
    ::System::Boolean AssetLoaderFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASSETLOADERFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASSETLOADERFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JoinExit = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_JoinExit { static constexpr ::std::uintptr_t rva = 0xF7F7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinExit"; using Fn = Fn_JoinExit; };
    ::System::Void JoinExit(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_JOINEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_JOINEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JoinExitPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_JoinExitPromise { static constexpr ::std::uintptr_t rva = 0xF7F7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinExitPromise"; using Fn = Fn_JoinExitPromise; };
    ::RPG::Client::Promises::Promise* JoinExitPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_JOINEXITPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_JOINEXITPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JoinLoad = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_JoinLoad { static constexpr ::std::uintptr_t rva = 0xF7F7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinLoad"; using Fn = Fn_JoinLoad; };
    ::System::Void JoinLoad(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_JOINLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_JOINLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InstantiateObject = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiateObject { static constexpr ::std::uintptr_t rva = 0xF7F7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateObject"; using Fn = Fn_InstantiateObject; };
    ::UnityEngine::GameObject* InstantiateObject(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_INSTANTIATEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_INSTANTIATEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncLoadPrefab = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xF7F8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadPrefab"; using Fn = Fn_SyncLoadPrefab; };
    ::UnityEngine::GameObject* SyncLoadPrefab(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SYNCLOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SYNCLOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadPrefab = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AsyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xF7F8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadPrefab"; using Fn = Fn_AsyncLoadPrefab; };
    ::RPG::Client::UIAsyncPrefabLoaderProxy* AsyncLoadPrefab(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyGameObject { static constexpr ::std::uintptr_t rva = 0xF7F8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameObject"; using Fn = Fn_DestroyGameObject; };
    ::System::Void DestroyGameObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DESTROYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DESTROYGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnNetworkReconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xF7F84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNetworkReconnected"; using Fn = Fn_OnNetworkReconnected; };
    ::System::Void OnNetworkReconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCapture = ::RPG::Client::UIFrameCapture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCapture { static constexpr ::std::uintptr_t rva = 0xF7F8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCapture"; using Fn = Fn_GetCapture; };
    ::RPG::Client::UIFrameCapture* GetCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GETCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFrameCapture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GETCAPTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeFind = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SafeFind { static constexpr ::std::uintptr_t rva = 0xF7F8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeFind"; using Fn = Fn_m_SafeFind; };
    ::UnityEngine::Transform* m_SafeFind(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SAFEFIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SAFEFIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DisposeChild = ::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_DisposeChild { static constexpr ::std::uintptr_t rva = 0xF7F8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeChild"; using Fn = Fn_DisposeChild; };
    ::System::Void DisposeChild(::FMPCODLIOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DISPOSECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DISPOSECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddChild = ::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_m_AddChild { static constexpr ::std::uintptr_t rva = 0xF7F8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChild"; using Fn = Fn_m_AddChild; };
    ::System::Void m_AddChild(::FMPCODLIOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChildDialogClose = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_OnChildDialogClose { static constexpr ::std::uintptr_t rva = 0xF7F33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChildDialogClose"; using Fn = Fn_m_OnChildDialogClose; };
    ::System::Void m_OnChildDialogClose(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONCHILDDIALOGCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONCHILDDIALOGCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSiblingDialogExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSiblingDialogExit { static constexpr ::std::uintptr_t rva = 0xF7F8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSiblingDialogExit"; using Fn = Fn_m_OnSiblingDialogExit; };
    ::System::Void m_OnSiblingDialogExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONSIBLINGDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONSIBLINGDIALOGEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadView { static constexpr ::std::uintptr_t rva = 0xF7F13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AsyncLoadView"; using Fn = Fn_m_AsyncLoadView; };
    ::System::Void m_AsyncLoadView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ASYNCLOADVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ASYNCLOADVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAsyncLoadViewEnd = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadViewEnd { static constexpr ::std::uintptr_t rva = 0xF7F8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadViewEnd"; using Fn = Fn_m_OnAsyncLoadViewEnd; };
    ::System::Void m_OnAsyncLoadViewEnd(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONASYNCLOADVIEWEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONASYNCLOADVIEWEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadView { static constexpr ::std::uintptr_t rva = 0xF7F0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadView"; using Fn = Fn_m_LoadView; };
    ::System::Void m_LoadView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_LOADVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_LOADVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AfterViewLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AfterViewLoaded { static constexpr ::std::uintptr_t rva = 0xF7F8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterViewLoaded"; using Fn = Fn_m_AfterViewLoaded; };
    ::System::Void m_AfterViewLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_AFTERVIEWLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_AFTERVIEWLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitPreloadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitPreloadFinish { static constexpr ::std::uintptr_t rva = 0xF7F9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitPreloadFinish"; using Fn = Fn_m_WaitPreloadFinish; };
    ::System::Void m_WaitPreloadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_WAITPRELOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_WAITPRELOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreloadAssetsLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPreloadAssetsLoaded { static constexpr ::std::uintptr_t rva = 0xF7F93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreloadAssetsLoaded"; using Fn = Fn_m_OnPreloadAssetsLoaded; };
    ::System::Void m_OnPreloadAssetsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONPRELOADASSETSLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONPRELOADASSETSLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResoleViewLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResoleViewLoad { static constexpr ::std::uintptr_t rva = 0xF7F9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResoleViewLoad"; using Fn = Fn_m_ResoleViewLoad; };
    ::System::Void m_ResoleViewLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_RESOLEVIEWLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_RESOLEVIEWLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostProcessSetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostProcessSetupView { static constexpr ::std::uintptr_t rva = 0xF7F95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostProcessSetupView"; using Fn = Fn_m_PostProcessSetupView; };
    ::System::Void m_PostProcessSetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_POSTPROCESSSETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_POSTPROCESSSETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindView = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_BindView { static constexpr ::std::uintptr_t rva = 0xF7F8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindView"; using Fn = Fn_m_BindView; };
    ::System::Void m_BindView(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BINDVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyViewObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyViewObject { static constexpr ::std::uintptr_t rva = 0xF7F5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyViewObject"; using Fn = Fn_m_DestroyViewObject; };
    ::System::Void m_DestroyViewObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DESTROYVIEWOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DESTROYVIEWOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeCapturedFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeCapturedFrame { static constexpr ::std::uintptr_t rva = 0xF7F58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeCapturedFrame"; using Fn = Fn_m_DisposeCapturedFrame; };
    ::System::Void m_DisposeCapturedFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DISPOSECAPTUREDFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DISPOSECAPTUREDFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoSetViewActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoSetViewActive { static constexpr ::std::uintptr_t rva = 0xF7F97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSetViewActive"; using Fn = Fn_m_DoSetViewActive; };
    ::System::Void m_DoSetViewActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DOSETVIEWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DOSETVIEWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCurrViewState = ::System::Void (*)(void*, ::RPG::Client::UIController__ViewState, const ::MethodInfo*);
    struct Hook_m_SetCurrViewState { static constexpr ::std::uintptr_t rva = 0xF7F0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurrViewState"; using Fn = Fn_m_SetCurrViewState; };
    ::System::Void m_SetCurrViewState(::RPG::Client::UIController__ViewState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETCURRVIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController__ViewState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETCURRVIEWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitInControlEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitInControlEvent { static constexpr ::std::uintptr_t rva = 0xF7F9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitInControlEvent"; using Fn = Fn_m_InitInControlEvent; };
    ::System::Void m_InitInControlEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_INITINCONTROLEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_INITINCONTROLEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleInControlExit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleInControlExit { static constexpr ::std::uintptr_t rva = 0xF7F9820u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_HandleInControlExit"; using Fn = Fn_m_HandleInControlExit; };
    ::System::Boolean m_HandleInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_HANDLEINCONTROLEXIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_HANDLEINCONTROLEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_HandleInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_InitializeUINavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeUINavigation { static constexpr ::std::uintptr_t rva = 0xF7F9910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_InitializeUINavigation"; using Fn = Fn_m_InitializeUINavigation; };
    ::System::Void m_InitializeUINavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_INITIALIZEUINAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_INITIALIZEUINAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitializeUINavigation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_UseNavigationZoneManager = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UseNavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xF7F9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UseNavigationZoneManager"; using Fn = Fn_m_UseNavigationZoneManager; };
    ::System::Boolean m_UseNavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_USENAVIGATIONZONEMANAGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_USENAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddDisplayCmpt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddDisplayCmpt { static constexpr ::std::uintptr_t rva = 0xF7F9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddDisplayCmpt"; using Fn = Fn_m_TryAddDisplayCmpt; };
    ::System::Void m_TryAddDisplayCmpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYADDDISPLAYCMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYADDDISPLAYCMPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCacheAnimInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCacheAnimInfo { static constexpr ::std::uintptr_t rva = 0xF7F9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCacheAnimInfo"; using Fn = Fn_m_TryCacheAnimInfo; };
    ::System::Void m_TryCacheAnimInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYCACHEANIMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYCACHEANIMINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddAnimationEvent = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_m_TryAddAnimationEvent { static constexpr ::std::uintptr_t rva = 0xF7F9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddAnimationEvent"; using Fn = Fn_m_TryAddAnimationEvent; };
    ::System::Void m_TryAddAnimationEvent(::System::String* a1, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TRYADDANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TRYADDANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CorrectFadeInAnimName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CorrectFadeInAnimName { static constexpr ::std::uintptr_t rva = 0xF7FA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CorrectFadeInAnimName"; using Fn = Fn_m_CorrectFadeInAnimName; };
    ::System::String* m_CorrectFadeInAnimName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CORRECTFADEINANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CORRECTFADEINANIMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CorrectFadeOutAnimName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CorrectFadeOutAnimName { static constexpr ::std::uintptr_t rva = 0xF7FA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CorrectFadeOutAnimName"; using Fn = Fn_m_CorrectFadeOutAnimName; };
    ::System::String* m_CorrectFadeOutAnimName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CORRECTFADEOUTANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CORRECTFADEOUTANIMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CustomFadeInAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomFadeInAnimClipName { static constexpr ::std::uintptr_t rva = 0xF7FA3C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_CustomFadeInAnimClipName"; using Fn = Fn_m_CustomFadeInAnimClipName; };
    ::System::String* m_CustomFadeInAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CUSTOMFADEINANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CUSTOMFADEINANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_CustomFadeInAnimClipName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_CustomFadeOutAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomFadeOutAnimClipName { static constexpr ::std::uintptr_t rva = 0xF7FA410u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_CustomFadeOutAnimClipName"; using Fn = Fn_m_CustomFadeOutAnimClipName; };
    ::System::String* m_CustomFadeOutAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CUSTOMFADEOUTANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CUSTOMFADEOUTANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_CustomFadeOutAnimClipName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_EntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xF7FA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EntranceAnimEnd"; using Fn = Fn_m_EntranceAnimEnd; };
    ::System::Void m_EntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitAnimEnd { static constexpr ::std::uintptr_t rva = 0xF7FA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitAnimEnd"; using Fn = Fn_m_ExitAnimEnd; };
    ::System::Void m_ExitAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_EXITANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_EXITANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CacheUIMetaInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CacheUIMetaInfo { static constexpr ::std::uintptr_t rva = 0xF7FA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheUIMetaInfo"; using Fn = Fn_m_CacheUIMetaInfo; };
    ::System::Void m_CacheUIMetaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CACHEUIMETAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CACHEUIMETAINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAllAssetsLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllAssetsLoaded { static constexpr ::std::uintptr_t rva = 0xF7FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllAssetsLoaded"; using Fn = Fn_m_OnAllAssetsLoaded; };
    ::System::Void m_OnAllAssetsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONALLASSETSLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONALLASSETSLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEntered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntered { static constexpr ::std::uintptr_t rva = 0xF7FA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntered"; using Fn = Fn_m_OnEntered; };
    ::System::Void m_OnEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONENTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CombinePendingPromise = ::RPG::Client::Promises::Promise* (*)(::RPG::Client::Promises::Promise*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_CombinePendingPromise { static constexpr ::std::uintptr_t rva = 0xF7FA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CombinePendingPromise"; using Fn = Fn_m_CombinePendingPromise; };
    static ::RPG::Client::Promises::Promise* m_CombinePendingPromise(::RPG::Client::Promises::Promise* a1, ::RPG::Client::Promises::Promise* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_COMBINEPENDINGPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(::RPG::Client::Promises::Promise*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_COMBINEPENDINGPROMISE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnViewSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnViewSet { static constexpr ::std::uintptr_t rva = 0xF7FAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnViewSet"; using Fn = Fn_OnViewSet; };
    ::System::Void OnViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONVIEWSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONVIEWSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetViewActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetViewActive { static constexpr ::std::uintptr_t rva = 0xF7FAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewActive"; using Fn = Fn_SetViewActive; };
    ::System::Void SetViewActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETVIEWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETVIEWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnViewSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnViewSet { static constexpr ::std::uintptr_t rva = 0xF7FB030u; static constexpr int slot = 17; static constexpr ::std::string_view name = "_OnViewSet"; using Fn = Fn_m_OnViewSet; };
    ::System::Void m_OnViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONVIEWSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONVIEWSET_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnViewSet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_m_OnSetViewActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnSetViewActive { static constexpr ::std::uintptr_t rva = 0xF7FB100u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnSetViewActive"; using Fn = Fn_m_OnSetViewActive; };
    ::System::Void m_OnSetViewActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONSETVIEWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONSETVIEWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSetViewActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xF7FB250u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xF7FB290u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_MuteHandler = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteHandler { static constexpr ::std::uintptr_t rva = 0xF7FB3D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MuteHandler"; using Fn = Fn_get_MuteHandler; };
    ::System::Boolean get_MuteHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_GET_MUTEHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_GET_MUTEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_MuteHandler() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_OnAfterViewLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAfterViewLoaded { static constexpr ::std::uintptr_t rva = 0xF7FB420u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_OnAfterViewLoaded"; using Fn = Fn_m_OnAfterViewLoaded; };
    ::System::Void m_OnAfterViewLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONAFTERVIEWLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONAFTERVIEWLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnAfterViewLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xF7FB650u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xF7FB6B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_BeforeLoadView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeLoadView { static constexpr ::std::uintptr_t rva = 0xF7FB780u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_BeforeLoadView"; using Fn = Fn_m_BeforeLoadView; };
    ::System::Void m_BeforeLoadView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_BEFORELOADVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_BEFORELOADVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_BeforeLoadView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xF7FB7C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xF7FB800u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF7FB840u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xF7FB880u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnEntranceAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEntranceAnimEnd { static constexpr ::std::uintptr_t rva = 0xF7FB8C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "_OnEntranceAnimEnd"; using Fn = Fn_m_OnEntranceAnimEnd; };
    ::System::Void m_OnEntranceAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONENTRANCEANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONENTRANCEANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEntranceAnimEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_m_OnExitAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitAnimEnd { static constexpr ::std::uintptr_t rva = 0xF7FB900u; static constexpr int slot = 31; static constexpr ::std::string_view name = "_OnExitAnimEnd"; using Fn = Fn_m_OnExitAnimEnd; };
    ::System::Void m_OnExitAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONEXITANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONEXITANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitAnimEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_m_OnEnterTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterTransitionEnd { static constexpr ::std::uintptr_t rva = 0xF7FB940u; static constexpr int slot = 32; static constexpr ::std::string_view name = "_OnEnterTransitionEnd"; using Fn = Fn_m_OnEnterTransitionEnd; };
    ::System::Void m_OnEnterTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONENTERTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONENTERTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnterTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_m_OnExitTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitTransitionEnd { static constexpr ::std::uintptr_t rva = 0xF7FB980u; static constexpr int slot = 33; static constexpr ::std::string_view name = "_OnExitTransitionEnd"; using Fn = Fn_m_OnExitTransitionEnd; };
    ::System::Void m_OnExitTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONEXITTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONEXITTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_m_DoOnChildDialogOpen = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DoOnChildDialogOpen { static constexpr ::std::uintptr_t rva = 0xF7FB9C0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "_DoOnChildDialogOpen"; using Fn = Fn_m_DoOnChildDialogOpen; };
    ::System::Void m_DoOnChildDialogOpen(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DOONCHILDDIALOGOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DOONCHILDDIALOGOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoOnChildDialogOpen(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_m_DoOnChildDialogClose = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DoOnChildDialogClose { static constexpr ::std::uintptr_t rva = 0xF7FBA10u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_DoOnChildDialogClose"; using Fn = Fn_m_DoOnChildDialogClose; };
    ::System::Void m_DoOnChildDialogClose(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DOONCHILDDIALOGCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DOONCHILDDIALOGCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoOnChildDialogClose(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_OnAllResourcesLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllResourcesLoaded { static constexpr ::std::uintptr_t rva = 0xF7FBA60u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_OnAllResourcesLoaded"; using Fn = Fn_m_OnAllResourcesLoaded; };
    ::System::Void m_OnAllResourcesLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONALLRESOURCESLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONALLRESOURCESLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnAllResourcesLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xF7FBAA0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_m_OnExitPreStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPreStep { static constexpr ::std::uintptr_t rva = 0xF7FBAE0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnExitPreStep"; using Fn = Fn_m_OnExitPreStep; };
    ::System::Void m_OnExitPreStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONEXITPRESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONEXITPRESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitPreStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xF7FBB20u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_OnActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnActiveChange { static constexpr ::std::uintptr_t rva = 0xF7FBB60u; static constexpr int slot = 40; static constexpr ::std::string_view name = "_OnActiveChange"; using Fn = Fn_m_OnActiveChange; };
    ::System::Void m_OnActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActiveChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_m_OnInputDeviceSwitch = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceSwitch { static constexpr ::std::uintptr_t rva = 0xF7FBBB0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "_OnInputDeviceSwitch"; using Fn = Fn_m_OnInputDeviceSwitch; };
    ::System::Void m_OnInputDeviceSwitch(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINPUTDEVICESWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINPUTDEVICESWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInputDeviceSwitch(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_m_EnableAsyncInstantiate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableAsyncInstantiate { static constexpr ::std::uintptr_t rva = 0xF7FBC00u; static constexpr int slot = 42; static constexpr ::std::string_view name = "_EnableAsyncInstantiate"; using Fn = Fn_m_EnableAsyncInstantiate; };
    ::System::Boolean m_EnableAsyncInstantiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ENABLEASYNCINSTANTIATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ENABLEASYNCINSTANTIATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_EnableAsyncInstantiate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_m_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF7FBC40u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnReconnect"; using Fn = Fn_m_OnReconnect; };
    ::System::Void m_OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xF7FBC80u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnInControlExit"; using Fn = Fn_OnInControlExit; };
    ::System::Void OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_OnInControlInputSwitch = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_OnInControlInputSwitch { static constexpr ::std::uintptr_t rva = 0xF7FBCD0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnInControlInputSwitch"; using Fn = Fn_OnInControlInputSwitch; };
    ::System::Void OnInControlInputSwitch(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTROLINPUTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTROLINPUTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlInputSwitch(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_OnReturnToTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturnToTop { static constexpr ::std::uintptr_t rva = 0xF7FBE80u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnReturnToTop"; using Fn = Fn_OnReturnToTop; };
    ::System::Void OnReturnToTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONRETURNTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONRETURNTOTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturnToTop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnEnterTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterTransitionEnd { static constexpr ::std::uintptr_t rva = 0xF7FBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterTransitionEnd"; using Fn = Fn_OnEnterTransitionEnd; };
    ::System::Void OnEnterTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONENTERTRANSITIONEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONENTERTRANSITIONEND_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitTransitionEnd { static constexpr ::std::uintptr_t rva = 0xF7FBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitTransitionEnd"; using Fn = Fn_OnExitTransitionEnd; };
    ::System::Void OnExitTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONEXITTRANSITIONEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONEXITTRANSITIONEND_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGotFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGotFocus { static constexpr ::std::uintptr_t rva = 0xF7FC090u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnGotFocus"; using Fn = Fn_OnGotFocus; };
    ::System::Void OnGotFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONGOTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONGOTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGotFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_OnLostFocus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLostFocus { static constexpr ::std::uintptr_t rva = 0xF7FC1F0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnLostFocus"; using Fn = Fn_OnLostFocus; };
    ::System::Void OnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONLOSTFOCUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLostFocus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_OnEnterByGamePad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterByGamePad { static constexpr ::std::uintptr_t rva = 0xF7FC290u; static constexpr int slot = 49; static constexpr ::std::string_view name = "OnEnterByGamePad"; using Fn = Fn_OnEnterByGamePad; };
    ::System::Void OnEnterByGamePad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONENTERBYGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONENTERBYGAMEPAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterByGamePad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_OnBackPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xF7FC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackPressed"; using Fn = Fn_OnBackPressed; };
    ::System::Void OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONBACKPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONBACKPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearSelectedGameObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearSelectedGameObject { static constexpr ::std::uintptr_t rva = 0xF7FC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSelectedGameObject"; using Fn = Fn_m_ClearSelectedGameObject; };
    ::System::Void m_ClearSelectedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_CLEARSELECTEDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_CLEARSELECTEDGAMEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInControlClick = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_OnInControlClick { static constexpr ::std::uintptr_t rva = 0xF7FC330u; static constexpr int slot = 50; static constexpr ::std::string_view name = "OnInControlClick"; using Fn = Fn_OnInControlClick; };
    ::System::Void OnInControlClick(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTROLCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTROLCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlClick(::InControl::InputControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_OnInControReleased = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*);
    struct Hook_OnInControReleased { static constexpr ::std::uintptr_t rva = 0xF7FC400u; static constexpr int slot = 51; static constexpr ::std::string_view name = "OnInControReleased"; using Fn = Fn_OnInControReleased; };
    ::System::Void OnInControReleased(::InControl::InputControlType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTRORELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTRORELEASED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControReleased(::InControl::InputControlType a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2);
    }
    using Fn_OnInControlPress = ::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*);
    struct Hook_OnInControlPress { static constexpr ::std::uintptr_t rva = 0xF7FC500u; static constexpr int slot = 52; static constexpr ::std::string_view name = "OnInControlPress"; using Fn = Fn_OnInControlPress; };
    ::System::Void OnInControlPress(::InControl::InputControlType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTROLPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTROLPRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlPress(::InControl::InputControlType a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_OnInControlActionClick = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInControlActionClick { static constexpr ::std::uintptr_t rva = 0xF7FC600u; static constexpr int slot = 53; static constexpr ::std::string_view name = "OnInControlActionClick"; using Fn = Fn_OnInControlActionClick; };
    ::System::Void OnInControlActionClick(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTROLACTIONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTROLACTIONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlActionClick(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_OnInControlActionPress = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInControlActionPress { static constexpr ::std::uintptr_t rva = 0xF7FC650u; static constexpr int slot = 54; static constexpr ::std::string_view name = "OnInControlActionPress"; using Fn = Fn_OnInControlActionPress; };
    ::System::Void OnInControlActionPress(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONINCONTROLACTIONPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONINCONTROLACTIONPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlActionPress(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_OnKeyboardClick = ::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_OnKeyboardClick { static constexpr ::std::uintptr_t rva = 0xF7FC6A0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "OnKeyboardClick"; using Fn = Fn_OnKeyboardClick; };
    ::System::Void OnKeyboardClick(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONKEYBOARDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONKEYBOARDCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnKeyboardClick(::InControl::Key a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_OnEnterZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnEnterZoom { static constexpr ::std::uintptr_t rva = 0xF7FC6F0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "OnEnterZoom"; using Fn = Fn_OnEnterZoom; };
    ::System::Void OnEnterZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONENTERZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONENTERZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterZoom(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_OnExitZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnExitZoom { static constexpr ::std::uintptr_t rva = 0xF7FC740u; static constexpr int slot = 57; static constexpr ::std::string_view name = "OnExitZoom"; using Fn = Fn_OnExitZoom; };
    ::System::Void OnExitZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONEXITZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONEXITZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitZoom(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1);
    }
    using Fn_ToNextZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToNextZoom { static constexpr ::std::uintptr_t rva = 0xF7FC790u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ToNextZoom"; using Fn = Fn_ToNextZoom; };
    ::System::Void ToNextZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TONEXTZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TONEXTZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ToNextZoom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_ToPreZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToPreZoom { static constexpr ::std::uintptr_t rva = 0xF7FC7D0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ToPreZoom"; using Fn = Fn_ToPreZoom; };
    ::System::Void ToPreZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_TOPREZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_TOPREZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ToPreZoom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59);
    }
    using Fn_OnRightStickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRightStickRelease { static constexpr ::std::uintptr_t rva = 0xF7FC810u; static constexpr int slot = 60; static constexpr ::std::string_view name = "OnRightStickRelease"; using Fn = Fn_OnRightStickRelease; };
    ::System::Void OnRightStickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONRIGHTSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONRIGHTSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRightStickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60);
    }
    using Fn_OnLeftStickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeftStickRelease { static constexpr ::std::uintptr_t rva = 0xF7FC850u; static constexpr int slot = 61; static constexpr ::std::string_view name = "OnLeftStickRelease"; using Fn = Fn_OnLeftStickRelease; };
    ::System::Void OnLeftStickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONLEFTSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONLEFTSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLeftStickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_OnMouseWheelRoll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnMouseWheelRoll { static constexpr ::std::uintptr_t rva = 0xF7FC890u; static constexpr int slot = 62; static constexpr ::std::string_view name = "OnMouseWheelRoll"; using Fn = Fn_OnMouseWheelRoll; };
    ::System::Void OnMouseWheelRoll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ONMOUSEWHEELROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ONMOUSEWHEELROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMouseWheelRoll(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_IsPlayingEntranceAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlayingEntranceAnim { static constexpr ::std::uintptr_t rva = 0xF7FC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingEntranceAnim"; using Fn = Fn_IsPlayingEntranceAnim; };
    ::System::Boolean IsPlayingEntranceAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISPLAYINGENTRANCEANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISPLAYINGENTRANCEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlayingExitAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlayingExitAnim { static constexpr ::std::uintptr_t rva = 0xF7FCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingExitAnim"; using Fn = Fn_IsPlayingExitAnim; };
    ::System::Boolean IsPlayingExitAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISPLAYINGEXITANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISPLAYINGEXITANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlayingRootAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlayingRootAnim { static constexpr ::std::uintptr_t rva = 0xF7FCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingRootAnim"; using Fn = Fn_IsPlayingRootAnim; };
    ::System::Boolean IsPlayingRootAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ISPLAYINGROOTANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ISPLAYINGROOTANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHideNodeOnSharing = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_AddHideNodeOnSharing { static constexpr ::std::uintptr_t rva = 0xF7FCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHideNodeOnSharing"; using Fn = Fn_AddHideNodeOnSharing; };
    ::System::Void AddHideNodeOnSharing(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_ADDHIDENODEONSHARING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_ADDHIDENODEONSHARING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHideNodeOnSharing = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_RemoveHideNodeOnSharing { static constexpr ::std::uintptr_t rva = 0xF7FCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHideNodeOnSharing"; using Fn = Fn_RemoveHideNodeOnSharing; };
    ::System::Void RemoveHideNodeOnSharing(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_REMOVEHIDENODEONSHARING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_REMOVEHIDENODEONSHARING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestoryUIShareController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestoryUIShareController { static constexpr ::std::uintptr_t rva = 0xF7FCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestoryUIShareController"; using Fn = Fn_m_DestoryUIShareController; };
    ::System::Void m_DestoryUIShareController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICONTROLLER_DESTORYUISHARECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICONTROLLER_DESTORYUISHARECONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIController) == 0x198, "UIController size mismatch");
static_assert(offsetof(UIController, m_ClipNamesOfAnimationEvent) == 0x10, "UIController.m_ClipNamesOfAnimationEvent offset mismatch");
static_assert(offsetof(UIController, m_ChildDialogs_k_u_BackingField) == 0x18, "UIController.m_ChildDialogs_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_EnterCallback) == 0x20, "UIController.m_EnterCallback offset mismatch");
static_assert(offsetof(UIController, m_ExitCallback) == 0x28, "UIController.m_ExitCallback offset mismatch");
static_assert(offsetof(UIController, m_IndexedTickTree) == 0x30, "UIController.m_IndexedTickTree offset mismatch");
static_assert(offsetof(UIController, m_InControlClickEvents) == 0x38, "UIController.m_InControlClickEvents offset mismatch");
static_assert(offsetof(UIController, m_RootAnimation) == 0x40, "UIController.m_RootAnimation offset mismatch");
static_assert(offsetof(UIController, m_FadeAnimation) == 0x48, "UIController.m_FadeAnimation offset mismatch");
static_assert(offsetof(UIController, m_UIAdaptModifier) == 0x50, "UIController.m_UIAdaptModifier offset mismatch");
static_assert(offsetof(UIController, m_ButtonEvents) == 0x58, "UIController.m_ButtonEvents offset mismatch");
static_assert(offsetof(UIController, flagCallback) == 0x60, "UIController.flagCallback offset mismatch");
static_assert(offsetof(UIController, m_NavigationZoneManager) == 0x68, "UIController.m_NavigationZoneManager offset mismatch");
static_assert(offsetof(UIController, m_EntranceAnimPromise) == 0x70, "UIController.m_EntranceAnimPromise offset mismatch");
static_assert(offsetof(UIController, m_OnBackPressedDispatcher) == 0x78, "UIController.m_OnBackPressedDispatcher offset mismatch");
static_assert(offsetof(UIController, UIControllerName) == 0x80, "UIController.UIControllerName offset mismatch");
static_assert(offsetof(UIController, m_Parent_k_u_BackingField) == 0x88, "UIController.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_AssetLoader) == 0x90, "UIController.m_AssetLoader offset mismatch");
static_assert(offsetof(UIController, m_BindEventHandlers) == 0x98, "UIController.m_BindEventHandlers offset mismatch");
static_assert(offsetof(UIController, m_ViewSetPromise) == 0xA0, "UIController.m_ViewSetPromise offset mismatch");
static_assert(offsetof(UIController, _manuallyAddNotifyHandlers) == 0xA8, "UIController._manuallyAddNotifyHandlers offset mismatch");
static_assert(offsetof(UIController, m_MouseWheelRollEvents) == 0xB0, "UIController.m_MouseWheelRollEvents offset mismatch");
static_assert(offsetof(UIController, m_ViewTransform_k_u_BackingField) == 0xB8, "UIController.m_ViewTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_UIMeta) == 0xC0, "UIController.m_UIMeta offset mismatch");
static_assert(offsetof(UIController, m_JoinedExitPromise) == 0xC8, "UIController.m_JoinedExitPromise offset mismatch");
static_assert(offsetof(UIController, m_RootCanvasGroup_k_u_BackingField) == 0xD0, "UIController.m_RootCanvasGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_View2D) == 0xD8, "UIController.m_View2D offset mismatch");
static_assert(offsetof(UIController, m_FrameCapture) == 0xE0, "UIController.m_FrameCapture offset mismatch");
static_assert(offsetof(UIController, m_UIShareCmpt) == 0xE8, "UIController.m_UIShareCmpt offset mismatch");
static_assert(offsetof(UIController, m_PrefabLoader) == 0xF0, "UIController.m_PrefabLoader offset mismatch");
static_assert(offsetof(UIController, m_AnimationState) == 0xF8, "UIController.m_AnimationState offset mismatch");
static_assert(offsetof(UIController, m_ViewLoadPromise) == 0x100, "UIController.m_ViewLoadPromise offset mismatch");
static_assert(offsetof(UIController, m_JoinedLoadPromise) == 0x108, "UIController.m_JoinedLoadPromise offset mismatch");
static_assert(offsetof(UIController, m_BindNotifyHandlers) == 0x110, "UIController.m_BindNotifyHandlers offset mismatch");
static_assert(offsetof(UIController, m_InControlPressEvents) == 0x118, "UIController.m_InControlPressEvents offset mismatch");
static_assert(offsetof(UIController, m_InControlReleaseEvents) == 0x120, "UIController.m_InControlReleaseEvents offset mismatch");
static_assert(offsetof(UIController, m_AnimationEvent) == 0x128, "UIController.m_AnimationEvent offset mismatch");
static_assert(offsetof(UIController, m_ExitAnimPromise) == 0x130, "UIController.m_ExitAnimPromise offset mismatch");
static_assert(offsetof(UIController, m_ChildPanels) == 0x138, "UIController.m_ChildPanels offset mismatch");
static_assert(offsetof(UIController, m_InControlEvent) == 0x140, "UIController.m_InControlEvent offset mismatch");
static_assert(offsetof(UIController, UILayer) == 0x148, "UIController.UILayer offset mismatch");
static_assert(offsetof(UIController, m_CurrViewState) == 0x14C, "UIController.m_CurrViewState offset mismatch");
static_assert(offsetof(UIController, m_PauseGameMode_k_u_BackingField) == 0x150, "UIController.m_PauseGameMode_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_Priority_k_u_BackingField) == 0x154, "UIController.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_ToNextZoomLeftStickType) == 0x158, "UIController.m_ToNextZoomLeftStickType offset mismatch");
static_assert(offsetof(UIController, m_IsTransparent_k_u_BackingField) == 0x15C, "UIController.m_IsTransparent_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_Focusable) == 0x15D, "UIController.m_Focusable offset mismatch");
static_assert(offsetof(UIController, m_BlockWhenAsyncLoad_k_u_BackingField) == 0x15E, "UIController.m_BlockWhenAsyncLoad_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_IsRespEsc) == 0x15F, "UIController.m_IsRespEsc offset mismatch");
static_assert(offsetof(UIController, m_ToNextZoomDPadType) == 0x160, "UIController.m_ToNextZoomDPadType offset mismatch");
static_assert(offsetof(UIController, m_Index_k_u_BackingField) == 0x164, "UIController.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_ToPrevZoomDPadType) == 0x168, "UIController.m_ToPrevZoomDPadType offset mismatch");
static_assert(offsetof(UIController, m_IsViewActive) == 0x16C, "UIController.m_IsViewActive offset mismatch");
static_assert(offsetof(UIController, m_IsMuteHandlers) == 0x16D, "UIController.m_IsMuteHandlers offset mismatch");
static_assert(offsetof(UIController, m_ExitAfterTransition_k_u_BackingField) == 0x16E, "UIController.m_ExitAfterTransition_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_ViewCacheType_k_u_BackingField) == 0x170, "UIController.m_ViewCacheType_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_CloseWhenPhaseChanged) == 0x174, "UIController.m_CloseWhenPhaseChanged offset mismatch");
static_assert(offsetof(UIController, m_IsToNextZoomByConfirm) == 0x175, "UIController.m_IsToNextZoomByConfirm offset mismatch");
static_assert(offsetof(UIController, m_NeedChangeMouse_k_u_BackingField) == 0x176, "UIController.m_NeedChangeMouse_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_IsTickable) == 0x177, "UIController.m_IsTickable offset mismatch");
static_assert(offsetof(UIController, m_Guid_k_u_BackingField) == 0x178, "UIController.m_Guid_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_Transition_k_u_BackingField) == 0x188, "UIController.m_Transition_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_ToPrevZoomLeftStickType) == 0x18C, "UIController.m_ToPrevZoomLeftStickType offset mismatch");
static_assert(offsetof(UIController, m_IsHideCursor) == 0x190, "UIController.m_IsHideCursor offset mismatch");
static_assert(offsetof(UIController, m_IsExiting_k_u_BackingField) == 0x191, "UIController.m_IsExiting_k_u_BackingField offset mismatch");
static_assert(offsetof(UIController, m_IsRepeatableOpenDialog) == 0x192, "UIController.m_IsRepeatableOpenDialog offset mismatch");
static_assert(offsetof(UIController, m_DisableMultiTouch_k_u_BackingField) == 0x193, "UIController.m_DisableMultiTouch_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
