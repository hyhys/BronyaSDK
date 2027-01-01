#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMOHEHDKGPK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MockAnimatorRecordFlag.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEPIJBDIDIC.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorTransitionInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/MatchTargetWeightMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MOCKANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6BE20)
#define RPG_CLIENT_MOCKANIMATOR_GET_KEEPANIMATORCONTROLLERSTATEONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB60480)
#define RPG_CLIENT_MOCKANIMATOR_SET_KEEPANIMATORCONTROLLERSTATEONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB60510)
#define RPG_CLIENT_MOCKANIMATOR_GET_BODYROTATION_OFFSET UNITYSDK_OFFSET(0xEB605B0)
#define RPG_CLIENT_MOCKANIMATOR_SET_BODYROTATION_OFFSET UNITYSDK_OFFSET(0xEB60650)
#define RPG_CLIENT_MOCKANIMATOR_GET_BODYPOSITION_OFFSET UNITYSDK_OFFSET(0xEB606F0)
#define RPG_CLIENT_MOCKANIMATOR_SET_BODYPOSITION_OFFSET UNITYSDK_OFFSET(0xEB607A0)
#define RPG_CLIENT_MOCKANIMATOR_GET_HASTRANSFORMHIERARCHY_OFFSET UNITYSDK_OFFSET(0xEB60850)
#define RPG_CLIENT_MOCKANIMATOR_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xEB608E0)
#define RPG_CLIENT_MOCKANIMATOR_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xEB60970)
#define RPG_CLIENT_MOCKANIMATOR_GET_APPLYROOTMOTION_OFFSET UNITYSDK_OFFSET(0xEB60A10)
#define RPG_CLIENT_MOCKANIMATOR_SET_APPLYROOTMOTION_OFFSET UNITYSDK_OFFSET(0xEB60AA0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ROOTROTATION_OFFSET UNITYSDK_OFFSET(0xEB60B40)
#define RPG_CLIENT_MOCKANIMATOR_SET_ROOTROTATION_OFFSET UNITYSDK_OFFSET(0xEB60BF0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0xEB60CA0)
#define RPG_CLIENT_MOCKANIMATOR_SET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0xEB60D60)
#define RPG_CLIENT_MOCKANIMATOR_GET_ANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0xEB60E10)
#define RPG_CLIENT_MOCKANIMATOR_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xEB60ED0)
#define RPG_CLIENT_MOCKANIMATOR_GET_DELTAROTATION_OFFSET UNITYSDK_OFFSET(0xEB60F90)
#define RPG_CLIENT_MOCKANIMATOR_GET_DELTAPOSITION_OFFSET UNITYSDK_OFFSET(0xEB61040)
#define RPG_CLIENT_MOCKANIMATOR_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xEB61100)
#define RPG_CLIENT_MOCKANIMATOR_GET_HUMANSCALE_OFFSET UNITYSDK_OFFSET(0xEB61190)
#define RPG_CLIENT_MOCKANIMATOR_GET_HASROOTMOTION_OFFSET UNITYSDK_OFFSET(0xEB61220)
#define RPG_CLIENT_MOCKANIMATOR_GET_ISHUMAN_OFFSET UNITYSDK_OFFSET(0xEB612B0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ISOPTIMIZABLE_OFFSET UNITYSDK_OFFSET(0xEB61340)
#define RPG_CLIENT_MOCKANIMATOR_GET_FIREEVENTS_OFFSET UNITYSDK_OFFSET(0xEB613D0)
#define RPG_CLIENT_MOCKANIMATOR_SET_FIREEVENTS_OFFSET UNITYSDK_OFFSET(0xEB61460)
#define RPG_CLIENT_MOCKANIMATOR_GET_STABILIZEFEET_OFFSET UNITYSDK_OFFSET(0xEB61500)
#define RPG_CLIENT_MOCKANIMATOR_SET_STABILIZEFEET_OFFSET UNITYSDK_OFFSET(0xEB61590)
#define RPG_CLIENT_MOCKANIMATOR_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xEB61630)
#define RPG_CLIENT_MOCKANIMATOR_GET_GRAVITYWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB616C0)
#define RPG_CLIENT_MOCKANIMATOR_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0xEB61750)
#define RPG_CLIENT_MOCKANIMATOR_GET_LOGWARNINGS_OFFSET UNITYSDK_OFFSET(0xEB617E0)
#define RPG_CLIENT_MOCKANIMATOR_SET_LOGWARNINGS_OFFSET UNITYSDK_OFFSET(0xEB61870)
#define RPG_CLIENT_MOCKANIMATOR_GET_RIGHTFEETBOTTOMHEIGHT_OFFSET UNITYSDK_OFFSET(0xEB61910)
#define RPG_CLIENT_MOCKANIMATOR_GET_LEFTFEETBOTTOMHEIGHT_OFFSET UNITYSDK_OFFSET(0xEB619A0)
#define RPG_CLIENT_MOCKANIMATOR_GET_LAYERSAFFECTMASSCENTER_OFFSET UNITYSDK_OFFSET(0xEB61A30)
#define RPG_CLIENT_MOCKANIMATOR_SET_LAYERSAFFECTMASSCENTER_OFFSET UNITYSDK_OFFSET(0xEB61AC0)
#define RPG_CLIENT_MOCKANIMATOR_GET_PLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0xEB61B60)
#define RPG_CLIENT_MOCKANIMATOR_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEB61C10)
#define RPG_CLIENT_MOCKANIMATOR_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xEB61CA0)
#define RPG_CLIENT_MOCKANIMATOR_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xEB61D30)
#define RPG_CLIENT_MOCKANIMATOR_GET_RUNTIMEANIMATORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEB61DC0)
#define RPG_CLIENT_MOCKANIMATOR_SET_RUNTIMEANIMATORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEB61E50)
#define RPG_CLIENT_MOCKANIMATOR_GET_RECORDERMODE_OFFSET UNITYSDK_OFFSET(0xEB61EE0)
#define RPG_CLIENT_MOCKANIMATOR_GET_RECORDERSTOPTIME_OFFSET UNITYSDK_OFFSET(0xEB61F70)
#define RPG_CLIENT_MOCKANIMATOR_SET_RECORDERSTOPTIME_OFFSET UNITYSDK_OFFSET(0xEB62000)
#define RPG_CLIENT_MOCKANIMATOR_GET_HASBOUNDPLAYABLES_OFFSET UNITYSDK_OFFSET(0xEB620A0)
#define RPG_CLIENT_MOCKANIMATOR_GET_PLAYBACKTIME_OFFSET UNITYSDK_OFFSET(0xEB62130)
#define RPG_CLIENT_MOCKANIMATOR_SET_PLAYBACKTIME_OFFSET UNITYSDK_OFFSET(0xEB621C0)
#define RPG_CLIENT_MOCKANIMATOR_GET_CULLINGMODE_OFFSET UNITYSDK_OFFSET(0xEB62280)
#define RPG_CLIENT_MOCKANIMATOR_SET_CULLINGMODE_OFFSET UNITYSDK_OFFSET(0xEB62310)
#define RPG_CLIENT_MOCKANIMATOR_GET_TARGETROTATION_OFFSET UNITYSDK_OFFSET(0xEB623B0)
#define RPG_CLIENT_MOCKANIMATOR_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xEB62460)
#define RPG_CLIENT_MOCKANIMATOR_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xEB62520)
#define RPG_CLIENT_MOCKANIMATOR_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xEB625C0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ISMATCHINGTARGET_OFFSET UNITYSDK_OFFSET(0xEB62680)
#define RPG_CLIENT_MOCKANIMATOR_GET_PIVOTPOSITION_OFFSET UNITYSDK_OFFSET(0xEB62710)
#define RPG_CLIENT_MOCKANIMATOR_GET_FEETPIVOTACTIVE_OFFSET UNITYSDK_OFFSET(0xEB627D0)
#define RPG_CLIENT_MOCKANIMATOR_SET_FEETPIVOTACTIVE_OFFSET UNITYSDK_OFFSET(0xEB62860)
#define RPG_CLIENT_MOCKANIMATOR_GET_PIVOTWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB62920)
#define RPG_CLIENT_MOCKANIMATOR_GET_RECORDERSTARTTIME_OFFSET UNITYSDK_OFFSET(0xEB629B0)
#define RPG_CLIENT_MOCKANIMATOR_SET_RECORDERSTARTTIME_OFFSET UNITYSDK_OFFSET(0xEB62A40)
#define RPG_CLIENT_MOCKANIMATOR_SET_FORCEUPDATETRIGGER_OFFSET UNITYSDK_OFFSET(0xEB62AE0)
#define RPG_CLIENT_MOCKANIMATOR_APPLYBUILTINROOTMOTION_OFFSET UNITYSDK_OFFSET(0xEB62B80)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET UNITYSDK_OFFSET(0xEB62C10)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_2 UNITYSDK_OFFSET(0xEB62CD0)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_3 UNITYSDK_OFFSET(0xEB62E30)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_4 UNITYSDK_OFFSET(0xEB62F40)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_5 UNITYSDK_OFFSET(0xEB630F0)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_6 UNITYSDK_OFFSET(0xEB63250)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_7 UNITYSDK_OFFSET(0xEB63320)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_8 UNITYSDK_OFFSET(0xEB634A0)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET UNITYSDK_OFFSET(0xEB63580)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_2 UNITYSDK_OFFSET(0xEB63690)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_3 UNITYSDK_OFFSET(0xEB63760)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_4 UNITYSDK_OFFSET(0xEB638D0)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_5 UNITYSDK_OFFSET(0xEB63A30)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_6 UNITYSDK_OFFSET(0xEB63BB0)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_7 UNITYSDK_OFFSET(0xEB63D60)
#define RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_8 UNITYSDK_OFFSET(0xEB63E50)
#define RPG_CLIENT_MOCKANIMATOR_GETANIMATORTRANSITIONINFO_OFFSET UNITYSDK_OFFSET(0xEB63F20)
#define RPG_CLIENT_MOCKANIMATOR_GETBEHAVIOURS_OFFSET_2 UNITYSDK_OFFSET(0xEB63FF0)
#define RPG_CLIENT_MOCKANIMATOR_GETBONETRANSFORM_OFFSET UNITYSDK_OFFSET(0xEB64100)
#define RPG_CLIENT_MOCKANIMATOR_GETBOOL_OFFSET UNITYSDK_OFFSET(0xEB64190)
#define RPG_CLIENT_MOCKANIMATOR_GETBOOL_OFFSET_2 UNITYSDK_OFFSET(0xEB64240)
#define RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFO_OFFSET UNITYSDK_OFFSET(0xEB642B0)
#define RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFO_OFFSET_2 UNITYSDK_OFFSET(0xEB64350)
#define RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFOCOUNT_OFFSET UNITYSDK_OFFSET(0xEB64460)
#define RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORSTATEINFO_OFFSET UNITYSDK_OFFSET(0xEB64500)
#define RPG_CLIENT_MOCKANIMATOR_GETFLOAT_OFFSET UNITYSDK_OFFSET(0xEB64820)
#define RPG_CLIENT_MOCKANIMATOR_GETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0xEB648D0)
#define RPG_CLIENT_MOCKANIMATOR_GETIKHINTPOSITION_OFFSET UNITYSDK_OFFSET(0xEB64940)
#define RPG_CLIENT_MOCKANIMATOR_GETIKHINTPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB64A00)
#define RPG_CLIENT_MOCKANIMATOR_GETIKPOSITION_OFFSET UNITYSDK_OFFSET(0xEB64AA0)
#define RPG_CLIENT_MOCKANIMATOR_GETIKPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB64B60)
#define RPG_CLIENT_MOCKANIMATOR_GETIKROTATION_OFFSET UNITYSDK_OFFSET(0xEB64C00)
#define RPG_CLIENT_MOCKANIMATOR_GETIKROTATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB64CB0)
#define RPG_CLIENT_MOCKANIMATOR_GETINTEGER_OFFSET UNITYSDK_OFFSET(0xEB64D50)
#define RPG_CLIENT_MOCKANIMATOR_GETINTEGER_OFFSET_2 UNITYSDK_OFFSET(0xEB64DC0)
#define RPG_CLIENT_MOCKANIMATOR_GETLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xEB64E70)
#define RPG_CLIENT_MOCKANIMATOR_GETLAYERNAME_OFFSET UNITYSDK_OFFSET(0xEB64F10)
#define RPG_CLIENT_MOCKANIMATOR_GETLAYERWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB64FB0)
#define RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFO_OFFSET UNITYSDK_OFFSET(0xEB65050)
#define RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFO_OFFSET_2 UNITYSDK_OFFSET(0xEB65160)
#define RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFOCOUNT_OFFSET UNITYSDK_OFFSET(0xEB65200)
#define RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORSTATEINFO_OFFSET UNITYSDK_OFFSET(0xEB652A0)
#define RPG_CLIENT_MOCKANIMATOR_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0xEB655C0)
#define RPG_CLIENT_MOCKANIMATOR_HASSTATE_OFFSET UNITYSDK_OFFSET(0xEB65650)
#define RPG_CLIENT_MOCKANIMATOR_INTERRUPTMATCHTARGET_OFFSET UNITYSDK_OFFSET(0xEB65700)
#define RPG_CLIENT_MOCKANIMATOR_INTERRUPTMATCHTARGET_OFFSET_2 UNITYSDK_OFFSET(0xEB657A0)
#define RPG_CLIENT_MOCKANIMATOR_ISINTRANSITION_OFFSET UNITYSDK_OFFSET(0xEB65840)
#define RPG_CLIENT_MOCKANIMATOR_ISPARAMETERCONTROLLEDBYCURVE_OFFSET UNITYSDK_OFFSET(0xEB658B0)
#define RPG_CLIENT_MOCKANIMATOR_ISPARAMETERCONTROLLEDBYCURVE_OFFSET_2 UNITYSDK_OFFSET(0xEB65950)
#define RPG_CLIENT_MOCKANIMATOR_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xEB659F0)
#define RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET UNITYSDK_OFFSET(0xEB65A50)
#define RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET_2 UNITYSDK_OFFSET(0xEB65C00)
#define RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET_3 UNITYSDK_OFFSET(0xEB65DA0)
#define RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET UNITYSDK_OFFSET(0xEB65F10)
#define RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xEB66050)
#define RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_3 UNITYSDK_OFFSET(0xEB661B0)
#define RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_4 UNITYSDK_OFFSET(0xEB66270)
#define RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_5 UNITYSDK_OFFSET(0xEB66310)
#define RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_6 UNITYSDK_OFFSET(0xEB663C0)
#define RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET UNITYSDK_OFFSET(0xEB66500)
#define RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_2 UNITYSDK_OFFSET(0xEB665C0)
#define RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_3 UNITYSDK_OFFSET(0xEB66670)
#define RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_4 UNITYSDK_OFFSET(0xEB667D0)
#define RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_5 UNITYSDK_OFFSET(0xEB66880)
#define RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_6 UNITYSDK_OFFSET(0xEB669C0)
#define RPG_CLIENT_MOCKANIMATOR_REBIND_OFFSET UNITYSDK_OFFSET(0xEB66B00)
#define RPG_CLIENT_MOCKANIMATOR_RESETTRIGGER_OFFSET UNITYSDK_OFFSET(0xEB66B60)
#define RPG_CLIENT_MOCKANIMATOR_RESETTRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xEB66C90)
#define RPG_CLIENT_MOCKANIMATOR_SETBONELOCALROTATION_OFFSET UNITYSDK_OFFSET(0xEB66D30)
#define RPG_CLIENT_MOCKANIMATOR_SETBOOL_OFFSET UNITYSDK_OFFSET(0xEB66DE0)
#define RPG_CLIENT_MOCKANIMATOR_SETBOOL_OFFSET_2 UNITYSDK_OFFSET(0xEB66E80)
#define RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET UNITYSDK_OFFSET(0xEB66FB0)
#define RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0xEB670B0)
#define RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_3 UNITYSDK_OFFSET(0xEB67250)
#define RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_4 UNITYSDK_OFFSET(0xEB673A0)
#define RPG_CLIENT_MOCKANIMATOR_SETIKHINTPOSITION_OFFSET UNITYSDK_OFFSET(0xEB67450)
#define RPG_CLIENT_MOCKANIMATOR_SETIKHINTPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB67510)
#define RPG_CLIENT_MOCKANIMATOR_SETIKPOSITION_OFFSET UNITYSDK_OFFSET(0xEB675D0)
#define RPG_CLIENT_MOCKANIMATOR_SETIKPOSITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB67690)
#define RPG_CLIENT_MOCKANIMATOR_SETIKROTATION_OFFSET UNITYSDK_OFFSET(0xEB67750)
#define RPG_CLIENT_MOCKANIMATOR_SETIKROTATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB67800)
#define RPG_CLIENT_MOCKANIMATOR_SETINTEGER_OFFSET UNITYSDK_OFFSET(0xEB678C0)
#define RPG_CLIENT_MOCKANIMATOR_SETINTEGER_OFFSET_2 UNITYSDK_OFFSET(0xEB67960)
#define RPG_CLIENT_MOCKANIMATOR_SETLAYERWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB67A90)
#define RPG_CLIENT_MOCKANIMATOR_SETLOOKATPOSITION_OFFSET UNITYSDK_OFFSET(0xEB67B50)
#define RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET UNITYSDK_OFFSET(0xEB67C00)
#define RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_2 UNITYSDK_OFFSET(0xEB67CB0)
#define RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_3 UNITYSDK_OFFSET(0xEB67D80)
#define RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_4 UNITYSDK_OFFSET(0xEB67E70)
#define RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_5 UNITYSDK_OFFSET(0xEB67F90)
#define RPG_CLIENT_MOCKANIMATOR_SETTARGET_OFFSET UNITYSDK_OFFSET(0xEB680F0)
#define RPG_CLIENT_MOCKANIMATOR_SETTRIGGER_OFFSET UNITYSDK_OFFSET(0xEB681B0)
#define RPG_CLIENT_MOCKANIMATOR_SETTRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xEB682E0)
#define RPG_CLIENT_MOCKANIMATOR_STARTPLAYBACK_OFFSET UNITYSDK_OFFSET(0xEB68380)
#define RPG_CLIENT_MOCKANIMATOR_STARTRECORDING_OFFSET UNITYSDK_OFFSET(0xEB68410)
#define RPG_CLIENT_MOCKANIMATOR_STOPPLAYBACK_OFFSET UNITYSDK_OFFSET(0xEB684B0)
#define RPG_CLIENT_MOCKANIMATOR_STOPRECORDING_OFFSET UNITYSDK_OFFSET(0xEB68540)
#define RPG_CLIENT_MOCKANIMATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB685D0)
#define RPG_CLIENT_MOCKANIMATOR_WRITEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xEB68650)
#define RPG_CLIENT_MOCKANIMATOR_GET_BACKUPDEFAULTVALUEEXTOPT_OFFSET UNITYSDK_OFFSET(0xEB686E0)
#define RPG_CLIENT_MOCKANIMATOR_SET_BACKUPDEFAULTVALUEEXTOPT_OFFSET UNITYSDK_OFFSET(0xEB68770)
#define RPG_CLIENT_MOCKANIMATOR_CLEARBACKUPDEFAULTVALUESEXT_OFFSET UNITYSDK_OFFSET(0xEB68810)
#define RPG_CLIENT_MOCKANIMATOR_LOADBACKUPDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xEB688A0)
#define RPG_CLIENT_MOCKANIMATOR_SAVEBACKUPDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xEB68940)
#define RPG_CLIENT_MOCKANIMATOR_RECORDPLAY_OFFSET UNITYSDK_OFFSET(0xEB689E0)
#define RPG_CLIENT_MOCKANIMATOR_GETLAYERSTATEINRECORD_OFFSET UNITYSDK_OFFSET(0xEB68BD0)
#define RPG_CLIENT_MOCKANIMATOR_GETBOOLFROMRECORD_OFFSET UNITYSDK_OFFSET(0xEB68C90)
#define RPG_CLIENT_MOCKANIMATOR_GETINTFROMRECORD_OFFSET UNITYSDK_OFFSET(0xEB68D40)
#define RPG_CLIENT_MOCKANIMATOR_GETFLOATFROMRECORD_OFFSET UNITYSDK_OFFSET(0xEB68DF0)
#define RPG_CLIENT_MOCKANIMATOR_SETTRIGGERINRECORD_OFFSET UNITYSDK_OFFSET(0xEB68EA0)
#define RPG_CLIENT_MOCKANIMATOR_SETBOOLINRECORD_OFFSET UNITYSDK_OFFSET(0xEB690D0)
#define RPG_CLIENT_MOCKANIMATOR_SETINTINRECORD_OFFSET UNITYSDK_OFFSET(0xEB69300)
#define RPG_CLIENT_MOCKANIMATOR_SETFLOATINRECORD_OFFSET UNITYSDK_OFFSET(0xEB694E0)
#define RPG_CLIENT_MOCKANIMATOR_ADDRECORDANIMATORPARAM_OFFSET UNITYSDK_OFFSET(0xEB696C0)
#define RPG_CLIENT_MOCKANIMATOR_GET_RECORDANIMATORPARAMDATAS_OFFSET UNITYSDK_OFFSET(0xEB69780)
#define RPG_CLIENT_MOCKANIMATOR_GET_RECORDANIMATORLAYERSTATES_OFFSET UNITYSDK_OFFSET(0xEB69790)
#define RPG_CLIENT_MOCKANIMATOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEB697A0)
#define RPG_CLIENT_MOCKANIMATOR_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xEB69910)
#define RPG_CLIENT_MOCKANIMATOR_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEB699A0)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEB69A30)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENT_OFFSET_3 UNITYSDK_OFFSET(0xEB69AE0)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINCHILDREN_OFFSET UNITYSDK_OFFSET(0xEB69B80)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINCHILDREN_OFFSET_2 UNITYSDK_OFFSET(0xEB69C40)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINPARENT_OFFSET UNITYSDK_OFFSET(0xEB69CF0)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xEB69DA0)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTS_OFFSET_2 UNITYSDK_OFFSET(0xEB69EA0)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINCHILDREN_OFFSET UNITYSDK_OFFSET(0xEB69F50)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINCHILDREN_OFFSET_6 UNITYSDK_OFFSET(0xEB6A050)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINPARENT_OFFSET_2 UNITYSDK_OFFSET(0xEB6A150)
#define RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINPARENT_OFFSET_3 UNITYSDK_OFFSET(0xEB6A250)
#define RPG_CLIENT_MOCKANIMATOR_BINDANIMATOR_OFFSET UNITYSDK_OFFSET(0xEB6A350)
#define RPG_CLIENT_MOCKANIMATOR_UNBINDANIMATOR_OFFSET UNITYSDK_OFFSET(0xEB6A9B0)
#define RPG_CLIENT_MOCKANIMATOR_SAVEANIMATORSTATE_OFFSET UNITYSDK_OFFSET(0xEB6B500)
#define RPG_CLIENT_MOCKANIMATOR_REBINDBLENDSHAPESMESH_OFFSET UNITYSDK_OFFSET(0xEB6B560)
#define RPG_CLIENT_MOCKANIMATOR_APPLYRECORDANIMATESTATE_OFFSET UNITYSDK_OFFSET(0xEB6B890)
#define RPG_CLIENT_MOCKANIMATOR_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0xEB6B900)
#define RPG_CLIENT_MOCKANIMATOR_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xEB6BA20)
#define RPG_CLIENT_MOCKANIMATOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xEB6BAB0)
#define RPG_CLIENT_MOCKANIMATOR_CLEARRECORD_OFFSET UNITYSDK_OFFSET(0xEB6B480)
#define RPG_CLIENT_MOCKANIMATOR_RECORDANIMATORDATA_OFFSET UNITYSDK_OFFSET(0xEB6ACA0)
#define RPG_CLIENT_MOCKANIMATOR_APPLYRECORDTOANIMATOR_OFFSET UNITYSDK_OFFSET(0xEB6A5E0)
#define RPG_CLIENT_MOCKANIMATOR_WARNING_OFFSET UNITYSDK_OFFSET(0xEB6BB90)
#define RPG_CLIENT_MOCKANIMATOR_MARKRECORD_OFFSET UNITYSDK_OFFSET(0xEB6BBE0)
#define RPG_CLIENT_MOCKANIMATOR_CHECKRECORD_OFFSET UNITYSDK_OFFSET(0xEB6BC40)
#define RPG_CLIENT_MOCKANIMATOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEB69870)
#define RPG_CLIENT_MOCKANIMATOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xEB6BCA0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xEB6BCF0)
#define RPG_CLIENT_MOCKANIMATOR_GET_HASANIMATOR_OFFSET UNITYSDK_OFFSET(0xEB6BD00)
#define RPG_CLIENT_MOCKANIMATOR_GET_ISANIMATORACTIVE_OFFSET UNITYSDK_OFFSET(0xEB6BD10)
#define RPG_CLIENT_MOCKANIMATOR_GET_RECORDMASK_OFFSET UNITYSDK_OFFSET(0xEB6BD70)
#define RPG_CLIENT_MOCKANIMATOR_SET_RECORDMASK_OFFSET UNITYSDK_OFFSET(0xEB6BD80)
#define RPG_CLIENT_MOCKANIMATOR_GET_LASTAPPLYRECORDFRAME_OFFSET UNITYSDK_OFFSET(0xEB6BDD0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ANIMPARAMETERSDIRTYWHENDISABLE_OFFSET UNITYSDK_OFFSET(0xEB6BDE0)
#define RPG_CLIENT_MOCKANIMATOR_SET_ANIMPARAMETERSDIRTYWHENDISABLE_OFFSET UNITYSDK_OFFSET(0xEB6BDF0)
#define RPG_CLIENT_MOCKANIMATOR_GET_ANIMSTATEDIRTYWHENDISABLE_OFFSET UNITYSDK_OFFSET(0xEB6BE00)
#define RPG_CLIENT_MOCKANIMATOR_SET_ANIMSTATEDIRTYWHENDISABLE_OFFSET UNITYSDK_OFFSET(0xEB6BE10)

namespace RPG::Client {
namespace offsets {
struct MockAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76677u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LayerStateCache = 0x10u;
    static constexpr ::std::size_t kField_m_BindBlendShapesMeshMap = 0x18u;
    static constexpr ::std::size_t kField_m_ParamDataCache = 0x20u;
    static constexpr ::std::size_t kField_m_Animator = 0x28u;
    static constexpr ::std::size_t kField_m_Listeners = 0x30u;
    static constexpr ::std::size_t kField_m_AnimatorSpeed = 0x38u;
    static constexpr ::std::size_t kField_m_LastApplyRecordFrame = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentRecord = 0x40u;
    static constexpr ::std::size_t kField_m_LastRecordAnimatorInstanceID = 0x44u;
    static constexpr ::std::size_t kField_m_AnimParametersDirtyWhenDisable_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_RecordAnimStateAndParametersAllTime = 0x49u;
    static constexpr ::std::size_t kField_m_AnimStateDirtyWhenDisable_k_u_BackingField = 0x4Au;
    static constexpr ::std::size_t kField_m_RecordMask = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6BE20u;
    static constexpr ::std::uintptr_t kRva_get_keepAnimatorControllerStateOnDisable = 0xEB60480u;
    static constexpr ::std::uintptr_t kRva_set_keepAnimatorControllerStateOnDisable = 0xEB60510u;
    static constexpr ::std::uintptr_t kRva_get_bodyRotation = 0xEB605B0u;
    static constexpr ::std::uintptr_t kRva_set_bodyRotation = 0xEB60650u;
    static constexpr ::std::uintptr_t kRva_get_bodyPosition = 0xEB606F0u;
    static constexpr ::std::uintptr_t kRva_set_bodyPosition = 0xEB607A0u;
    static constexpr ::std::uintptr_t kRva_get_hasTransformHierarchy = 0xEB60850u;
    static constexpr ::std::uintptr_t kRva_get_updateMode = 0xEB608E0u;
    static constexpr ::std::uintptr_t kRva_set_updateMode = 0xEB60970u;
    static constexpr ::std::uintptr_t kRva_get_applyRootMotion = 0xEB60A10u;
    static constexpr ::std::uintptr_t kRva_set_applyRootMotion = 0xEB60AA0u;
    static constexpr ::std::uintptr_t kRva_get_rootRotation = 0xEB60B40u;
    static constexpr ::std::uintptr_t kRva_set_rootRotation = 0xEB60BF0u;
    static constexpr ::std::uintptr_t kRva_get_rootPosition = 0xEB60CA0u;
    static constexpr ::std::uintptr_t kRva_set_rootPosition = 0xEB60D60u;
    static constexpr ::std::uintptr_t kRva_get_angularVelocity = 0xEB60E10u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0xEB60ED0u;
    static constexpr ::std::uintptr_t kRva_get_deltaRotation = 0xEB60F90u;
    static constexpr ::std::uintptr_t kRva_get_deltaPosition = 0xEB61040u;
    static constexpr ::std::uintptr_t kRva_get_isInitialized = 0xEB61100u;
    static constexpr ::std::uintptr_t kRva_get_humanScale = 0xEB61190u;
    static constexpr ::std::uintptr_t kRva_get_hasRootMotion = 0xEB61220u;
    static constexpr ::std::uintptr_t kRva_get_isHuman = 0xEB612B0u;
    static constexpr ::std::uintptr_t kRva_get_isOptimizable = 0xEB61340u;
    static constexpr ::std::uintptr_t kRva_get_fireEvents = 0xEB613D0u;
    static constexpr ::std::uintptr_t kRva_set_fireEvents = 0xEB61460u;
    static constexpr ::std::uintptr_t kRva_get_stabilizeFeet = 0xEB61500u;
    static constexpr ::std::uintptr_t kRva_set_stabilizeFeet = 0xEB61590u;
    static constexpr ::std::uintptr_t kRva_get_layerCount = 0xEB61630u;
    static constexpr ::std::uintptr_t kRva_get_gravityWeight = 0xEB616C0u;
    static constexpr ::std::uintptr_t kRva_get_parameterCount = 0xEB61750u;
    static constexpr ::std::uintptr_t kRva_get_logWarnings = 0xEB617E0u;
    static constexpr ::std::uintptr_t kRva_set_logWarnings = 0xEB61870u;
    static constexpr ::std::uintptr_t kRva_get_rightFeetBottomHeight = 0xEB61910u;
    static constexpr ::std::uintptr_t kRva_get_leftFeetBottomHeight = 0xEB619A0u;
    static constexpr ::std::uintptr_t kRva_get_layersAffectMassCenter = 0xEB61A30u;
    static constexpr ::std::uintptr_t kRva_set_layersAffectMassCenter = 0xEB61AC0u;
    static constexpr ::std::uintptr_t kRva_get_playableGraph = 0xEB61B60u;
    static constexpr ::std::uintptr_t kRva_get_avatar = 0xEB61C10u;
    static constexpr ::std::uintptr_t kRva_set_avatar = 0xEB61CA0u;
    static constexpr ::std::uintptr_t kRva_get_parameters = 0xEB61D30u;
    static constexpr ::std::uintptr_t kRva_get_runtimeAnimatorController = 0xEB61DC0u;
    static constexpr ::std::uintptr_t kRva_set_runtimeAnimatorController = 0xEB61E50u;
    static constexpr ::std::uintptr_t kRva_get_recorderMode = 0xEB61EE0u;
    static constexpr ::std::uintptr_t kRva_get_recorderStopTime = 0xEB61F70u;
    static constexpr ::std::uintptr_t kRva_set_recorderStopTime = 0xEB62000u;
    static constexpr ::std::uintptr_t kRva_get_hasBoundPlayables = 0xEB620A0u;
    static constexpr ::std::uintptr_t kRva_get_playbackTime = 0xEB62130u;
    static constexpr ::std::uintptr_t kRva_set_playbackTime = 0xEB621C0u;
    static constexpr ::std::uintptr_t kRva_get_cullingMode = 0xEB62280u;
    static constexpr ::std::uintptr_t kRva_set_cullingMode = 0xEB62310u;
    static constexpr ::std::uintptr_t kRva_get_targetRotation = 0xEB623B0u;
    static constexpr ::std::uintptr_t kRva_get_targetPosition = 0xEB62460u;
    static constexpr ::std::uintptr_t kRva_get_speed = 0xEB62520u;
    static constexpr ::std::uintptr_t kRva_set_speed = 0xEB625C0u;
    static constexpr ::std::uintptr_t kRva_get_isMatchingTarget = 0xEB62680u;
    static constexpr ::std::uintptr_t kRva_get_pivotPosition = 0xEB62710u;
    static constexpr ::std::uintptr_t kRva_get_feetPivotActive = 0xEB627D0u;
    static constexpr ::std::uintptr_t kRva_set_feetPivotActive = 0xEB62860u;
    static constexpr ::std::uintptr_t kRva_get_pivotWeight = 0xEB62920u;
    static constexpr ::std::uintptr_t kRva_get_recorderStartTime = 0xEB629B0u;
    static constexpr ::std::uintptr_t kRva_set_recorderStartTime = 0xEB62A40u;
    static constexpr ::std::uintptr_t kRva_set_forceUpdateTrigger = 0xEB62AE0u;
    static constexpr ::std::uintptr_t kRva_ApplyBuiltinRootMotion = 0xEB62B80u;
    static constexpr ::std::uintptr_t kRva_CrossFade = 0xEB62C10u;
    static constexpr ::std::uintptr_t kRva_CrossFade_2 = 0xEB62CD0u;
    static constexpr ::std::uintptr_t kRva_CrossFade_3 = 0xEB62E30u;
    static constexpr ::std::uintptr_t kRva_CrossFade_4 = 0xEB62F40u;
    static constexpr ::std::uintptr_t kRva_CrossFade_5 = 0xEB630F0u;
    static constexpr ::std::uintptr_t kRva_CrossFade_6 = 0xEB63250u;
    static constexpr ::std::uintptr_t kRva_CrossFade_7 = 0xEB63320u;
    static constexpr ::std::uintptr_t kRva_CrossFade_8 = 0xEB634A0u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime = 0xEB63580u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_2 = 0xEB63690u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_3 = 0xEB63760u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_4 = 0xEB638D0u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_5 = 0xEB63A30u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_6 = 0xEB63BB0u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_7 = 0xEB63D60u;
    static constexpr ::std::uintptr_t kRva_CrossFadeInFixedTime_8 = 0xEB63E50u;
    static constexpr ::std::uintptr_t kRva_GetAnimatorTransitionInfo = 0xEB63F20u;
    static constexpr ::std::uintptr_t kRva_GetBehaviours_2 = 0xEB63FF0u;
    static constexpr ::std::uintptr_t kRva_GetBoneTransform = 0xEB64100u;
    static constexpr ::std::uintptr_t kRva_GetBool = 0xEB64190u;
    static constexpr ::std::uintptr_t kRva_GetBool_2 = 0xEB64240u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAnimatorClipInfo = 0xEB642B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAnimatorClipInfo_2 = 0xEB64350u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAnimatorClipInfoCount = 0xEB64460u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAnimatorStateInfo = 0xEB64500u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0xEB64820u;
    static constexpr ::std::uintptr_t kRva_GetFloat_2 = 0xEB648D0u;
    static constexpr ::std::uintptr_t kRva_GetIKHintPosition = 0xEB64940u;
    static constexpr ::std::uintptr_t kRva_GetIKHintPositionWeight = 0xEB64A00u;
    static constexpr ::std::uintptr_t kRva_GetIKPosition = 0xEB64AA0u;
    static constexpr ::std::uintptr_t kRva_GetIKPositionWeight = 0xEB64B60u;
    static constexpr ::std::uintptr_t kRva_GetIKRotation = 0xEB64C00u;
    static constexpr ::std::uintptr_t kRva_GetIKRotationWeight = 0xEB64CB0u;
    static constexpr ::std::uintptr_t kRva_GetInteger = 0xEB64D50u;
    static constexpr ::std::uintptr_t kRva_GetInteger_2 = 0xEB64DC0u;
    static constexpr ::std::uintptr_t kRva_GetLayerIndex = 0xEB64E70u;
    static constexpr ::std::uintptr_t kRva_GetLayerName = 0xEB64F10u;
    static constexpr ::std::uintptr_t kRva_GetLayerWeight = 0xEB64FB0u;
    static constexpr ::std::uintptr_t kRva_GetNextAnimatorClipInfo = 0xEB65050u;
    static constexpr ::std::uintptr_t kRva_GetNextAnimatorClipInfo_2 = 0xEB65160u;
    static constexpr ::std::uintptr_t kRva_GetNextAnimatorClipInfoCount = 0xEB65200u;
    static constexpr ::std::uintptr_t kRva_GetNextAnimatorStateInfo = 0xEB652A0u;
    static constexpr ::std::uintptr_t kRva_GetParameter = 0xEB655C0u;
    static constexpr ::std::uintptr_t kRva_HasState = 0xEB65650u;
    static constexpr ::std::uintptr_t kRva_InterruptMatchTarget = 0xEB65700u;
    static constexpr ::std::uintptr_t kRva_InterruptMatchTarget_2 = 0xEB657A0u;
    static constexpr ::std::uintptr_t kRva_IsInTransition = 0xEB65840u;
    static constexpr ::std::uintptr_t kRva_IsParameterControlledByCurve = 0xEB658B0u;
    static constexpr ::std::uintptr_t kRva_IsParameterControlledByCurve_2 = 0xEB65950u;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0xEB659F0u;
    static constexpr ::std::uintptr_t kRva_MatchTarget = 0xEB65A50u;
    static constexpr ::std::uintptr_t kRva_MatchTarget_2 = 0xEB65C00u;
    static constexpr ::std::uintptr_t kRva_MatchTarget_3 = 0xEB65DA0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEB65F10u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xEB66050u;
    static constexpr ::std::uintptr_t kRva_Play_3 = 0xEB661B0u;
    static constexpr ::std::uintptr_t kRva_Play_4 = 0xEB66270u;
    static constexpr ::std::uintptr_t kRva_Play_5 = 0xEB66310u;
    static constexpr ::std::uintptr_t kRva_Play_6 = 0xEB663C0u;
    static constexpr ::std::uintptr_t kRva_PlayInFixedTime = 0xEB66500u;
    static constexpr ::std::uintptr_t kRva_PlayInFixedTime_2 = 0xEB665C0u;
    static constexpr ::std::uintptr_t kRva_PlayInFixedTime_3 = 0xEB66670u;
    static constexpr ::std::uintptr_t kRva_PlayInFixedTime_4 = 0xEB667D0u;
    static constexpr ::std::uintptr_t kRva_PlayInFixedTime_5 = 0xEB66880u;
    static constexpr ::std::uintptr_t kRva_PlayInFixedTime_6 = 0xEB669C0u;
    static constexpr ::std::uintptr_t kRva_Rebind = 0xEB66B00u;
    static constexpr ::std::uintptr_t kRva_ResetTrigger = 0xEB66B60u;
    static constexpr ::std::uintptr_t kRva_ResetTrigger_2 = 0xEB66C90u;
    static constexpr ::std::uintptr_t kRva_SetBoneLocalRotation = 0xEB66D30u;
    static constexpr ::std::uintptr_t kRva_SetBool = 0xEB66DE0u;
    static constexpr ::std::uintptr_t kRva_SetBool_2 = 0xEB66E80u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0xEB66FB0u;
    static constexpr ::std::uintptr_t kRva_SetFloat_2 = 0xEB670B0u;
    static constexpr ::std::uintptr_t kRva_SetFloat_3 = 0xEB67250u;
    static constexpr ::std::uintptr_t kRva_SetFloat_4 = 0xEB673A0u;
    static constexpr ::std::uintptr_t kRva_SetIKHintPosition = 0xEB67450u;
    static constexpr ::std::uintptr_t kRva_SetIKHintPositionWeight = 0xEB67510u;
    static constexpr ::std::uintptr_t kRva_SetIKPosition = 0xEB675D0u;
    static constexpr ::std::uintptr_t kRva_SetIKPositionWeight = 0xEB67690u;
    static constexpr ::std::uintptr_t kRva_SetIKRotation = 0xEB67750u;
    static constexpr ::std::uintptr_t kRva_SetIKRotationWeight = 0xEB67800u;
    static constexpr ::std::uintptr_t kRva_SetInteger = 0xEB678C0u;
    static constexpr ::std::uintptr_t kRva_SetInteger_2 = 0xEB67960u;
    static constexpr ::std::uintptr_t kRva_SetLayerWeight = 0xEB67A90u;
    static constexpr ::std::uintptr_t kRva_SetLookAtPosition = 0xEB67B50u;
    static constexpr ::std::uintptr_t kRva_SetLookAtWeight = 0xEB67C00u;
    static constexpr ::std::uintptr_t kRva_SetLookAtWeight_2 = 0xEB67CB0u;
    static constexpr ::std::uintptr_t kRva_SetLookAtWeight_3 = 0xEB67D80u;
    static constexpr ::std::uintptr_t kRva_SetLookAtWeight_4 = 0xEB67E70u;
    static constexpr ::std::uintptr_t kRva_SetLookAtWeight_5 = 0xEB67F90u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xEB680F0u;
    static constexpr ::std::uintptr_t kRva_SetTrigger = 0xEB681B0u;
    static constexpr ::std::uintptr_t kRva_SetTrigger_2 = 0xEB682E0u;
    static constexpr ::std::uintptr_t kRva_StartPlayback = 0xEB68380u;
    static constexpr ::std::uintptr_t kRva_StartRecording = 0xEB68410u;
    static constexpr ::std::uintptr_t kRva_StopPlayback = 0xEB684B0u;
    static constexpr ::std::uintptr_t kRva_StopRecording = 0xEB68540u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB685D0u;
    static constexpr ::std::uintptr_t kRva_WriteDefaultValues = 0xEB68650u;
    static constexpr ::std::uintptr_t kRva_get_backupDefaultValueExtOpt = 0xEB686E0u;
    static constexpr ::std::uintptr_t kRva_set_backupDefaultValueExtOpt = 0xEB68770u;
    static constexpr ::std::uintptr_t kRva_ClearBackupDefaultValuesExt = 0xEB68810u;
    static constexpr ::std::uintptr_t kRva_LoadBackupDefaultValues = 0xEB688A0u;
    static constexpr ::std::uintptr_t kRva_SaveBackupDefaultValues = 0xEB68940u;
    static constexpr ::std::uintptr_t kRva_m_RecordPlay = 0xEB689E0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayerStateInRecord = 0xEB68BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetBoolFromRecord = 0xEB68C90u;
    static constexpr ::std::uintptr_t kRva_m_GetIntFromRecord = 0xEB68D40u;
    static constexpr ::std::uintptr_t kRva_m_GetFloatFromRecord = 0xEB68DF0u;
    static constexpr ::std::uintptr_t kRva_m_SetTriggerInRecord = 0xEB68EA0u;
    static constexpr ::std::uintptr_t kRva_m_SetBoolInRecord = 0xEB690D0u;
    static constexpr ::std::uintptr_t kRva_m_SetIntInRecord = 0xEB69300u;
    static constexpr ::std::uintptr_t kRva_m_SetFloatInRecord = 0xEB694E0u;
    static constexpr ::std::uintptr_t kRva_AddRecordAnimatorParam = 0xEB696C0u;
    static constexpr ::std::uintptr_t kRva_get_RecordAnimatorParamDatas = 0xEB69780u;
    static constexpr ::std::uintptr_t kRva_get_RecordAnimatorLayerStates = 0xEB69790u;
    static constexpr ::std::uintptr_t kRva_get_name = 0xEB697A0u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0xEB69910u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0xEB699A0u;
    static constexpr ::std::uintptr_t kRva_GetComponent = 0xEB69A30u;
    static constexpr ::std::uintptr_t kRva_GetComponent_3 = 0xEB69AE0u;
    static constexpr ::std::uintptr_t kRva_GetComponentInChildren = 0xEB69B80u;
    static constexpr ::std::uintptr_t kRva_GetComponentInChildren_2 = 0xEB69C40u;
    static constexpr ::std::uintptr_t kRva_GetComponentInParent = 0xEB69CF0u;
    static constexpr ::std::uintptr_t kRva_GetComponents = 0xEB69DA0u;
    static constexpr ::std::uintptr_t kRva_GetComponents_2 = 0xEB69EA0u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInChildren = 0xEB69F50u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInChildren_6 = 0xEB6A050u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInParent_2 = 0xEB6A150u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInParent_3 = 0xEB6A250u;
    static constexpr ::std::uintptr_t kRva_BindAnimator = 0xEB6A350u;
    static constexpr ::std::uintptr_t kRva_UnbindAnimator = 0xEB6A9B0u;
    static constexpr ::std::uintptr_t kRva_SaveAnimatorState = 0xEB6B500u;
    static constexpr ::std::uintptr_t kRva_RebindBlendShapesMesh = 0xEB6B560u;
    static constexpr ::std::uintptr_t kRva_ApplyRecordAnimateState = 0xEB6B890u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0xEB6B900u;
    static constexpr ::std::uintptr_t kRva_RemoveListener = 0xEB6BA20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEB6BAB0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_m_ClearRecord = 0xEB6B480u;
    static constexpr ::std::uintptr_t kRva_m_RecordAnimatorData = 0xEB6ACA0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRecordToAnimator = 0xEB6A5E0u;
    static constexpr ::std::uintptr_t kRva_m_Warning = 0xEB6BB90u;
    static constexpr ::std::uintptr_t kRva_m_MarkRecord = 0xEB6BBE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRecord = 0xEB6BC40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEB69870u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0xEB6BCA0u;
    static constexpr ::std::uintptr_t kRva_get_Animator = 0xEB6BCF0u;
    static constexpr ::std::uintptr_t kRva_get_HasAnimator = 0xEB6BD00u;
    static constexpr ::std::uintptr_t kRva_get_IsAnimatorActive = 0xEB6BD10u;
    static constexpr ::std::uintptr_t kRva_get_RecordMask = 0xEB6BD70u;
    static constexpr ::std::uintptr_t kRva_set_RecordMask = 0xEB6BD80u;
    static constexpr ::std::uintptr_t kRva_get_LastApplyRecordFrame = 0xEB6BDD0u;
    static constexpr ::std::uintptr_t kRva_get_AnimParametersDirtyWhenDisable = 0xEB6BDE0u;
    static constexpr ::std::uintptr_t kRva_set_AnimParametersDirtyWhenDisable = 0xEB6BDF0u;
    static constexpr ::std::uintptr_t kRva_get_AnimStateDirtyWhenDisable = 0xEB6BE00u;
    static constexpr ::std::uintptr_t kRva_set_AnimStateDirtyWhenDisable = 0xEB6BE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MockAnimator_TypeDefinitionIndex = 76677u;
#pragma pack(push, 1)
class MockAnimator : public ::Il2CppObject {
public:
    ::Il2CppList<::OEPIJBDIDIC>* m_LayerStateCache; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_BindBlendShapesMeshMap; // 0x18
    ::Il2CppList<::HPPNJDAKAKO>* m_ParamDataCache; // 0x20
    ::UnityEngine::Animator* m_Animator; // 0x28
    ::Il2CppList<::LNKKPDLDOME*>* m_Listeners; // 0x30
    ::System::Single m_AnimatorSpeed; // 0x38
    ::System::Int32 m_LastApplyRecordFrame; // 0x3C
    ::RPG::Client::MockAnimatorRecordFlag m_CurrentRecord; // 0x40
    ::System::Int32 m_LastRecordAnimatorInstanceID; // 0x44
    ::System::Boolean m_AnimParametersDirtyWhenDisable_k_u_BackingField; // 0x48
    ::System::Boolean RecordAnimStateAndParametersAllTime; // 0x49
    ::System::Boolean m_AnimStateDirtyWhenDisable_k_u_BackingField; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::RPG::Client::MockAnimatorRecordFlag m_RecordMask; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_keepAnimatorControllerStateOnDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_keepAnimatorControllerStateOnDisable { static constexpr ::std::uintptr_t rva = 0xEB60480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keepAnimatorControllerStateOnDisable"; using Fn = Fn_get_keepAnimatorControllerStateOnDisable; };
    ::System::Boolean get_keepAnimatorControllerStateOnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_KEEPANIMATORCONTROLLERSTATEONDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_KEEPANIMATORCONTROLLERSTATEONDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_keepAnimatorControllerStateOnDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_keepAnimatorControllerStateOnDisable { static constexpr ::std::uintptr_t rva = 0xEB60510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keepAnimatorControllerStateOnDisable"; using Fn = Fn_set_keepAnimatorControllerStateOnDisable; };
    ::System::Void set_keepAnimatorControllerStateOnDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_KEEPANIMATORCONTROLLERSTATEONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_KEEPANIMATORCONTROLLERSTATEONDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bodyRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_bodyRotation { static constexpr ::std::uintptr_t rva = 0xEB605B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bodyRotation"; using Fn = Fn_get_bodyRotation; };
    ::UnityEngine::Quaternion get_bodyRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_BODYROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_BODYROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bodyRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_bodyRotation { static constexpr ::std::uintptr_t rva = 0xEB60650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bodyRotation"; using Fn = Fn_set_bodyRotation; };
    ::System::Void set_bodyRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_BODYROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_BODYROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bodyPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bodyPosition { static constexpr ::std::uintptr_t rva = 0xEB606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bodyPosition"; using Fn = Fn_get_bodyPosition; };
    ::UnityEngine::Vector3 get_bodyPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_BODYPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_BODYPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bodyPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_bodyPosition { static constexpr ::std::uintptr_t rva = 0xEB607A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bodyPosition"; using Fn = Fn_set_bodyPosition; };
    ::System::Void set_bodyPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_BODYPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_BODYPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasTransformHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasTransformHierarchy { static constexpr ::std::uintptr_t rva = 0xEB60850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasTransformHierarchy"; using Fn = Fn_get_hasTransformHierarchy; };
    ::System::Boolean get_hasTransformHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_HASTRANSFORMHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_HASTRANSFORMHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_updateMode = ::UnityEngine::AnimatorUpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateMode { static constexpr ::std::uintptr_t rva = 0xEB608E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateMode"; using Fn = Fn_get_updateMode; };
    ::UnityEngine::AnimatorUpdateMode get_updateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_UPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorUpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_UPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updateMode = ::System::Void (*)(void*, ::UnityEngine::AnimatorUpdateMode, const ::MethodInfo*);
    struct Hook_set_updateMode { static constexpr ::std::uintptr_t rva = 0xEB60970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateMode"; using Fn = Fn_set_updateMode; };
    ::System::Void set_updateMode(::UnityEngine::AnimatorUpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_UPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimatorUpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_UPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyRootMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyRootMotion { static constexpr ::std::uintptr_t rva = 0xEB60A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyRootMotion"; using Fn = Fn_get_applyRootMotion; };
    ::System::Boolean get_applyRootMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_APPLYROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_APPLYROOTMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyRootMotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyRootMotion { static constexpr ::std::uintptr_t rva = 0xEB60AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyRootMotion"; using Fn = Fn_set_applyRootMotion; };
    ::System::Void set_applyRootMotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_APPLYROOTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_APPLYROOTMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootRotation { static constexpr ::std::uintptr_t rva = 0xEB60B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootRotation"; using Fn = Fn_get_rootRotation; };
    ::UnityEngine::Quaternion get_rootRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ROOTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ROOTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rootRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rootRotation { static constexpr ::std::uintptr_t rva = 0xEB60BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rootRotation"; using Fn = Fn_set_rootRotation; };
    ::System::Void set_rootRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_ROOTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_ROOTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rootPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootPosition { static constexpr ::std::uintptr_t rva = 0xEB60CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootPosition"; using Fn = Fn_get_rootPosition; };
    ::UnityEngine::Vector3 get_rootPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ROOTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ROOTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rootPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rootPosition { static constexpr ::std::uintptr_t rva = 0xEB60D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rootPosition"; using Fn = Fn_set_rootPosition; };
    ::System::Void set_rootPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_ROOTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_ROOTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angularVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_angularVelocity { static constexpr ::std::uintptr_t rva = 0xEB60E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angularVelocity"; using Fn = Fn_get_angularVelocity; };
    ::UnityEngine::Vector3 get_angularVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ANGULARVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0xEB60ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_deltaRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_deltaRotation { static constexpr ::std::uintptr_t rva = 0xEB60F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deltaRotation"; using Fn = Fn_get_deltaRotation; };
    ::UnityEngine::Quaternion get_deltaRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_DELTAROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_DELTAROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_deltaPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_deltaPosition { static constexpr ::std::uintptr_t rva = 0xEB61040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deltaPosition"; using Fn = Fn_get_deltaPosition; };
    ::UnityEngine::Vector3 get_deltaPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_DELTAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_DELTAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isInitialized { static constexpr ::std::uintptr_t rva = 0xEB61100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitialized"; using Fn = Fn_get_isInitialized; };
    ::System::Boolean get_isInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_humanScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_humanScale { static constexpr ::std::uintptr_t rva = 0xEB61190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_humanScale"; using Fn = Fn_get_humanScale; };
    ::System::Single get_humanScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_HUMANSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_HUMANSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasRootMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasRootMotion { static constexpr ::std::uintptr_t rva = 0xEB61220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasRootMotion"; using Fn = Fn_get_hasRootMotion; };
    ::System::Boolean get_hasRootMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_HASROOTMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_HASROOTMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isHuman = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isHuman { static constexpr ::std::uintptr_t rva = 0xEB612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isHuman"; using Fn = Fn_get_isHuman; };
    ::System::Boolean get_isHuman(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ISHUMAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ISHUMAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isOptimizable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOptimizable { static constexpr ::std::uintptr_t rva = 0xEB61340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOptimizable"; using Fn = Fn_get_isOptimizable; };
    ::System::Boolean get_isOptimizable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ISOPTIMIZABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ISOPTIMIZABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fireEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fireEvents { static constexpr ::std::uintptr_t rva = 0xEB613D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fireEvents"; using Fn = Fn_get_fireEvents; };
    ::System::Boolean get_fireEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_FIREEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_FIREEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fireEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fireEvents { static constexpr ::std::uintptr_t rva = 0xEB61460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fireEvents"; using Fn = Fn_set_fireEvents; };
    ::System::Void set_fireEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_FIREEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_FIREEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stabilizeFeet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_stabilizeFeet { static constexpr ::std::uintptr_t rva = 0xEB61500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stabilizeFeet"; using Fn = Fn_get_stabilizeFeet; };
    ::System::Boolean get_stabilizeFeet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_STABILIZEFEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_STABILIZEFEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stabilizeFeet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_stabilizeFeet { static constexpr ::std::uintptr_t rva = 0xEB61590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stabilizeFeet"; using Fn = Fn_set_stabilizeFeet; };
    ::System::Void set_stabilizeFeet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_STABILIZEFEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_STABILIZEFEET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_layerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerCount { static constexpr ::std::uintptr_t rva = 0xEB61630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerCount"; using Fn = Fn_get_layerCount; };
    ::System::Int32 get_layerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gravityWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravityWeight { static constexpr ::std::uintptr_t rva = 0xEB616C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravityWeight"; using Fn = Fn_get_gravityWeight; };
    ::System::Single get_gravityWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_GRAVITYWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_GRAVITYWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_parameterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_parameterCount { static constexpr ::std::uintptr_t rva = 0xEB61750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parameterCount"; using Fn = Fn_get_parameterCount; };
    ::System::Int32 get_parameterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_PARAMETERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_PARAMETERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_logWarnings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_logWarnings { static constexpr ::std::uintptr_t rva = 0xEB617E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_logWarnings"; using Fn = Fn_get_logWarnings; };
    ::System::Boolean get_logWarnings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_LOGWARNINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_LOGWARNINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_logWarnings = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_logWarnings { static constexpr ::std::uintptr_t rva = 0xEB61870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_logWarnings"; using Fn = Fn_set_logWarnings; };
    ::System::Void set_logWarnings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_LOGWARNINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_LOGWARNINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rightFeetBottomHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rightFeetBottomHeight { static constexpr ::std::uintptr_t rva = 0xEB61910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rightFeetBottomHeight"; using Fn = Fn_get_rightFeetBottomHeight; };
    ::System::Single get_rightFeetBottomHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RIGHTFEETBOTTOMHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RIGHTFEETBOTTOMHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_leftFeetBottomHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_leftFeetBottomHeight { static constexpr ::std::uintptr_t rva = 0xEB619A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_leftFeetBottomHeight"; using Fn = Fn_get_leftFeetBottomHeight; };
    ::System::Single get_leftFeetBottomHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_LEFTFEETBOTTOMHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_LEFTFEETBOTTOMHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layersAffectMassCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_layersAffectMassCenter { static constexpr ::std::uintptr_t rva = 0xEB61A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layersAffectMassCenter"; using Fn = Fn_get_layersAffectMassCenter; };
    ::System::Boolean get_layersAffectMassCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_LAYERSAFFECTMASSCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_LAYERSAFFECTMASSCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_layersAffectMassCenter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_layersAffectMassCenter { static constexpr ::std::uintptr_t rva = 0xEB61AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_layersAffectMassCenter"; using Fn = Fn_set_layersAffectMassCenter; };
    ::System::Void set_layersAffectMassCenter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_LAYERSAFFECTMASSCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_LAYERSAFFECTMASSCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_playableGraph = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_get_playableGraph { static constexpr ::std::uintptr_t rva = 0xEB61B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playableGraph"; using Fn = Fn_get_playableGraph; };
    ::UnityEngine::Playables::PlayableGraph get_playableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_PLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_PLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_avatar = ::UnityEngine::Avatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_avatar { static constexpr ::std::uintptr_t rva = 0xEB61C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_avatar"; using Fn = Fn_get_avatar; };
    ::UnityEngine::Avatar* get_avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Avatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_avatar = ::System::Void (*)(void*, ::UnityEngine::Avatar*, const ::MethodInfo*);
    struct Hook_set_avatar { static constexpr ::std::uintptr_t rva = 0xEB61CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_avatar"; using Fn = Fn_set_avatar; };
    ::System::Void set_avatar(::UnityEngine::Avatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Avatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parameters = ::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parameters { static constexpr ::std::uintptr_t rva = 0xEB61D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parameters"; using Fn = Fn_get_parameters; };
    ::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* get_parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimatorControllerParameter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_runtimeAnimatorController = ::UnityEngine::RuntimeAnimatorController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_runtimeAnimatorController { static constexpr ::std::uintptr_t rva = 0xEB61DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_runtimeAnimatorController"; using Fn = Fn_get_runtimeAnimatorController; };
    ::UnityEngine::RuntimeAnimatorController* get_runtimeAnimatorController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RUNTIMEANIMATORCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RuntimeAnimatorController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RUNTIMEANIMATORCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_runtimeAnimatorController = ::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*);
    struct Hook_set_runtimeAnimatorController { static constexpr ::std::uintptr_t rva = 0xEB61E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_runtimeAnimatorController"; using Fn = Fn_set_runtimeAnimatorController; };
    ::System::Void set_runtimeAnimatorController(::UnityEngine::RuntimeAnimatorController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_RUNTIMEANIMATORCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_RUNTIMEANIMATORCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_recorderMode = ::UnityEngine::AnimatorRecorderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_recorderMode { static constexpr ::std::uintptr_t rva = 0xEB61EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_recorderMode"; using Fn = Fn_get_recorderMode; };
    ::UnityEngine::AnimatorRecorderMode get_recorderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RECORDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorRecorderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RECORDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_recorderStopTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_recorderStopTime { static constexpr ::std::uintptr_t rva = 0xEB61F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_recorderStopTime"; using Fn = Fn_get_recorderStopTime; };
    ::System::Single get_recorderStopTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RECORDERSTOPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RECORDERSTOPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_recorderStopTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_recorderStopTime { static constexpr ::std::uintptr_t rva = 0xEB62000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_recorderStopTime"; using Fn = Fn_set_recorderStopTime; };
    ::System::Void set_recorderStopTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_RECORDERSTOPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_RECORDERSTOPTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasBoundPlayables = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasBoundPlayables { static constexpr ::std::uintptr_t rva = 0xEB620A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasBoundPlayables"; using Fn = Fn_get_hasBoundPlayables; };
    ::System::Boolean get_hasBoundPlayables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_HASBOUNDPLAYABLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_HASBOUNDPLAYABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playbackTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_playbackTime { static constexpr ::std::uintptr_t rva = 0xEB62130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playbackTime"; using Fn = Fn_get_playbackTime; };
    ::System::Single get_playbackTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_PLAYBACKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_PLAYBACKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playbackTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_playbackTime { static constexpr ::std::uintptr_t rva = 0xEB621C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playbackTime"; using Fn = Fn_set_playbackTime; };
    ::System::Void set_playbackTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_PLAYBACKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_PLAYBACKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cullingMode = ::UnityEngine::AnimatorCullingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingMode { static constexpr ::std::uintptr_t rva = 0xEB62280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMode"; using Fn = Fn_get_cullingMode; };
    ::UnityEngine::AnimatorCullingMode get_cullingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_CULLINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorCullingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_CULLINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingMode = ::System::Void (*)(void*, ::UnityEngine::AnimatorCullingMode, const ::MethodInfo*);
    struct Hook_set_cullingMode { static constexpr ::std::uintptr_t rva = 0xEB62310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMode"; using Fn = Fn_set_cullingMode; };
    ::System::Void set_cullingMode(::UnityEngine::AnimatorCullingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_CULLINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimatorCullingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_CULLINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_targetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetRotation { static constexpr ::std::uintptr_t rva = 0xEB623B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetRotation"; using Fn = Fn_get_targetRotation; };
    ::UnityEngine::Quaternion get_targetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_TARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_TARGETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_targetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetPosition { static constexpr ::std::uintptr_t rva = 0xEB62460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetPosition"; using Fn = Fn_get_targetPosition; };
    ::UnityEngine::Vector3 get_targetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_TARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_TARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_speed { static constexpr ::std::uintptr_t rva = 0xEB62520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_speed"; using Fn = Fn_get_speed; };
    ::System::Single get_speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_speed { static constexpr ::std::uintptr_t rva = 0xEB625C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_speed"; using Fn = Fn_set_speed; };
    ::System::Void set_speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isMatchingTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isMatchingTarget { static constexpr ::std::uintptr_t rva = 0xEB62680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMatchingTarget"; using Fn = Fn_get_isMatchingTarget; };
    ::System::Boolean get_isMatchingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ISMATCHINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ISMATCHINGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pivotPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivotPosition { static constexpr ::std::uintptr_t rva = 0xEB62710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivotPosition"; using Fn = Fn_get_pivotPosition; };
    ::UnityEngine::Vector3 get_pivotPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_PIVOTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_PIVOTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_feetPivotActive = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_feetPivotActive { static constexpr ::std::uintptr_t rva = 0xEB627D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_feetPivotActive"; using Fn = Fn_get_feetPivotActive; };
    ::System::Single get_feetPivotActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_FEETPIVOTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_FEETPIVOTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_feetPivotActive = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_feetPivotActive { static constexpr ::std::uintptr_t rva = 0xEB62860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_feetPivotActive"; using Fn = Fn_set_feetPivotActive; };
    ::System::Void set_feetPivotActive(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_FEETPIVOTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_FEETPIVOTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivotWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivotWeight { static constexpr ::std::uintptr_t rva = 0xEB62920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivotWeight"; using Fn = Fn_get_pivotWeight; };
    ::System::Single get_pivotWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_PIVOTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_PIVOTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_recorderStartTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_recorderStartTime { static constexpr ::std::uintptr_t rva = 0xEB629B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_recorderStartTime"; using Fn = Fn_get_recorderStartTime; };
    ::System::Single get_recorderStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RECORDERSTARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RECORDERSTARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_recorderStartTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_recorderStartTime { static constexpr ::std::uintptr_t rva = 0xEB62A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_recorderStartTime"; using Fn = Fn_set_recorderStartTime; };
    ::System::Void set_recorderStartTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_RECORDERSTARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_RECORDERSTARTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_forceUpdateTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceUpdateTrigger { static constexpr ::std::uintptr_t rva = 0xEB62AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceUpdateTrigger"; using Fn = Fn_set_forceUpdateTrigger; };
    ::System::Void set_forceUpdateTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_FORCEUPDATETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_FORCEUPDATETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyBuiltinRootMotion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyBuiltinRootMotion { static constexpr ::std::uintptr_t rva = 0xEB62B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyBuiltinRootMotion"; using Fn = Fn_ApplyBuiltinRootMotion; };
    ::System::Void ApplyBuiltinRootMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_APPLYBUILTINROOTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_APPLYBUILTINROOTMOTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CrossFade = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CrossFade { static constexpr ::std::uintptr_t rva = 0xEB62C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade; };
    ::System::Void CrossFade(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CrossFade_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CrossFade_2 { static constexpr ::std::uintptr_t rva = 0xEB62CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_2; };
    ::System::Void CrossFade_2(::System::String* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CrossFade_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_3 { static constexpr ::std::uintptr_t rva = 0xEB62E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_3; };
    ::System::Void CrossFade_3(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CrossFade_4 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_4 { static constexpr ::std::uintptr_t rva = 0xEB62F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_4; };
    ::System::Void CrossFade_4(::System::String* a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CrossFade_5 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_5 { static constexpr ::std::uintptr_t rva = 0xEB630F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_5; };
    ::System::Void CrossFade_5(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CrossFade_6 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_6 { static constexpr ::std::uintptr_t rva = 0xEB63250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_6; };
    ::System::Void CrossFade_6(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CrossFade_7 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_7 { static constexpr ::std::uintptr_t rva = 0xEB63320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_7; };
    ::System::Void CrossFade_7(::System::String* a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CrossFade_8 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFade_8 { static constexpr ::std::uintptr_t rva = 0xEB634A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFade"; using Fn = Fn_CrossFade_8; };
    ::System::Void CrossFade_8(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADE_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime { static constexpr ::std::uintptr_t rva = 0xEB63580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime; };
    ::System::Void CrossFadeInFixedTime(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_2 { static constexpr ::std::uintptr_t rva = 0xEB63690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_2; };
    ::System::Void CrossFadeInFixedTime_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_3 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_3 { static constexpr ::std::uintptr_t rva = 0xEB63760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_3; };
    ::System::Void CrossFadeInFixedTime_3(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_4 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_4 { static constexpr ::std::uintptr_t rva = 0xEB638D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_4; };
    ::System::Void CrossFadeInFixedTime_4(::System::String* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_5 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_5 { static constexpr ::std::uintptr_t rva = 0xEB63A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_5; };
    ::System::Void CrossFadeInFixedTime_5(::System::String* a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_6 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_6 { static constexpr ::std::uintptr_t rva = 0xEB63BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_6; };
    ::System::Void CrossFadeInFixedTime_6(::System::String* a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_7 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_7 { static constexpr ::std::uintptr_t rva = 0xEB63D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_7; };
    ::System::Void CrossFadeInFixedTime_7(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CrossFadeInFixedTime_8 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CrossFadeInFixedTime_8 { static constexpr ::std::uintptr_t rva = 0xEB63E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossFadeInFixedTime"; using Fn = Fn_CrossFadeInFixedTime_8; };
    ::System::Void CrossFadeInFixedTime_8(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CROSSFADEINFIXEDTIME_OFFSET_8);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAnimatorTransitionInfo = ::UnityEngine::AnimatorTransitionInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAnimatorTransitionInfo { static constexpr ::std::uintptr_t rva = 0xEB63F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimatorTransitionInfo"; using Fn = Fn_GetAnimatorTransitionInfo; };
    ::UnityEngine::AnimatorTransitionInfo GetAnimatorTransitionInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETANIMATORTRANSITIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorTransitionInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETANIMATORTRANSITIONINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBehaviours_2 = ::Il2CppArray<::UnityEngine::StateMachineBehaviour*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBehaviours_2 { static constexpr ::std::uintptr_t rva = 0xEB63FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBehaviours"; using Fn = Fn_GetBehaviours_2; };
    ::Il2CppArray<::UnityEngine::StateMachineBehaviour*>* GetBehaviours_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETBEHAVIOURS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::StateMachineBehaviour*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETBEHAVIOURS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBoneTransform = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::HumanBodyBones, const ::MethodInfo*);
    struct Hook_GetBoneTransform { static constexpr ::std::uintptr_t rva = 0xEB64100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneTransform"; using Fn = Fn_GetBoneTransform; };
    ::UnityEngine::Transform* GetBoneTransform(::UnityEngine::HumanBodyBones a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETBONETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::HumanBodyBones, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETBONETRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBool = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBool { static constexpr ::std::uintptr_t rva = 0xEB64190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBool"; using Fn = Fn_GetBool; };
    ::System::Boolean GetBool(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETBOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBool_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBool_2 { static constexpr ::std::uintptr_t rva = 0xEB64240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBool"; using Fn = Fn_GetBool_2; };
    ::System::Boolean GetBool_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETBOOL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETBOOL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAnimatorClipInfo = ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentAnimatorClipInfo { static constexpr ::std::uintptr_t rva = 0xEB642B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAnimatorClipInfo"; using Fn = Fn_GetCurrentAnimatorClipInfo; };
    ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* GetCurrentAnimatorClipInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimatorClipInfo>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAnimatorClipInfo_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::AnimatorClipInfo>*, const ::MethodInfo*);
    struct Hook_GetCurrentAnimatorClipInfo_2 { static constexpr ::std::uintptr_t rva = 0xEB64350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAnimatorClipInfo"; using Fn = Fn_GetCurrentAnimatorClipInfo_2; };
    ::System::Void GetCurrentAnimatorClipInfo_2(::System::Int32 a1, ::Il2CppList<::UnityEngine::AnimatorClipInfo>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::AnimatorClipInfo>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentAnimatorClipInfoCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentAnimatorClipInfoCount { static constexpr ::std::uintptr_t rva = 0xEB64460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAnimatorClipInfoCount"; using Fn = Fn_GetCurrentAnimatorClipInfoCount; };
    ::System::Int32 GetCurrentAnimatorClipInfoCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORCLIPINFOCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAnimatorStateInfo = ::IMOHEHDKGPK (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentAnimatorStateInfo { static constexpr ::std::uintptr_t rva = 0xEB64500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAnimatorStateInfo"; using Fn = Fn_GetCurrentAnimatorStateInfo; };
    ::IMOHEHDKGPK GetCurrentAnimatorStateInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORSTATEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMOHEHDKGPK (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCURRENTANIMATORSTATEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0xEB64820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloat_2 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloat_2 { static constexpr ::std::uintptr_t rva = 0xEB648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat_2; };
    ::System::Single GetFloat_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETFLOAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETFLOAT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKHintPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AvatarIKHint, const ::MethodInfo*);
    struct Hook_GetIKHintPosition { static constexpr ::std::uintptr_t rva = 0xEB64940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKHintPosition"; using Fn = Fn_GetIKHintPosition; };
    ::UnityEngine::Vector3 GetIKHintPosition(::UnityEngine::AvatarIKHint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETIKHINTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AvatarIKHint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETIKHINTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKHintPositionWeight = ::System::Single (*)(void*, ::UnityEngine::AvatarIKHint, const ::MethodInfo*);
    struct Hook_GetIKHintPositionWeight { static constexpr ::std::uintptr_t rva = 0xEB64A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKHintPositionWeight"; using Fn = Fn_GetIKHintPositionWeight; };
    ::System::Single GetIKHintPositionWeight(::UnityEngine::AvatarIKHint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETIKHINTPOSITIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AvatarIKHint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETIKHINTPOSITIONWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*);
    struct Hook_GetIKPosition { static constexpr ::std::uintptr_t rva = 0xEB64AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKPosition"; using Fn = Fn_GetIKPosition; };
    ::UnityEngine::Vector3 GetIKPosition(::UnityEngine::AvatarIKGoal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETIKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETIKPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKPositionWeight = ::System::Single (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*);
    struct Hook_GetIKPositionWeight { static constexpr ::std::uintptr_t rva = 0xEB64B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKPositionWeight"; using Fn = Fn_GetIKPositionWeight; };
    ::System::Single GetIKPositionWeight(::UnityEngine::AvatarIKGoal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETIKPOSITIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETIKPOSITIONWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKRotation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*);
    struct Hook_GetIKRotation { static constexpr ::std::uintptr_t rva = 0xEB64C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKRotation"; using Fn = Fn_GetIKRotation; };
    ::UnityEngine::Quaternion GetIKRotation(::UnityEngine::AvatarIKGoal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETIKROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETIKROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIKRotationWeight = ::System::Single (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*);
    struct Hook_GetIKRotationWeight { static constexpr ::std::uintptr_t rva = 0xEB64CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIKRotationWeight"; using Fn = Fn_GetIKRotationWeight; };
    ::System::Single GetIKRotationWeight(::UnityEngine::AvatarIKGoal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETIKROTATIONWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::AvatarIKGoal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETIKROTATIONWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInteger = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInteger { static constexpr ::std::uintptr_t rva = 0xEB64D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteger"; using Fn = Fn_GetInteger; };
    ::System::Int32 GetInteger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETINTEGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInteger_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInteger_2 { static constexpr ::std::uintptr_t rva = 0xEB64DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteger"; using Fn = Fn_GetInteger_2; };
    ::System::Int32 GetInteger_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETINTEGER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETINTEGER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerIndex = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLayerIndex { static constexpr ::std::uintptr_t rva = 0xEB64E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerIndex"; using Fn = Fn_GetLayerIndex; };
    ::System::Int32 GetLayerIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETLAYERINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLayerName { static constexpr ::std::uintptr_t rva = 0xEB64F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerName"; using Fn = Fn_GetLayerName; };
    ::System::String* GetLayerName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETLAYERNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerWeight = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLayerWeight { static constexpr ::std::uintptr_t rva = 0xEB64FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerWeight"; using Fn = Fn_GetLayerWeight; };
    ::System::Single GetLayerWeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETLAYERWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETLAYERWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextAnimatorClipInfo = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::AnimatorClipInfo>*, const ::MethodInfo*);
    struct Hook_GetNextAnimatorClipInfo { static constexpr ::std::uintptr_t rva = 0xEB65050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAnimatorClipInfo"; using Fn = Fn_GetNextAnimatorClipInfo; };
    ::System::Void GetNextAnimatorClipInfo(::System::Int32 a1, ::Il2CppList<::UnityEngine::AnimatorClipInfo>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::AnimatorClipInfo>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNextAnimatorClipInfo_2 = ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNextAnimatorClipInfo_2 { static constexpr ::std::uintptr_t rva = 0xEB65160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAnimatorClipInfo"; using Fn = Fn_GetNextAnimatorClipInfo_2; };
    ::Il2CppArray<::UnityEngine::AnimatorClipInfo>* GetNextAnimatorClipInfo_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimatorClipInfo>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextAnimatorClipInfoCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNextAnimatorClipInfoCount { static constexpr ::std::uintptr_t rva = 0xEB65200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAnimatorClipInfoCount"; using Fn = Fn_GetNextAnimatorClipInfoCount; };
    ::System::Int32 GetNextAnimatorClipInfoCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORCLIPINFOCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextAnimatorStateInfo = ::IMOHEHDKGPK (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNextAnimatorStateInfo { static constexpr ::std::uintptr_t rva = 0xEB652A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAnimatorStateInfo"; using Fn = Fn_GetNextAnimatorStateInfo; };
    ::IMOHEHDKGPK GetNextAnimatorStateInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORSTATEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMOHEHDKGPK (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETNEXTANIMATORSTATEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParameter = ::UnityEngine::AnimatorControllerParameter* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParameter { static constexpr ::std::uintptr_t rva = 0xEB655C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter; };
    ::UnityEngine::AnimatorControllerParameter* GetParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorControllerParameter* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasState = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasState { static constexpr ::std::uintptr_t rva = 0xEB65650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasState"; using Fn = Fn_HasState; };
    ::System::Boolean HasState(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_HASSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InterruptMatchTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InterruptMatchTarget { static constexpr ::std::uintptr_t rva = 0xEB65700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterruptMatchTarget"; using Fn = Fn_InterruptMatchTarget; };
    ::System::Void InterruptMatchTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_INTERRUPTMATCHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_INTERRUPTMATCHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InterruptMatchTarget_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InterruptMatchTarget_2 { static constexpr ::std::uintptr_t rva = 0xEB657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterruptMatchTarget"; using Fn = Fn_InterruptMatchTarget_2; };
    ::System::Void InterruptMatchTarget_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_INTERRUPTMATCHTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_INTERRUPTMATCHTARGET_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTransition = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInTransition { static constexpr ::std::uintptr_t rva = 0xEB65840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTransition"; using Fn = Fn_IsInTransition; };
    ::System::Boolean IsInTransition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_ISINTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_ISINTRANSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsParameterControlledByCurve = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsParameterControlledByCurve { static constexpr ::std::uintptr_t rva = 0xEB658B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsParameterControlledByCurve"; using Fn = Fn_IsParameterControlledByCurve; };
    ::System::Boolean IsParameterControlledByCurve(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_ISPARAMETERCONTROLLEDBYCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_ISPARAMETERCONTROLLEDBYCURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsParameterControlledByCurve_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsParameterControlledByCurve_2 { static constexpr ::std::uintptr_t rva = 0xEB65950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsParameterControlledByCurve"; using Fn = Fn_IsParameterControlledByCurve_2; };
    ::System::Boolean IsParameterControlledByCurve_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_ISPARAMETERCONTROLLEDBYCURVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_ISPARAMETERCONTROLLEDBYCURVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0xEB659F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchTarget = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::AvatarTarget, ::UnityEngine::MatchTargetWeightMask, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MatchTarget { static constexpr ::std::uintptr_t rva = 0xEB65A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchTarget"; using Fn = Fn_MatchTarget; };
    ::System::Void MatchTarget(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::AvatarTarget a3, ::UnityEngine::MatchTargetWeightMask a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::AvatarTarget, ::UnityEngine::MatchTargetWeightMask, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MatchTarget_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::AvatarTarget, ::UnityEngine::MatchTargetWeightMask, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MatchTarget_2 { static constexpr ::std::uintptr_t rva = 0xEB65C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchTarget"; using Fn = Fn_MatchTarget_2; };
    ::System::Void MatchTarget_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::AvatarTarget a3, ::UnityEngine::MatchTargetWeightMask a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::AvatarTarget, ::UnityEngine::MatchTargetWeightMask, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MatchTarget_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::AvatarTarget, ::UnityEngine::MatchTargetWeightMask, ::System::Single, const ::MethodInfo*);
    struct Hook_MatchTarget_3 { static constexpr ::std::uintptr_t rva = 0xEB65DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchTarget"; using Fn = Fn_MatchTarget_3; };
    ::System::Void MatchTarget_3(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::AvatarTarget a3, ::UnityEngine::MatchTargetWeightMask a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::AvatarTarget, ::UnityEngine::MatchTargetWeightMask, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_MATCHTARGET_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEB65F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xEB66050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::System::String* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Play_3 { static constexpr ::std::uintptr_t rva = 0xEB661B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_3; };
    ::System::Void Play_3(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play_4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play_4 { static constexpr ::std::uintptr_t rva = 0xEB66270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_4; };
    ::System::Void Play_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play_5 { static constexpr ::std::uintptr_t rva = 0xEB66310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_5; };
    ::System::Void Play_5(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Play_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Play_6 { static constexpr ::std::uintptr_t rva = 0xEB663C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_6; };
    ::System::Void Play_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAY_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayInFixedTime = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayInFixedTime { static constexpr ::std::uintptr_t rva = 0xEB66500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInFixedTime"; using Fn = Fn_PlayInFixedTime; };
    ::System::Void PlayInFixedTime(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayInFixedTime_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayInFixedTime_2 { static constexpr ::std::uintptr_t rva = 0xEB665C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInFixedTime"; using Fn = Fn_PlayInFixedTime_2; };
    ::System::Void PlayInFixedTime_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayInFixedTime_3 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayInFixedTime_3 { static constexpr ::std::uintptr_t rva = 0xEB66670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInFixedTime"; using Fn = Fn_PlayInFixedTime_3; };
    ::System::Void PlayInFixedTime_3(::System::String* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayInFixedTime_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayInFixedTime_4 { static constexpr ::std::uintptr_t rva = 0xEB667D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInFixedTime"; using Fn = Fn_PlayInFixedTime_4; };
    ::System::Void PlayInFixedTime_4(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayInFixedTime_5 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayInFixedTime_5 { static constexpr ::std::uintptr_t rva = 0xEB66880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInFixedTime"; using Fn = Fn_PlayInFixedTime_5; };
    ::System::Void PlayInFixedTime_5(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayInFixedTime_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayInFixedTime_6 { static constexpr ::std::uintptr_t rva = 0xEB669C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayInFixedTime"; using Fn = Fn_PlayInFixedTime_6; };
    ::System::Void PlayInFixedTime_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_PLAYINFIXEDTIME_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rebind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rebind { static constexpr ::std::uintptr_t rva = 0xEB66B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebind"; using Fn = Fn_Rebind; };
    ::System::Void Rebind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_REBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_REBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResetTrigger { static constexpr ::std::uintptr_t rva = 0xEB66B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTrigger"; using Fn = Fn_ResetTrigger; };
    ::System::Void ResetTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_RESETTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_RESETTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTrigger_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResetTrigger_2 { static constexpr ::std::uintptr_t rva = 0xEB66C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTrigger"; using Fn = Fn_ResetTrigger_2; };
    ::System::Void ResetTrigger_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_RESETTRIGGER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_RESETTRIGGER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBoneLocalRotation = ::System::Void (*)(void*, ::UnityEngine::HumanBodyBones, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetBoneLocalRotation { static constexpr ::std::uintptr_t rva = 0xEB66D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoneLocalRotation"; using Fn = Fn_SetBoneLocalRotation; };
    ::System::Void SetBoneLocalRotation(::UnityEngine::HumanBodyBones a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETBONELOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::HumanBodyBones, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETBONELOCALROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBool = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBool { static constexpr ::std::uintptr_t rva = 0xEB66DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool; };
    ::System::Void SetBool(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETBOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBool_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBool_2 { static constexpr ::std::uintptr_t rva = 0xEB66E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool_2; };
    ::System::Void SetBool_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETBOOL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETBOOL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0xEB66FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetFloat_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat_2 { static constexpr ::std::uintptr_t rva = 0xEB670B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_2; };
    ::System::Void SetFloat_2(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetFloat_3 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat_3 { static constexpr ::std::uintptr_t rva = 0xEB67250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_3; };
    ::System::Void SetFloat_3(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat_4 { static constexpr ::std::uintptr_t rva = 0xEB673A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_4; };
    ::System::Void SetFloat_4(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETFLOAT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKHintPosition = ::System::Void (*)(void*, ::UnityEngine::AvatarIKHint, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetIKHintPosition { static constexpr ::std::uintptr_t rva = 0xEB67450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKHintPosition"; using Fn = Fn_SetIKHintPosition; };
    ::System::Void SetIKHintPosition(::UnityEngine::AvatarIKHint a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETIKHINTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKHint, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETIKHINTPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKHintPositionWeight = ::System::Void (*)(void*, ::UnityEngine::AvatarIKHint, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIKHintPositionWeight { static constexpr ::std::uintptr_t rva = 0xEB67510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKHintPositionWeight"; using Fn = Fn_SetIKHintPositionWeight; };
    ::System::Void SetIKHintPositionWeight(::UnityEngine::AvatarIKHint a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETIKHINTPOSITIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKHint, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETIKHINTPOSITIONWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKPosition = ::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetIKPosition { static constexpr ::std::uintptr_t rva = 0xEB675D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKPosition"; using Fn = Fn_SetIKPosition; };
    ::System::Void SetIKPosition(::UnityEngine::AvatarIKGoal a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETIKPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETIKPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKPositionWeight = ::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIKPositionWeight { static constexpr ::std::uintptr_t rva = 0xEB67690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKPositionWeight"; using Fn = Fn_SetIKPositionWeight; };
    ::System::Void SetIKPositionWeight(::UnityEngine::AvatarIKGoal a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETIKPOSITIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETIKPOSITIONWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKRotation = ::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetIKRotation { static constexpr ::std::uintptr_t rva = 0xEB67750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKRotation"; using Fn = Fn_SetIKRotation; };
    ::System::Void SetIKRotation(::UnityEngine::AvatarIKGoal a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETIKROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETIKROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKRotationWeight = ::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIKRotationWeight { static constexpr ::std::uintptr_t rva = 0xEB67800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKRotationWeight"; using Fn = Fn_SetIKRotationWeight; };
    ::System::Void SetIKRotationWeight(::UnityEngine::AvatarIKGoal a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETIKROTATIONWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarIKGoal, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETIKROTATIONWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInteger = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInteger { static constexpr ::std::uintptr_t rva = 0xEB678C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteger"; using Fn = Fn_SetInteger; };
    ::System::Void SetInteger(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETINTEGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETINTEGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInteger_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInteger_2 { static constexpr ::std::uintptr_t rva = 0xEB67960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteger"; using Fn = Fn_SetInteger_2; };
    ::System::Void SetInteger_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETINTEGER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETINTEGER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLayerWeight = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLayerWeight { static constexpr ::std::uintptr_t rva = 0xEB67A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerWeight"; using Fn = Fn_SetLayerWeight; };
    ::System::Void SetLayerWeight(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLAYERWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLAYERWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLookAtPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLookAtPosition { static constexpr ::std::uintptr_t rva = 0xEB67B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtPosition"; using Fn = Fn_SetLookAtPosition; };
    ::System::Void SetLookAtPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLOOKATPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLOOKATPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookAtWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLookAtWeight { static constexpr ::std::uintptr_t rva = 0xEB67C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtWeight"; using Fn = Fn_SetLookAtWeight; };
    ::System::Void SetLookAtWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookAtWeight_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLookAtWeight_2 { static constexpr ::std::uintptr_t rva = 0xEB67CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtWeight"; using Fn = Fn_SetLookAtWeight_2; };
    ::System::Void SetLookAtWeight_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLookAtWeight_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLookAtWeight_3 { static constexpr ::std::uintptr_t rva = 0xEB67D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtWeight"; using Fn = Fn_SetLookAtWeight_3; };
    ::System::Void SetLookAtWeight_3(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLookAtWeight_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLookAtWeight_4 { static constexpr ::std::uintptr_t rva = 0xEB67E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtWeight"; using Fn = Fn_SetLookAtWeight_4; };
    ::System::Void SetLookAtWeight_4(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetLookAtWeight_5 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLookAtWeight_5 { static constexpr ::std::uintptr_t rva = 0xEB67F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtWeight"; using Fn = Fn_SetLookAtWeight_5; };
    ::System::Void SetLookAtWeight_5(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETLOOKATWEIGHT_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::AvatarTarget, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xEB680F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::AvatarTarget a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AvatarTarget, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTrigger { static constexpr ::std::uintptr_t rva = 0xEB681B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrigger"; using Fn = Fn_SetTrigger; };
    ::System::Void SetTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrigger_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTrigger_2 { static constexpr ::std::uintptr_t rva = 0xEB682E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrigger"; using Fn = Fn_SetTrigger_2; };
    ::System::Void SetTrigger_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETTRIGGER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETTRIGGER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPlayback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPlayback { static constexpr ::std::uintptr_t rva = 0xEB68380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPlayback"; using Fn = Fn_StartPlayback; };
    ::System::Void StartPlayback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_STARTPLAYBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_STARTPLAYBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRecording = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartRecording { static constexpr ::std::uintptr_t rva = 0xEB68410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRecording"; using Fn = Fn_StartRecording; };
    ::System::Void StartRecording(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_STARTRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_STARTRECORDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopPlayback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPlayback { static constexpr ::std::uintptr_t rva = 0xEB684B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPlayback"; using Fn = Fn_StopPlayback; };
    ::System::Void StopPlayback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_STOPPLAYBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_STOPPLAYBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopRecording = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopRecording { static constexpr ::std::uintptr_t rva = 0xEB68540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopRecording"; using Fn = Fn_StopRecording; };
    ::System::Void StopRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_STOPRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_STOPRECORDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB685D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteDefaultValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteDefaultValues { static constexpr ::std::uintptr_t rva = 0xEB68650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDefaultValues"; using Fn = Fn_WriteDefaultValues; };
    ::System::Void WriteDefaultValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_WRITEDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_WRITEDEFAULTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_backupDefaultValueExtOpt = ::UnityEngine::AnimatorBackupDefaultValueExtOpt (*)(void*, const ::MethodInfo*);
    struct Hook_get_backupDefaultValueExtOpt { static constexpr ::std::uintptr_t rva = 0xEB686E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backupDefaultValueExtOpt"; using Fn = Fn_get_backupDefaultValueExtOpt; };
    ::UnityEngine::AnimatorBackupDefaultValueExtOpt get_backupDefaultValueExtOpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_BACKUPDEFAULTVALUEEXTOPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorBackupDefaultValueExtOpt (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_BACKUPDEFAULTVALUEEXTOPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_backupDefaultValueExtOpt = ::System::Void (*)(void*, ::UnityEngine::AnimatorBackupDefaultValueExtOpt, const ::MethodInfo*);
    struct Hook_set_backupDefaultValueExtOpt { static constexpr ::std::uintptr_t rva = 0xEB68770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backupDefaultValueExtOpt"; using Fn = Fn_set_backupDefaultValueExtOpt; };
    ::System::Void set_backupDefaultValueExtOpt(::UnityEngine::AnimatorBackupDefaultValueExtOpt a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_BACKUPDEFAULTVALUEEXTOPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimatorBackupDefaultValueExtOpt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_BACKUPDEFAULTVALUEEXTOPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBackupDefaultValuesExt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBackupDefaultValuesExt { static constexpr ::std::uintptr_t rva = 0xEB68810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBackupDefaultValuesExt"; using Fn = Fn_ClearBackupDefaultValuesExt; };
    ::System::Void ClearBackupDefaultValuesExt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CLEARBACKUPDEFAULTVALUESEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CLEARBACKUPDEFAULTVALUESEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadBackupDefaultValues = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadBackupDefaultValues { static constexpr ::std::uintptr_t rva = 0xEB688A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBackupDefaultValues"; using Fn = Fn_LoadBackupDefaultValues; };
    ::System::Void LoadBackupDefaultValues(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_LOADBACKUPDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_LOADBACKUPDEFAULTVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveBackupDefaultValues = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SaveBackupDefaultValues { static constexpr ::std::uintptr_t rva = 0xEB68940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveBackupDefaultValues"; using Fn = Fn_SaveBackupDefaultValues; };
    ::System::Void SaveBackupDefaultValues(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SAVEBACKUPDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SAVEBACKUPDEFAULTVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordPlay = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RecordPlay { static constexpr ::std::uintptr_t rva = 0xEB689E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordPlay"; using Fn = Fn_m_RecordPlay; };
    ::System::Void m_RecordPlay(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_RECORDPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_RECORDPLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetLayerStateInRecord = ::OEPIJBDIDIC (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLayerStateInRecord { static constexpr ::std::uintptr_t rva = 0xEB68BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLayerStateInRecord"; using Fn = Fn_m_GetLayerStateInRecord; };
    ::OEPIJBDIDIC m_GetLayerStateInRecord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETLAYERSTATEINRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEPIJBDIDIC (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETLAYERSTATEINRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBoolFromRecord = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetBoolFromRecord { static constexpr ::std::uintptr_t rva = 0xEB68C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBoolFromRecord"; using Fn = Fn_m_GetBoolFromRecord; };
    ::System::Boolean m_GetBoolFromRecord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETBOOLFROMRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETBOOLFROMRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIntFromRecord = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetIntFromRecord { static constexpr ::std::uintptr_t rva = 0xEB68D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIntFromRecord"; using Fn = Fn_m_GetIntFromRecord; };
    ::System::Int32 m_GetIntFromRecord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETINTFROMRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETINTFROMRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFloatFromRecord = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetFloatFromRecord { static constexpr ::std::uintptr_t rva = 0xEB68DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFloatFromRecord"; using Fn = Fn_m_GetFloatFromRecord; };
    ::System::Single m_GetFloatFromRecord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETFLOATFROMRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETFLOATFROMRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTriggerInRecord = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTriggerInRecord { static constexpr ::std::uintptr_t rva = 0xEB68EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTriggerInRecord"; using Fn = Fn_m_SetTriggerInRecord; };
    ::System::Void m_SetTriggerInRecord(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETTRIGGERINRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETTRIGGERINRECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetBoolInRecord = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetBoolInRecord { static constexpr ::std::uintptr_t rva = 0xEB690D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBoolInRecord"; using Fn = Fn_m_SetBoolInRecord; };
    ::System::Void m_SetBoolInRecord(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETBOOLINRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETBOOLINRECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetIntInRecord = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetIntInRecord { static constexpr ::std::uintptr_t rva = 0xEB69300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetIntInRecord"; using Fn = Fn_m_SetIntInRecord; };
    ::System::Void m_SetIntInRecord(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETINTINRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETINTINRECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetFloatInRecord = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFloatInRecord { static constexpr ::std::uintptr_t rva = 0xEB694E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFloatInRecord"; using Fn = Fn_m_SetFloatInRecord; };
    ::System::Void m_SetFloatInRecord(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SETFLOATINRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SETFLOATINRECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRecordAnimatorParam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddRecordAnimatorParam { static constexpr ::std::uintptr_t rva = 0xEB696C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRecordAnimatorParam"; using Fn = Fn_AddRecordAnimatorParam; };
    ::System::Void AddRecordAnimatorParam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_ADDRECORDANIMATORPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_ADDRECORDANIMATORPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordAnimatorParamDatas = ::Il2CppList<::HPPNJDAKAKO>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordAnimatorParamDatas { static constexpr ::std::uintptr_t rva = 0xEB69780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordAnimatorParamDatas"; using Fn = Fn_get_RecordAnimatorParamDatas; };
    ::Il2CppList<::HPPNJDAKAKO>* get_RecordAnimatorParamDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RECORDANIMATORPARAMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HPPNJDAKAKO>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RECORDANIMATORPARAMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordAnimatorLayerStates = ::Il2CppList<::OEPIJBDIDIC>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordAnimatorLayerStates { static constexpr ::std::uintptr_t rva = 0xEB69790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordAnimatorLayerStates"; using Fn = Fn_get_RecordAnimatorLayerStates; };
    ::Il2CppList<::OEPIJBDIDIC>* get_RecordAnimatorLayerStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RECORDANIMATORLAYERSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OEPIJBDIDIC>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RECORDANIMATORLAYERSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0xEB697A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0xEB69910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0xEB699A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponent = ::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponent { static constexpr ::std::uintptr_t rva = 0xEB69A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent; };
    ::UnityEngine::Component* GetComponent(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponent_3 = ::UnityEngine::Component* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetComponent_3 { static constexpr ::std::uintptr_t rva = 0xEB69AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent_3; };
    ::UnityEngine::Component* GetComponent_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentInChildren = ::UnityEngine::Component* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComponentInChildren { static constexpr ::std::uintptr_t rva = 0xEB69B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentInChildren"; using Fn = Fn_GetComponentInChildren; };
    ::UnityEngine::Component* GetComponentInChildren(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINCHILDREN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentInChildren_2 = ::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentInChildren_2 { static constexpr ::std::uintptr_t rva = 0xEB69C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentInChildren"; using Fn = Fn_GetComponentInChildren_2; };
    ::UnityEngine::Component* GetComponentInChildren_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINCHILDREN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINCHILDREN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentInParent = ::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentInParent { static constexpr ::std::uintptr_t rva = 0xEB69CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentInParent"; using Fn = Fn_GetComponentInParent; };
    ::UnityEngine::Component* GetComponentInParent(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTINPARENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponents = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponents { static constexpr ::std::uintptr_t rva = 0xEB69DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponents(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponents_2 = ::System::Void (*)(void*, ::System::Type*, ::Il2CppList<::UnityEngine::Component*>*, const ::MethodInfo*);
    struct Hook_GetComponents_2 { static constexpr ::std::uintptr_t rva = 0xEB69EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents_2; };
    ::System::Void GetComponents_2(::System::Type* a1, ::Il2CppList<::UnityEngine::Component*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppList<::UnityEngine::Component*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentsInChildren = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentsInChildren { static constexpr ::std::uintptr_t rva = 0xEB69F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInChildren"; using Fn = Fn_GetComponentsInChildren; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINCHILDREN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentsInChildren_6 = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComponentsInChildren_6 { static constexpr ::std::uintptr_t rva = 0xEB6A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInChildren"; using Fn = Fn_GetComponentsInChildren_6; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren_6(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINCHILDREN_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINCHILDREN_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentsInParent_2 = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentsInParent_2 { static constexpr ::std::uintptr_t rva = 0xEB6A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInParent"; using Fn = Fn_GetComponentsInParent_2; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINPARENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINPARENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentsInParent_3 = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComponentsInParent_3 { static constexpr ::std::uintptr_t rva = 0xEB6A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInParent"; using Fn = Fn_GetComponentsInParent_3; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent_3(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINPARENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GETCOMPONENTSINPARENT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindAnimator = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindAnimator { static constexpr ::std::uintptr_t rva = 0xEB6A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindAnimator"; using Fn = Fn_BindAnimator; };
    ::System::Void BindAnimator(::UnityEngine::Animator* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_BINDANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_BINDANIMATOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnbindAnimator = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnbindAnimator { static constexpr ::std::uintptr_t rva = 0xEB6A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindAnimator"; using Fn = Fn_UnbindAnimator; };
    ::System::Void UnbindAnimator(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_UNBINDANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_UNBINDANIMATOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SaveAnimatorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveAnimatorState { static constexpr ::std::uintptr_t rva = 0xEB6B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAnimatorState"; using Fn = Fn_SaveAnimatorState; };
    ::System::Void SaveAnimatorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SAVEANIMATORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SAVEANIMATORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebindBlendShapesMesh = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_RebindBlendShapesMesh { static constexpr ::std::uintptr_t rva = 0xEB6B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebindBlendShapesMesh"; using Fn = Fn_RebindBlendShapesMesh; };
    ::System::Void RebindBlendShapesMesh(::UnityEngine::SkinnedMeshRenderer* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_REBINDBLENDSHAPESMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_REBINDBLENDSHAPESMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyRecordAnimateState = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ApplyRecordAnimateState { static constexpr ::std::uintptr_t rva = 0xEB6B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRecordAnimateState"; using Fn = Fn_ApplyRecordAnimateState; };
    ::System::Void ApplyRecordAnimateState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_APPLYRECORDANIMATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_APPLYRECORDANIMATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(void*, ::LNKKPDLDOME*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0xEB6B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    ::System::Void AddListener(::LNKKPDLDOME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNKKPDLDOME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_ADDLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveListener = ::System::Void (*)(void*, ::LNKKPDLDOME*, const ::MethodInfo*);
    struct Hook_RemoveListener { static constexpr ::std::uintptr_t rva = 0xEB6BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListener"; using Fn = Fn_RemoveListener; };
    ::System::Void RemoveListener(::LNKKPDLDOME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_REMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNKKPDLDOME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_REMOVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEB6BAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_ClearRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ClearRecord { static constexpr ::std::uintptr_t rva = 0xEB6B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearRecord"; using Fn = Fn_m_ClearRecord; };
    ::System::Void m_ClearRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CLEARRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CLEARRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordAnimatorData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordAnimatorData { static constexpr ::std::uintptr_t rva = 0xEB6ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordAnimatorData"; using Fn = Fn_m_RecordAnimatorData; };
    ::System::Void m_RecordAnimatorData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_RECORDANIMATORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_RECORDANIMATORDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRecordToAnimator = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ApplyRecordToAnimator { static constexpr ::std::uintptr_t rva = 0xEB6A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyRecordToAnimator"; using Fn = Fn_m_ApplyRecordToAnimator; };
    ::System::Void m_ApplyRecordToAnimator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_APPLYRECORDTOANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_APPLYRECORDTOANIMATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Warning = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Warning { static constexpr ::std::uintptr_t rva = 0xEB6BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Warning"; using Fn = Fn_m_Warning; };
    ::System::Void m_Warning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_WARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_WARNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MarkRecord = ::System::Boolean (*)(void*, ::RPG::Client::MockAnimatorRecordFlag, const ::MethodInfo*);
    struct Hook_m_MarkRecord { static constexpr ::std::uintptr_t rva = 0xEB6BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkRecord"; using Fn = Fn_m_MarkRecord; };
    ::System::Boolean m_MarkRecord(::RPG::Client::MockAnimatorRecordFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_MARKRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MockAnimatorRecordFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_MARKRECORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckRecord = ::System::Boolean (*)(void*, ::RPG::Client::MockAnimatorRecordFlag, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckRecord { static constexpr ::std::uintptr_t rva = 0xEB6BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRecord"; using Fn = Fn_m_CheckRecord; };
    ::System::Boolean m_CheckRecord(::RPG::Client::MockAnimatorRecordFlag a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_CHECKRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MockAnimatorRecordFlag, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_CHECKRECORD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEB69870u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0xEB6BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animator { static constexpr ::std::uintptr_t rva = 0xEB6BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animator"; using Fn = Fn_get_Animator; };
    ::UnityEngine::Animator* get_Animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAnimator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAnimator { static constexpr ::std::uintptr_t rva = 0xEB6BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAnimator"; using Fn = Fn_get_HasAnimator; };
    ::System::Boolean get_HasAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_HASANIMATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_HASANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAnimatorActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnimatorActive { static constexpr ::std::uintptr_t rva = 0xEB6BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnimatorActive"; using Fn = Fn_get_IsAnimatorActive; };
    ::System::Boolean get_IsAnimatorActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ISANIMATORACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ISANIMATORACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordMask = ::RPG::Client::MockAnimatorRecordFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMask { static constexpr ::std::uintptr_t rva = 0xEB6BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMask"; using Fn = Fn_get_RecordMask; };
    ::RPG::Client::MockAnimatorRecordFlag get_RecordMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_RECORDMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimatorRecordFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_RECORDMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordMask = ::System::Void (*)(void*, ::RPG::Client::MockAnimatorRecordFlag, const ::MethodInfo*);
    struct Hook_set_RecordMask { static constexpr ::std::uintptr_t rva = 0xEB6BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordMask"; using Fn = Fn_set_RecordMask; };
    ::System::Void set_RecordMask(::RPG::Client::MockAnimatorRecordFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_RECORDMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimatorRecordFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_RECORDMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastApplyRecordFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastApplyRecordFrame { static constexpr ::std::uintptr_t rva = 0xEB6BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastApplyRecordFrame"; using Fn = Fn_get_LastApplyRecordFrame; };
    ::System::Int32 get_LastApplyRecordFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_LASTAPPLYRECORDFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_LASTAPPLYRECORDFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimParametersDirtyWhenDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimParametersDirtyWhenDisable { static constexpr ::std::uintptr_t rva = 0xEB6BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimParametersDirtyWhenDisable"; using Fn = Fn_get_AnimParametersDirtyWhenDisable; };
    ::System::Boolean get_AnimParametersDirtyWhenDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ANIMPARAMETERSDIRTYWHENDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ANIMPARAMETERSDIRTYWHENDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimParametersDirtyWhenDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AnimParametersDirtyWhenDisable { static constexpr ::std::uintptr_t rva = 0xEB6BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimParametersDirtyWhenDisable"; using Fn = Fn_set_AnimParametersDirtyWhenDisable; };
    ::System::Void set_AnimParametersDirtyWhenDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_ANIMPARAMETERSDIRTYWHENDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_ANIMPARAMETERSDIRTYWHENDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimStateDirtyWhenDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimStateDirtyWhenDisable { static constexpr ::std::uintptr_t rva = 0xEB6BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimStateDirtyWhenDisable"; using Fn = Fn_get_AnimStateDirtyWhenDisable; };
    ::System::Boolean get_AnimStateDirtyWhenDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_GET_ANIMSTATEDIRTYWHENDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_GET_ANIMSTATEDIRTYWHENDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimStateDirtyWhenDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AnimStateDirtyWhenDisable { static constexpr ::std::uintptr_t rva = 0xEB6BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimStateDirtyWhenDisable"; using Fn = Fn_set_AnimStateDirtyWhenDisable; };
    ::System::Void set_AnimStateDirtyWhenDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKANIMATOR_SET_ANIMSTATEDIRTYWHENDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKANIMATOR_SET_ANIMSTATEDIRTYWHENDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MockAnimator) == 0x50, "MockAnimator size mismatch");
static_assert(offsetof(MockAnimator, m_LayerStateCache) == 0x10, "MockAnimator.m_LayerStateCache offset mismatch");
static_assert(offsetof(MockAnimator, m_BindBlendShapesMeshMap) == 0x18, "MockAnimator.m_BindBlendShapesMeshMap offset mismatch");
static_assert(offsetof(MockAnimator, m_ParamDataCache) == 0x20, "MockAnimator.m_ParamDataCache offset mismatch");
static_assert(offsetof(MockAnimator, m_Animator) == 0x28, "MockAnimator.m_Animator offset mismatch");
static_assert(offsetof(MockAnimator, m_Listeners) == 0x30, "MockAnimator.m_Listeners offset mismatch");
static_assert(offsetof(MockAnimator, m_AnimatorSpeed) == 0x38, "MockAnimator.m_AnimatorSpeed offset mismatch");
static_assert(offsetof(MockAnimator, m_LastApplyRecordFrame) == 0x3C, "MockAnimator.m_LastApplyRecordFrame offset mismatch");
static_assert(offsetof(MockAnimator, m_CurrentRecord) == 0x40, "MockAnimator.m_CurrentRecord offset mismatch");
static_assert(offsetof(MockAnimator, m_LastRecordAnimatorInstanceID) == 0x44, "MockAnimator.m_LastRecordAnimatorInstanceID offset mismatch");
static_assert(offsetof(MockAnimator, m_AnimParametersDirtyWhenDisable_k_u_BackingField) == 0x48, "MockAnimator.m_AnimParametersDirtyWhenDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(MockAnimator, RecordAnimStateAndParametersAllTime) == 0x49, "MockAnimator.RecordAnimStateAndParametersAllTime offset mismatch");
static_assert(offsetof(MockAnimator, m_AnimStateDirtyWhenDisable_k_u_BackingField) == 0x4A, "MockAnimator.m_AnimStateDirtyWhenDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(MockAnimator, m_RecordMask) == 0x4C, "MockAnimator.m_RecordMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
