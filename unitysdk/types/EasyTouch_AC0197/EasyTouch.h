#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__DoubleTapDetection.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__GesturePriority.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__TwoFingerPickMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/KeyCode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17E79C30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E85E10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_CANCEL_OFFSET UNITYSDK_OFFSET(0x17E76950)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_CANCEL_OFFSET UNITYSDK_OFFSET(0x17E769F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_CANCEL2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E76A90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_CANCEL2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E76B30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHSTART_OFFSET UNITYSDK_OFFSET(0x17E76BD0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHSTART_OFFSET UNITYSDK_OFFSET(0x17E76C70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHDOWN_OFFSET UNITYSDK_OFFSET(0x17E76D10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHDOWN_OFFSET UNITYSDK_OFFSET(0x17E76DB0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHUP_OFFSET UNITYSDK_OFFSET(0x17E76E50)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHUP_OFFSET UNITYSDK_OFFSET(0x17E76EF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SIMPLETAP_OFFSET UNITYSDK_OFFSET(0x17E76F90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SIMPLETAP_OFFSET UNITYSDK_OFFSET(0x17E77030)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DOUBLETAP_OFFSET UNITYSDK_OFFSET(0x17E770D0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DOUBLETAP_OFFSET UNITYSDK_OFFSET(0x17E77170)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPSTART_OFFSET UNITYSDK_OFFSET(0x17E77210)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPSTART_OFFSET UNITYSDK_OFFSET(0x17E772B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAP_OFFSET UNITYSDK_OFFSET(0x17E77350)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAP_OFFSET UNITYSDK_OFFSET(0x17E773F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPEND_OFFSET UNITYSDK_OFFSET(0x17E77490)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPEND_OFFSET UNITYSDK_OFFSET(0x17E77530)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGSTART_OFFSET UNITYSDK_OFFSET(0x17E775D0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGSTART_OFFSET UNITYSDK_OFFSET(0x17E77670)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAG_OFFSET UNITYSDK_OFFSET(0x17E77710)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAG_OFFSET UNITYSDK_OFFSET(0x17E777B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGEND_OFFSET UNITYSDK_OFFSET(0x17E77850)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGEND_OFFSET UNITYSDK_OFFSET(0x17E778F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPESTART_OFFSET UNITYSDK_OFFSET(0x17E77990)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPESTART_OFFSET UNITYSDK_OFFSET(0x17E77A30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPE_OFFSET UNITYSDK_OFFSET(0x17E77AD0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPE_OFFSET UNITYSDK_OFFSET(0x17E77B70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPEEND_OFFSET UNITYSDK_OFFSET(0x17E77C10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPEEND_OFFSET UNITYSDK_OFFSET(0x17E77CB0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHSTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E77D50)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHSTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E77DF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHDOWN2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E77E90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHDOWN2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E77F30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHUP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E77FD0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHUP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78070)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SIMPLETAP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78110)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SIMPLETAP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E781B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DOUBLETAP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78250)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DOUBLETAP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E782F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPSTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78390)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPSTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78430)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E784D0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAP2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78570)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78610)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E786B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TWIST_OFFSET UNITYSDK_OFFSET(0x17E78750)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TWIST_OFFSET UNITYSDK_OFFSET(0x17E787F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TWISTEND_OFFSET UNITYSDK_OFFSET(0x17E78890)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TWISTEND_OFFSET UNITYSDK_OFFSET(0x17E78930)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCH_OFFSET UNITYSDK_OFFSET(0x17E789D0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCH_OFFSET UNITYSDK_OFFSET(0x17E78A70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHIN_OFFSET UNITYSDK_OFFSET(0x17E78B10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHIN_OFFSET UNITYSDK_OFFSET(0x17E78BB0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHOUT_OFFSET UNITYSDK_OFFSET(0x17E78C50)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHOUT_OFFSET UNITYSDK_OFFSET(0x17E78CF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHEND_OFFSET UNITYSDK_OFFSET(0x17E78D90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHEND_OFFSET UNITYSDK_OFFSET(0x17E78E30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGSTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78ED0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGSTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E78F70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAG2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E79010)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAG2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E790B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E79150)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E791F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPESTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E79290)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPESTART2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E79330)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPE2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E793D0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPE2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E79470)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPEEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E79510)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPEEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E795B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_EASYTOUCHISREADY_OFFSET UNITYSDK_OFFSET(0x17E79650)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_EASYTOUCHISREADY_OFFSET UNITYSDK_OFFSET(0x17E796F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_OVERUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E79790)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_OVERUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E79830)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_UIELEMENTTOUCHUP_OFFSET UNITYSDK_OFFSET(0x17E798D0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_UIELEMENTTOUCHUP_OFFSET UNITYSDK_OFFSET(0x17E79970)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17E79A10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E79BF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E7A000)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E7A0C0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_START_OFFSET UNITYSDK_OFFSET(0x17E7A170)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_INIT_OFFSET UNITYSDK_OFFSET(0x17E7A010)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x17E7A480)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E7A490)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E7DD10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x17E7DD20)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_UPDATETOUCHES_OFFSET UNITYSDK_OFFSET(0x17E7ABE0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESETTOUCHES_OFFSET UNITYSDK_OFFSET(0x17E7E5A0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONEFINGER_OFFSET UNITYSDK_OFFSET(0x17E7CB20)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SINGLEORDOUBLE_OFFSET UNITYSDK_OFFSET(0x17E7F2E0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATEGESTURE_OFFSET UNITYSDK_OFFSET(0x17E7E1E0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CANHANDLETOUCH_OFFSET UNITYSDK_OFFSET(0x17E80DF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISTOUCHABLEUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E80FF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SHOULDFIREEVENT_OFFSET UNITYSDK_OFFSET(0x17E7F680)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_TRYGETGESTURE_OFFSET UNITYSDK_OFFSET(0x17E7F730)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_TWOFINGER_OFFSET UNITYSDK_OFFSET(0x17E7B150)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DETECTPINCH_OFFSET UNITYSDK_OFFSET(0x17E81DC0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DETECTWIST_OFFSET UNITYSDK_OFFSET(0x17E82560)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATESTATEEND2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E81560)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SINGLEORDOUBLE2FINGERS_OFFSET UNITYSDK_OFFSET(0x17E82870)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATEGESTURE2FINGER_OFFSET UNITYSDK_OFFSET(0x17E7A690)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGER_OFFSET UNITYSDK_OFFSET(0x17E81090)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKEDOBJECT_OFFSET UNITYSDK_OFFSET(0x17E81110)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKEDUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E81290)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RAISEEVENT_OFFSET UNITYSDK_OFFSET(0x17E7F9A0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETPICKEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17E7ED40)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGAMEOBJECTAT_OFFSET UNITYSDK_OFFSET(0x17E82B30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSWIPE_OFFSET UNITYSDK_OFFSET(0x17E7E040)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_FINGERINTOLERANCE_OFFSET UNITYSDK_OFFSET(0x17E7F290)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CLEARALLGESTURE_OFFSET UNITYSDK_OFFSET(0x17E82F50)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISTOUCHOVERNGUI_OFFSET UNITYSDK_OFFSET(0x17E7F340)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFINGER_OFFSET UNITYSDK_OFFSET(0x17E830A0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDUIIGNORED_OFFSET UNITYSDK_OFFSET(0x17E83100)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVEUIIGNORED_OFFSET UNITYSDK_OFFSET(0x17E831B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISSCREENPOSITIONOVERUI_OFFSET UNITYSDK_OFFSET(0x17E7EFA0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFIRSTUIELEMENTFROMCACHE_OFFSET UNITYSDK_OFFSET(0x17E7F240)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFIRSTUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E83210)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISFINGEROVERUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E83270)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCURRENTPICKEDUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E83390)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCURRENTPICKEDOBJECT_OFFSET UNITYSDK_OFFSET(0x17E83570)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGAMEOBJECTAT_OFFSET_2 UNITYSDK_OFFSET(0x17E836F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x17E83B30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESETTOUCH_OFFSET UNITYSDK_OFFSET(0x17E83BC0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLED_OFFSET UNITYSDK_OFFSET(0x17E83D40)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLED_OFFSET UNITYSDK_OFFSET(0x17E83E30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEUIDETECTION_OFFSET UNITYSDK_OFFSET(0x17E83EB0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEUIDETECTION_OFFSET UNITYSDK_OFFSET(0x17E83F30)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETUICOMPATIBILY_OFFSET UNITYSDK_OFFSET(0x17E83FB0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETUICOMPTABILITY_OFFSET UNITYSDK_OFFSET(0x17E84030)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETAUTOUPDATEUI_OFFSET UNITYSDK_OFFSET(0x17E840B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETAUTOUPDATEUI_OFFSET UNITYSDK_OFFSET(0x17E84130)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETNGUICOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0x17E841B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETNGUICOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0x17E84230)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEAUTOSELECT_OFFSET UNITYSDK_OFFSET(0x17E842B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEAUTOSELECT_OFFSET UNITYSDK_OFFSET(0x17E84330)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETAUTOUPDATEPICKEDOBJECT_OFFSET UNITYSDK_OFFSET(0x17E843B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETAUTOUPDATEPICKEDOBJECT_OFFSET UNITYSDK_OFFSET(0x17E84430)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SET3DPICKABLELAYER_OFFSET UNITYSDK_OFFSET(0x17E844B0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET3DPICKABLELAYER_OFFSET UNITYSDK_OFFSET(0x17E84530)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDCAMERA_OFFSET UNITYSDK_OFFSET(0x17E84640)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVECAMERA_OFFSET UNITYSDK_OFFSET(0x17E84760)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCAMERA_OFFSET UNITYSDK_OFFSET(0x17E849F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2DCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17E84B10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2DCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17E84B90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SET2DPICKABLELAYER_OFFSET UNITYSDK_OFFSET(0x17E84C10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET2DPICKABLELAYER_OFFSET UNITYSDK_OFFSET(0x17E84C90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETGESTUREPRIORITY_OFFSET UNITYSDK_OFFSET(0x17E84DA0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGESTUREPRIORITY_OFFSET UNITYSDK_OFFSET(0x17E84E20)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSTATIONARYTOLERANCE_OFFSET UNITYSDK_OFFSET(0x17E84E90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSTATIONARYTOLERANCE_OFFSET UNITYSDK_OFFSET(0x17E84F10)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETLONGTAPTIME_OFFSET UNITYSDK_OFFSET(0x17E84F90)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETLONGTAPTIME_OFFSET UNITYSDK_OFFSET(0x17E85010)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETDOUBLETAPTIME_OFFSET UNITYSDK_OFFSET(0x17E85090)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETDOUBLETAPTIME_OFFSET UNITYSDK_OFFSET(0x17E85110)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETDOUBLETAPMETHOD_OFFSET UNITYSDK_OFFSET(0x17E85190)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETDOUBLETAPMETHOD_OFFSET UNITYSDK_OFFSET(0x17E85210)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSWIPETOLERANCE_OFFSET UNITYSDK_OFFSET(0x17E85280)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSWIPETOLERANCE_OFFSET UNITYSDK_OFFSET(0x17E85300)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2FINGERSGESTURE_OFFSET UNITYSDK_OFFSET(0x17E85380)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2FINGERSGESTURE_OFFSET UNITYSDK_OFFSET(0x17E85400)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2FINGERSSWIPE_OFFSET UNITYSDK_OFFSET(0x17E85480)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2FINGERSSWIPE_OFFSET UNITYSDK_OFFSET(0x17E85500)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETTWOFINGERPICKMETHOD_OFFSET UNITYSDK_OFFSET(0x17E85580)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKMETHOD_OFFSET UNITYSDK_OFFSET(0x17E85600)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEPINCH_OFFSET UNITYSDK_OFFSET(0x17E85670)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEPINCH_OFFSET UNITYSDK_OFFSET(0x17E856F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETMINPINCHLENGTH_OFFSET UNITYSDK_OFFSET(0x17E85770)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETMINPINCHLENGTH_OFFSET UNITYSDK_OFFSET(0x17E857F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLETWIST_OFFSET UNITYSDK_OFFSET(0x17E85870)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLETWIST_OFFSET UNITYSDK_OFFSET(0x17E858F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETMINTWISTANGLE_OFFSET UNITYSDK_OFFSET(0x17E85970)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETMINTWISTANGLE_OFFSET UNITYSDK_OFFSET(0x17E859F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSECONDEFINGERSIMULATION_OFFSET UNITYSDK_OFFSET(0x17E85A70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSECONDFINGERSIMULATION_OFFSET UNITYSDK_OFFSET(0x17E85AF0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDUIIGNOREDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17E85B70)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVEUIIGNOREDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17E85CA0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESET_OFFSET UNITYSDK_OFFSET(0x17E85D60)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41919u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__currentGesture = 0x18u;
    static constexpr ::std::size_t kField__currentGestures = 0x20u;
    static constexpr ::std::size_t kField_m_EvtGesturesDic = 0x28u;
    static constexpr ::std::size_t kField_m_Hit2D = 0x30u;
    static constexpr ::std::size_t kField_m_Components = 0x38u;
    static constexpr ::std::size_t kField_enable = 0x40u;
    static constexpr ::std::size_t kField_enableRemote = 0x41u;
    static constexpr ::std::size_t kField_gesturePriority = 0x44u;
    static constexpr ::std::size_t kField_StationaryTolerance = 0x48u;
    static constexpr ::std::size_t kField_longTapTime = 0x4Cu;
    static constexpr ::std::size_t kField_swipeTolerance = 0x50u;
    static constexpr ::std::size_t kField_minPinchLength = 0x54u;
    static constexpr ::std::size_t kField_minTwistAngle = 0x58u;
    static constexpr ::std::size_t kField_doubleTapDetection = 0x5Cu;
    static constexpr ::std::size_t kField_doubleTapTime = 0x60u;
    static constexpr ::std::size_t kField_alwaysSendSwipe = 0x64u;
    static constexpr ::std::size_t kField_enable2FingersGesture = 0x65u;
    static constexpr ::std::size_t kField_enableTwist = 0x66u;
    static constexpr ::std::size_t kField_enablePinch = 0x67u;
    static constexpr ::std::size_t kField_enable2FingersSwipe = 0x68u;
    static constexpr ::std::size_t kField_twoFingerPickMethod = 0x6Cu;
    static constexpr ::std::size_t kField_touchCameras = 0x70u;
    static constexpr ::std::size_t kField_autoSelect = 0x78u;
    static constexpr ::std::size_t kField_pickableLayers3D = 0x7Cu;
    static constexpr ::std::size_t kField_enable2D = 0x80u;
    static constexpr ::std::size_t kField_pickableLayers2D = 0x84u;
    static constexpr ::std::size_t kField_autoUpdatePickedObject = 0x88u;
    static constexpr ::std::size_t kField_allowUIDetection = 0x89u;
    static constexpr ::std::size_t kField_enableUIMode = 0x8Au;
    static constexpr ::std::size_t kField_autoUpdatePickedUI = 0x8Bu;
    static constexpr ::std::size_t kField_enabledNGuiMode = 0x8Cu;
    static constexpr ::std::size_t kField_nGUILayers = 0x90u;
    static constexpr ::std::size_t kField_nGUICameras = 0x98u;
    static constexpr ::std::size_t kField_enableSimulation = 0xA0u;
    static constexpr ::std::size_t kField_twistKey = 0xA4u;
    static constexpr ::std::size_t kField_swipeKey = 0xA8u;
    static constexpr ::std::size_t kField_showGuiInspector = 0xACu;
    static constexpr ::std::size_t kField_showSelectInspector = 0xADu;
    static constexpr ::std::size_t kField_showGestureInspector = 0xAEu;
    static constexpr ::std::size_t kField_showTwoFingerInspector = 0xAFu;
    static constexpr ::std::size_t kField_showSecondFingerInspector = 0xB0u;
    static constexpr ::std::size_t kField_dpi = 0xB4u;
    static constexpr ::std::size_t kField_input = 0xB8u;
    static constexpr ::std::size_t kField_fingers = 0xC0u;
    static constexpr ::std::size_t kField_secondFingerTexture = 0xC8u;
    static constexpr ::std::size_t kField_twoFinger = 0xD0u;
    static constexpr ::std::size_t kField_oldTouchCount = 0xD8u;
    static constexpr ::std::size_t kField_singleDoubleTap = 0xE0u;
    static constexpr ::std::size_t kField_tmpArray = 0xE8u;
    static constexpr ::std::size_t kField_pickedObject = 0xF0u;
    static constexpr ::std::size_t kField_uiRaycastResultCache = 0xF8u;
    static constexpr ::std::size_t kField_uiIgnoredList = 0x100u;
    static constexpr ::std::size_t kField_uiPointerEventData = 0x108u;
    static constexpr ::std::size_t kField_uiEventSystem = 0x110u;
    static constexpr ::std::uint32_t kStatic_On_TouchStart2Fingers = 0x2AE40u;
    static constexpr ::std::uint32_t kStatic_On_TouchUp2Fingers = 0x2AE48u;
    static constexpr ::std::uint32_t kStatic_On_TouchDown2Fingers = 0x2AE50u;
    static constexpr ::std::uint32_t kStatic_On_SwipeStart = 0x2AE58u;
    static constexpr ::std::uint32_t kStatic_On_Swipe = 0x2AE60u;
    static constexpr ::std::uint32_t kStatic_On_TouchStart = 0x2AE68u;
    static constexpr ::std::uint32_t kStatic_On_Twist = 0x2AE70u;
    static constexpr ::std::uint32_t kStatic_On_DragEnd2Fingers = 0x2AE78u;
    static constexpr ::std::uint32_t kStatic_On_PinchEnd = 0x2AE80u;
    static constexpr ::std::uint32_t kStatic_On_Swipe2Fingers = 0x2AE88u;
    static constexpr ::std::uint32_t kStatic_On_TwistEnd = 0x2AE90u;
    static constexpr ::std::uint32_t kStatic_On_OverUIElement = 0x2AE98u;
    static constexpr ::std::uint32_t kStatic_On_DoubleTap2Fingers = 0x2AEA0u;
    static constexpr ::std::uint32_t kStatic_On_PinchIn = 0x2AEA8u;
    static constexpr ::std::uint32_t kStatic_On_SwipeStart2Fingers = 0x2AEB0u;
    static constexpr ::std::uint32_t kStatic_On_Drag = 0x2AEB8u;
    static constexpr ::std::uint32_t kStatic_On_Cancel = 0x2AEC0u;
    static constexpr ::std::uint32_t kStatic_On_LongTap2Fingers = 0x2AEC8u;
    static constexpr ::std::uint32_t kStatic_On_SwipeEnd = 0x2AED0u;
    static constexpr ::std::uint32_t kStatic_On_SimpleTap2Fingers = 0x2AED8u;
    static constexpr ::std::uint32_t kStatic_On_DragEnd = 0x2AEE0u;
    static constexpr ::std::uint32_t kStatic_On_SimpleTap = 0x2AEE8u;
    static constexpr ::std::uint32_t kStatic_On_Drag2Fingers = 0x2AEF0u;
    static constexpr ::std::uint32_t kStatic_On_LongTapEnd = 0x2AEF8u;
    static constexpr ::std::uint32_t kStatic_On_TouchDown = 0x2AF00u;
    static constexpr ::std::uint32_t kStatic_On_EasyTouchIsReady = 0x2AF08u;
    static constexpr ::std::uint32_t kStatic_On_LongTapEnd2Fingers = 0x2AF10u;
    static constexpr ::std::uint32_t kStatic_On_Cancel2Fingers = 0x2AF18u;
    static constexpr ::std::uint32_t kStatic_On_Pinch = 0x2AF20u;
    static constexpr ::std::uint32_t kStatic_On_LongTap = 0x2AF28u;
    static constexpr ::std::uint32_t kStatic_On_DragStart = 0x2AF30u;
    static constexpr ::std::uint32_t kStatic_On_UIElementTouchUp = 0x2AF38u;
    static constexpr ::std::uint32_t kStatic_On_LongTapStart = 0x2AF40u;
    static constexpr ::std::uint32_t kStatic_On_DoubleTap = 0x2AF48u;
    static constexpr ::std::uint32_t kStatic_On_PinchOut = 0x2AF50u;
    static constexpr ::std::uint32_t kStatic_On_SwipeEnd2Fingers = 0x2AF58u;
    static constexpr ::std::uint32_t kStatic_On_DragStart2Fingers = 0x2AF60u;
    static constexpr ::std::uint32_t kStatic_On_LongTapStart2Fingers = 0x2AF68u;
    static constexpr ::std::uint32_t kStatic__instance = 0x2AF70u;
    static constexpr ::std::uint32_t kStatic_On_TouchUp = 0x2AF78u;
    static constexpr ::std::uint32_t kStatic_EasyTouchUpdateMarker = 0x8DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E79C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E85E10u;
    static constexpr ::std::uintptr_t kRva_add_On_Cancel = 0x17E76950u;
    static constexpr ::std::uintptr_t kRva_remove_On_Cancel = 0x17E769F0u;
    static constexpr ::std::uintptr_t kRva_add_On_Cancel2Fingers = 0x17E76A90u;
    static constexpr ::std::uintptr_t kRva_remove_On_Cancel2Fingers = 0x17E76B30u;
    static constexpr ::std::uintptr_t kRva_add_On_TouchStart = 0x17E76BD0u;
    static constexpr ::std::uintptr_t kRva_remove_On_TouchStart = 0x17E76C70u;
    static constexpr ::std::uintptr_t kRva_add_On_TouchDown = 0x17E76D10u;
    static constexpr ::std::uintptr_t kRva_remove_On_TouchDown = 0x17E76DB0u;
    static constexpr ::std::uintptr_t kRva_add_On_TouchUp = 0x17E76E50u;
    static constexpr ::std::uintptr_t kRva_remove_On_TouchUp = 0x17E76EF0u;
    static constexpr ::std::uintptr_t kRva_add_On_SimpleTap = 0x17E76F90u;
    static constexpr ::std::uintptr_t kRva_remove_On_SimpleTap = 0x17E77030u;
    static constexpr ::std::uintptr_t kRva_add_On_DoubleTap = 0x17E770D0u;
    static constexpr ::std::uintptr_t kRva_remove_On_DoubleTap = 0x17E77170u;
    static constexpr ::std::uintptr_t kRva_add_On_LongTapStart = 0x17E77210u;
    static constexpr ::std::uintptr_t kRva_remove_On_LongTapStart = 0x17E772B0u;
    static constexpr ::std::uintptr_t kRva_add_On_LongTap = 0x17E77350u;
    static constexpr ::std::uintptr_t kRva_remove_On_LongTap = 0x17E773F0u;
    static constexpr ::std::uintptr_t kRva_add_On_LongTapEnd = 0x17E77490u;
    static constexpr ::std::uintptr_t kRva_remove_On_LongTapEnd = 0x17E77530u;
    static constexpr ::std::uintptr_t kRva_add_On_DragStart = 0x17E775D0u;
    static constexpr ::std::uintptr_t kRva_remove_On_DragStart = 0x17E77670u;
    static constexpr ::std::uintptr_t kRva_add_On_Drag = 0x17E77710u;
    static constexpr ::std::uintptr_t kRva_remove_On_Drag = 0x17E777B0u;
    static constexpr ::std::uintptr_t kRva_add_On_DragEnd = 0x17E77850u;
    static constexpr ::std::uintptr_t kRva_remove_On_DragEnd = 0x17E778F0u;
    static constexpr ::std::uintptr_t kRva_add_On_SwipeStart = 0x17E77990u;
    static constexpr ::std::uintptr_t kRva_remove_On_SwipeStart = 0x17E77A30u;
    static constexpr ::std::uintptr_t kRva_add_On_Swipe = 0x17E77AD0u;
    static constexpr ::std::uintptr_t kRva_remove_On_Swipe = 0x17E77B70u;
    static constexpr ::std::uintptr_t kRva_add_On_SwipeEnd = 0x17E77C10u;
    static constexpr ::std::uintptr_t kRva_remove_On_SwipeEnd = 0x17E77CB0u;
    static constexpr ::std::uintptr_t kRva_add_On_TouchStart2Fingers = 0x17E77D50u;
    static constexpr ::std::uintptr_t kRva_remove_On_TouchStart2Fingers = 0x17E77DF0u;
    static constexpr ::std::uintptr_t kRva_add_On_TouchDown2Fingers = 0x17E77E90u;
    static constexpr ::std::uintptr_t kRva_remove_On_TouchDown2Fingers = 0x17E77F30u;
    static constexpr ::std::uintptr_t kRva_add_On_TouchUp2Fingers = 0x17E77FD0u;
    static constexpr ::std::uintptr_t kRva_remove_On_TouchUp2Fingers = 0x17E78070u;
    static constexpr ::std::uintptr_t kRva_add_On_SimpleTap2Fingers = 0x17E78110u;
    static constexpr ::std::uintptr_t kRva_remove_On_SimpleTap2Fingers = 0x17E781B0u;
    static constexpr ::std::uintptr_t kRva_add_On_DoubleTap2Fingers = 0x17E78250u;
    static constexpr ::std::uintptr_t kRva_remove_On_DoubleTap2Fingers = 0x17E782F0u;
    static constexpr ::std::uintptr_t kRva_add_On_LongTapStart2Fingers = 0x17E78390u;
    static constexpr ::std::uintptr_t kRva_remove_On_LongTapStart2Fingers = 0x17E78430u;
    static constexpr ::std::uintptr_t kRva_add_On_LongTap2Fingers = 0x17E784D0u;
    static constexpr ::std::uintptr_t kRva_remove_On_LongTap2Fingers = 0x17E78570u;
    static constexpr ::std::uintptr_t kRva_add_On_LongTapEnd2Fingers = 0x17E78610u;
    static constexpr ::std::uintptr_t kRva_remove_On_LongTapEnd2Fingers = 0x17E786B0u;
    static constexpr ::std::uintptr_t kRva_add_On_Twist = 0x17E78750u;
    static constexpr ::std::uintptr_t kRva_remove_On_Twist = 0x17E787F0u;
    static constexpr ::std::uintptr_t kRva_add_On_TwistEnd = 0x17E78890u;
    static constexpr ::std::uintptr_t kRva_remove_On_TwistEnd = 0x17E78930u;
    static constexpr ::std::uintptr_t kRva_add_On_Pinch = 0x17E789D0u;
    static constexpr ::std::uintptr_t kRva_remove_On_Pinch = 0x17E78A70u;
    static constexpr ::std::uintptr_t kRva_add_On_PinchIn = 0x17E78B10u;
    static constexpr ::std::uintptr_t kRva_remove_On_PinchIn = 0x17E78BB0u;
    static constexpr ::std::uintptr_t kRva_add_On_PinchOut = 0x17E78C50u;
    static constexpr ::std::uintptr_t kRva_remove_On_PinchOut = 0x17E78CF0u;
    static constexpr ::std::uintptr_t kRva_add_On_PinchEnd = 0x17E78D90u;
    static constexpr ::std::uintptr_t kRva_remove_On_PinchEnd = 0x17E78E30u;
    static constexpr ::std::uintptr_t kRva_add_On_DragStart2Fingers = 0x17E78ED0u;
    static constexpr ::std::uintptr_t kRva_remove_On_DragStart2Fingers = 0x17E78F70u;
    static constexpr ::std::uintptr_t kRva_add_On_Drag2Fingers = 0x17E79010u;
    static constexpr ::std::uintptr_t kRva_remove_On_Drag2Fingers = 0x17E790B0u;
    static constexpr ::std::uintptr_t kRva_add_On_DragEnd2Fingers = 0x17E79150u;
    static constexpr ::std::uintptr_t kRva_remove_On_DragEnd2Fingers = 0x17E791F0u;
    static constexpr ::std::uintptr_t kRva_add_On_SwipeStart2Fingers = 0x17E79290u;
    static constexpr ::std::uintptr_t kRva_remove_On_SwipeStart2Fingers = 0x17E79330u;
    static constexpr ::std::uintptr_t kRva_add_On_Swipe2Fingers = 0x17E793D0u;
    static constexpr ::std::uintptr_t kRva_remove_On_Swipe2Fingers = 0x17E79470u;
    static constexpr ::std::uintptr_t kRva_add_On_SwipeEnd2Fingers = 0x17E79510u;
    static constexpr ::std::uintptr_t kRva_remove_On_SwipeEnd2Fingers = 0x17E795B0u;
    static constexpr ::std::uintptr_t kRva_add_On_EasyTouchIsReady = 0x17E79650u;
    static constexpr ::std::uintptr_t kRva_remove_On_EasyTouchIsReady = 0x17E796F0u;
    static constexpr ::std::uintptr_t kRva_add_On_OverUIElement = 0x17E79790u;
    static constexpr ::std::uintptr_t kRva_remove_On_OverUIElement = 0x17E79830u;
    static constexpr ::std::uintptr_t kRva_add_On_UIElementTouchUp = 0x17E798D0u;
    static constexpr ::std::uintptr_t kRva_remove_On_UIElementTouchUp = 0x17E79970u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x17E79A10u;
    static constexpr ::std::uintptr_t kRva_get_current = 0x17E79BF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E7A000u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E7A0C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E7A170u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17E7A010u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0x17E7A480u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E7A490u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17E7DD10u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x17E7DD20u;
    static constexpr ::std::uintptr_t kRva_UpdateTouches = 0x17E7ABE0u;
    static constexpr ::std::uintptr_t kRva_ResetTouches = 0x17E7E5A0u;
    static constexpr ::std::uintptr_t kRva_OneFinger = 0x17E7CB20u;
    static constexpr ::std::uintptr_t kRva_SingleOrDouble = 0x17E7F2E0u;
    static constexpr ::std::uintptr_t kRva_CreateGesture = 0x17E7E1E0u;
    static constexpr ::std::uintptr_t kRva_CanHandleTouch = 0x17E80DF0u;
    static constexpr ::std::uintptr_t kRva_IsTouchableUIElement = 0x17E80FF0u;
    static constexpr ::std::uintptr_t kRva_ShouldFireEvent = 0x17E7F680u;
    static constexpr ::std::uintptr_t kRva_TryGetGesture = 0x17E7F730u;
    static constexpr ::std::uintptr_t kRva_TwoFinger = 0x17E7B150u;
    static constexpr ::std::uintptr_t kRva_DetectPinch = 0x17E81DC0u;
    static constexpr ::std::uintptr_t kRva_DetecTwist = 0x17E82560u;
    static constexpr ::std::uintptr_t kRva_CreateStateEnd2Fingers = 0x17E81560u;
    static constexpr ::std::uintptr_t kRva_SingleOrDouble2Fingers = 0x17E82870u;
    static constexpr ::std::uintptr_t kRva_CreateGesture2Finger = 0x17E7A690u;
    static constexpr ::std::uintptr_t kRva_GetTwoFinger = 0x17E81090u;
    static constexpr ::std::uintptr_t kRva_GetTwoFingerPickedObject = 0x17E81110u;
    static constexpr ::std::uintptr_t kRva_GetTwoFingerPickedUIElement = 0x17E81290u;
    static constexpr ::std::uintptr_t kRva_RaiseEvent = 0x17E7F9A0u;
    static constexpr ::std::uintptr_t kRva_GetPickedGameObject = 0x17E7ED40u;
    static constexpr ::std::uintptr_t kRva_GetGameObjectAt = 0x17E82B30u;
    static constexpr ::std::uintptr_t kRva_GetSwipe = 0x17E7E040u;
    static constexpr ::std::uintptr_t kRva_FingerInTolerance = 0x17E7F290u;
    static constexpr ::std::uintptr_t kRva_ClearAllGesture = 0x17E82F50u;
    static constexpr ::std::uintptr_t kRva_IsTouchOverNGui = 0x17E7F340u;
    static constexpr ::std::uintptr_t kRva_GetFinger = 0x17E830A0u;
    static constexpr ::std::uintptr_t kRva_AddUIIgnored = 0x17E83100u;
    static constexpr ::std::uintptr_t kRva_RemoveUIIgnored = 0x17E831B0u;
    static constexpr ::std::uintptr_t kRva_IsScreenPositionOverUI = 0x17E7EFA0u;
    static constexpr ::std::uintptr_t kRva_GetFirstUIElementFromCache = 0x17E7F240u;
    static constexpr ::std::uintptr_t kRva_GetFirstUIElement = 0x17E83210u;
    static constexpr ::std::uintptr_t kRva_IsFingerOverUIElement = 0x17E83270u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPickedUIElement = 0x17E83390u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPickedObject = 0x17E83570u;
    static constexpr ::std::uintptr_t kRva_GetGameObjectAt_2 = 0x17E836F0u;
    static constexpr ::std::uintptr_t kRva_GetTouchCount = 0x17E83B30u;
    static constexpr ::std::uintptr_t kRva_ResetTouch = 0x17E83BC0u;
    static constexpr ::std::uintptr_t kRva_SetEnabled = 0x17E83D40u;
    static constexpr ::std::uintptr_t kRva_GetEnabled = 0x17E83E30u;
    static constexpr ::std::uintptr_t kRva_SetEnableUIDetection = 0x17E83EB0u;
    static constexpr ::std::uintptr_t kRva_GetEnableUIDetection = 0x17E83F30u;
    static constexpr ::std::uintptr_t kRva_SetUICompatibily = 0x17E83FB0u;
    static constexpr ::std::uintptr_t kRva_GetUIComptability = 0x17E84030u;
    static constexpr ::std::uintptr_t kRva_SetAutoUpdateUI = 0x17E840B0u;
    static constexpr ::std::uintptr_t kRva_GetAutoUpdateUI = 0x17E84130u;
    static constexpr ::std::uintptr_t kRva_SetNGUICompatibility = 0x17E841B0u;
    static constexpr ::std::uintptr_t kRva_GetNGUICompatibility = 0x17E84230u;
    static constexpr ::std::uintptr_t kRva_SetEnableAutoSelect = 0x17E842B0u;
    static constexpr ::std::uintptr_t kRva_GetEnableAutoSelect = 0x17E84330u;
    static constexpr ::std::uintptr_t kRva_SetAutoUpdatePickedObject = 0x17E843B0u;
    static constexpr ::std::uintptr_t kRva_GetAutoUpdatePickedObject = 0x17E84430u;
    static constexpr ::std::uintptr_t kRva_Set3DPickableLayer = 0x17E844B0u;
    static constexpr ::std::uintptr_t kRva_Get3DPickableLayer = 0x17E84530u;
    static constexpr ::std::uintptr_t kRva_AddCamera = 0x17E84640u;
    static constexpr ::std::uintptr_t kRva_RemoveCamera = 0x17E84760u;
    static constexpr ::std::uintptr_t kRva_GetCamera = 0x17E849F0u;
    static constexpr ::std::uintptr_t kRva_SetEnable2DCollider = 0x17E84B10u;
    static constexpr ::std::uintptr_t kRva_GetEnable2DCollider = 0x17E84B90u;
    static constexpr ::std::uintptr_t kRva_Set2DPickableLayer = 0x17E84C10u;
    static constexpr ::std::uintptr_t kRva_Get2DPickableLayer = 0x17E84C90u;
    static constexpr ::std::uintptr_t kRva_SetGesturePriority = 0x17E84DA0u;
    static constexpr ::std::uintptr_t kRva_GetGesturePriority = 0x17E84E20u;
    static constexpr ::std::uintptr_t kRva_SetStationaryTolerance = 0x17E84E90u;
    static constexpr ::std::uintptr_t kRva_GetStationaryTolerance = 0x17E84F10u;
    static constexpr ::std::uintptr_t kRva_SetLongTapTime = 0x17E84F90u;
    static constexpr ::std::uintptr_t kRva_GetlongTapTime = 0x17E85010u;
    static constexpr ::std::uintptr_t kRva_SetDoubleTapTime = 0x17E85090u;
    static constexpr ::std::uintptr_t kRva_GetDoubleTapTime = 0x17E85110u;
    static constexpr ::std::uintptr_t kRva_SetDoubleTapMethod = 0x17E85190u;
    static constexpr ::std::uintptr_t kRva_GetDoubleTapMethod = 0x17E85210u;
    static constexpr ::std::uintptr_t kRva_SetSwipeTolerance = 0x17E85280u;
    static constexpr ::std::uintptr_t kRva_GetSwipeTolerance = 0x17E85300u;
    static constexpr ::std::uintptr_t kRva_SetEnable2FingersGesture = 0x17E85380u;
    static constexpr ::std::uintptr_t kRva_GetEnable2FingersGesture = 0x17E85400u;
    static constexpr ::std::uintptr_t kRva_SetEnable2FingersSwipe = 0x17E85480u;
    static constexpr ::std::uintptr_t kRva_GetEnable2FingersSwipe = 0x17E85500u;
    static constexpr ::std::uintptr_t kRva_SetTwoFingerPickMethod = 0x17E85580u;
    static constexpr ::std::uintptr_t kRva_GetTwoFingerPickMethod = 0x17E85600u;
    static constexpr ::std::uintptr_t kRva_SetEnablePinch = 0x17E85670u;
    static constexpr ::std::uintptr_t kRva_GetEnablePinch = 0x17E856F0u;
    static constexpr ::std::uintptr_t kRva_SetMinPinchLength = 0x17E85770u;
    static constexpr ::std::uintptr_t kRva_GetMinPinchLength = 0x17E857F0u;
    static constexpr ::std::uintptr_t kRva_SetEnableTwist = 0x17E85870u;
    static constexpr ::std::uintptr_t kRva_GetEnableTwist = 0x17E858F0u;
    static constexpr ::std::uintptr_t kRva_SetMinTwistAngle = 0x17E85970u;
    static constexpr ::std::uintptr_t kRva_GetMinTwistAngle = 0x17E859F0u;
    static constexpr ::std::uintptr_t kRva_GetSecondeFingerSimulation = 0x17E85A70u;
    static constexpr ::std::uintptr_t kRva_SetSecondFingerSimulation = 0x17E85AF0u;
    static constexpr ::std::uintptr_t kRva_AddUIIgnoredGameobject = 0x17E85B70u;
    static constexpr ::std::uintptr_t kRva_RemoveUIIgnoredGameobject = 0x17E85CA0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17E85D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouch_TypeDefinitionIndex = 41919u;
#pragma pack(push, 1)
class EasyTouch : public ::UnityEngine::MonoBehaviour {
public:
    using DoubleTap = ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap;
    using PickedObject = ::HedgehogTeam::EasyTouch::EasyTouch__PickedObject;
    using TouchCancelHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler;
    using Cancel2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler;
    using TouchStartHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler;
    using TouchDownHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler;
    using TouchUpHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler;
    using SimpleTapHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler;
    using DoubleTapHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler;
    using LongTapStartHandler = ::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler;
    using LongTapHandler = ::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler;
    using LongTapEndHandler = ::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler;
    using DragStartHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler;
    using DragHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DragHandler;
    using DragEndHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler;
    using SwipeStartHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler;
    using SwipeHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler;
    using SwipeEndHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler;
    using TouchStart2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler;
    using TouchDown2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler;
    using TouchUp2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler;
    using SimpleTap2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler;
    using DoubleTap2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler;
    using LongTapStart2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler;
    using LongTap2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler;
    using LongTapEnd2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler;
    using TwistHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler;
    using TwistEndHandler = ::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler;
    using PinchInHandler = ::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler;
    using PinchOutHandler = ::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler;
    using PinchEndHandler = ::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler;
    using PinchHandler = ::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler;
    using DragStart2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler;
    using Drag2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler;
    using DragEnd2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler;
    using SwipeStart2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler;
    using Swipe2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler;
    using SwipeEnd2FingersHandler = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler;
    using EasyTouchIsReadyHandler = ::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler;
    using OverUIElementHandler = ::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler;
    using UIElementTouchUpHandler = ::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler;
    using GesturePriority = ::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority;
    using DoubleTapDetection = ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection;
    using GestureType = ::HedgehogTeam::EasyTouch::EasyTouch__GestureType;
    using SwipeDirection = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection;
    using TwoFingerPickMethod = ::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod;
    using EvtType = ::HedgehogTeam::EasyTouch::EasyTouch__EvtType;
    using u_u_c = ::HedgehogTeam::EasyTouch::EasyTouch__u_u_c;
    using u_u_c_u_DisplayClass287_0 = ::HedgehogTeam::EasyTouch::EasyTouch__u_u_c_u_DisplayClass287_0;
    using m_SingleOrDouble2Fingers_d_u_246 = ::HedgehogTeam::EasyTouch::EasyTouch__m_SingleOrDouble2Fingers_d_u_246;
    using m_SingleOrDouble_d_u_236 = ::HedgehogTeam::EasyTouch::EasyTouch__m_SingleOrDouble_d_u_236;
    ::HedgehogTeam::EasyTouch::Gesture* _currentGesture; // 0x18
    ::Il2CppList<::HedgehogTeam::EasyTouch::Gesture*>* _currentGestures; // 0x20
    ::Il2CppDictionary<::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Gesture*>* m_EvtGesturesDic; // 0x28
    ::Il2CppArray<::UnityEngine::RaycastHit2D>* m_Hit2D; // 0x30
    ::Il2CppList<::UnityEngine::Component*>* m_Components; // 0x38
    ::System::Boolean enable; // 0x40
    ::System::Boolean enableRemote; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority gesturePriority; // 0x44
    ::System::Single StationaryTolerance; // 0x48
    ::System::Single longTapTime; // 0x4C
    ::System::Single swipeTolerance; // 0x50
    ::System::Single minPinchLength; // 0x54
    ::System::Single minTwistAngle; // 0x58
    ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection doubleTapDetection; // 0x5C
    ::System::Single doubleTapTime; // 0x60
    ::System::Boolean alwaysSendSwipe; // 0x64
    ::System::Boolean enable2FingersGesture; // 0x65
    ::System::Boolean enableTwist; // 0x66
    ::System::Boolean enablePinch; // 0x67
    ::System::Boolean enable2FingersSwipe; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod twoFingerPickMethod; // 0x6C
    ::Il2CppList<::HedgehogTeam::EasyTouch::ECamera*>* touchCameras; // 0x70
    ::System::Boolean autoSelect; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::LayerMask pickableLayers3D; // 0x7C
    ::System::Boolean enable2D; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::LayerMask pickableLayers2D; // 0x84
    ::System::Boolean autoUpdatePickedObject; // 0x88
    ::System::Boolean allowUIDetection; // 0x89
    ::System::Boolean enableUIMode; // 0x8A
    ::System::Boolean autoUpdatePickedUI; // 0x8B
    ::System::Boolean enabledNGuiMode; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::LayerMask nGUILayers; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::Il2CppList<::UnityEngine::Camera*>* nGUICameras; // 0x98
    ::System::Boolean enableSimulation; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::UnityEngine::KeyCode twistKey; // 0xA4
    ::UnityEngine::KeyCode swipeKey; // 0xA8
    ::System::Boolean showGuiInspector; // 0xAC
    ::System::Boolean showSelectInspector; // 0xAD
    ::System::Boolean showGestureInspector; // 0xAE
    ::System::Boolean showTwoFingerInspector; // 0xAF
    ::System::Boolean showSecondFingerInspector; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single dpi; // 0xB4
    ::HedgehogTeam::EasyTouch::EasyTouchInput* input; // 0xB8
    ::Il2CppArray<::HedgehogTeam::EasyTouch::Finger*>* fingers; // 0xC0
    ::UnityEngine::Texture* secondFingerTexture; // 0xC8
    ::HedgehogTeam::EasyTouch::TwoFingerGesture* twoFinger; // 0xD0
    ::System::Int32 oldTouchCount; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppArray<::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap*>* singleDoubleTap; // 0xE0
    ::Il2CppArray<::HedgehogTeam::EasyTouch::Finger*>* tmpArray; // 0xE8
    ::HedgehogTeam::EasyTouch::EasyTouch__PickedObject* pickedObject; // 0xF0
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* uiRaycastResultCache; // 0xF8
    ::Il2CppList<::UnityEngine::GameObject*>* uiIgnoredList; // 0x100
    ::UnityEngine::EventSystems::PointerEventData* uiPointerEventData; // 0x108
    ::UnityEngine::EventSystems::EventSystem* uiEventSystem; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler** StaticGet_On_TouchStart2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE40u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler** StaticGet_On_TouchUp2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE48u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler** StaticGet_On_TouchDown2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE50u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler** StaticGet_On_SwipeStart() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE58u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler** StaticGet_On_Swipe() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE60u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler** StaticGet_On_TouchStart() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE68u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler** StaticGet_On_Twist() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE70u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler** StaticGet_On_DragEnd2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE78u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler** StaticGet_On_PinchEnd() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE80u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler** StaticGet_On_Swipe2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE88u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler** StaticGet_On_TwistEnd() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE90u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler** StaticGet_On_OverUIElement() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AE98u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler** StaticGet_On_DoubleTap2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEA0u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler** StaticGet_On_PinchIn() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEA8u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler** StaticGet_On_SwipeStart2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEB0u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DragHandler** StaticGet_On_Drag() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DragHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEB8u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler** StaticGet_On_Cancel() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEC0u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler** StaticGet_On_LongTap2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEC8u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler** StaticGet_On_SwipeEnd() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AED0u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler** StaticGet_On_SimpleTap2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AED8u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler** StaticGet_On_DragEnd() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEE0u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler** StaticGet_On_SimpleTap() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEE8u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler** StaticGet_On_Drag2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEF0u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler** StaticGet_On_LongTapEnd() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AEF8u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler** StaticGet_On_TouchDown() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF00u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler** StaticGet_On_EasyTouchIsReady() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF08u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler** StaticGet_On_LongTapEnd2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF10u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler** StaticGet_On_Cancel2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF18u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler** StaticGet_On_Pinch() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF20u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler** StaticGet_On_LongTap() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF28u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler** StaticGet_On_DragStart() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF30u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler** StaticGet_On_UIElementTouchUp() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF38u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler** StaticGet_On_LongTapStart() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF40u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler** StaticGet_On_DoubleTap() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF48u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler** StaticGet_On_PinchOut() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF50u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler** StaticGet_On_SwipeEnd2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF58u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler** StaticGet_On_DragStart2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF60u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler** StaticGet_On_LongTapStart2Fingers() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF68u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch** StaticGet__instance() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF70u));
    }
    [[nodiscard]] static ::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler** StaticGet_On_TouchUp() noexcept {
        return reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler**>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x2AF78u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_EasyTouchUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(EasyTouch_TypeDefinitionIndex, 0x8DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E79C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E85E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_On_Cancel = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler*, const ::MethodInfo*);
    struct Hook_add_On_Cancel { static constexpr ::std::uintptr_t rva = 0x17E76950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Cancel"; using Fn = Fn_add_On_Cancel; };
    static ::System::Void add_On_Cancel(::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_CANCEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Cancel = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Cancel { static constexpr ::std::uintptr_t rva = 0x17E769F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Cancel"; using Fn = Fn_remove_On_Cancel; };
    static ::System::Void remove_On_Cancel(::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchCancelHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_CANCEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Cancel2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_Cancel2Fingers { static constexpr ::std::uintptr_t rva = 0x17E76A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Cancel2Fingers"; using Fn = Fn_add_On_Cancel2Fingers; };
    static ::System::Void add_On_Cancel2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_CANCEL2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_CANCEL2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Cancel2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Cancel2Fingers { static constexpr ::std::uintptr_t rva = 0x17E76B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Cancel2Fingers"; using Fn = Fn_remove_On_Cancel2Fingers; };
    static ::System::Void remove_On_Cancel2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_CANCEL2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Cancel2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_CANCEL2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TouchStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler*, const ::MethodInfo*);
    struct Hook_add_On_TouchStart { static constexpr ::std::uintptr_t rva = 0x17E76BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TouchStart"; using Fn = Fn_add_On_TouchStart; };
    static ::System::Void add_On_TouchStart(::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHSTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TouchStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TouchStart { static constexpr ::std::uintptr_t rva = 0x17E76C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TouchStart"; using Fn = Fn_remove_On_TouchStart; };
    static ::System::Void remove_On_TouchStart(::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHSTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TouchDown = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler*, const ::MethodInfo*);
    struct Hook_add_On_TouchDown { static constexpr ::std::uintptr_t rva = 0x17E76D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TouchDown"; using Fn = Fn_add_On_TouchDown; };
    static ::System::Void add_On_TouchDown(::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TouchDown = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TouchDown { static constexpr ::std::uintptr_t rva = 0x17E76DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TouchDown"; using Fn = Fn_remove_On_TouchDown; };
    static ::System::Void remove_On_TouchDown(::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDownHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TouchUp = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler*, const ::MethodInfo*);
    struct Hook_add_On_TouchUp { static constexpr ::std::uintptr_t rva = 0x17E76E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TouchUp"; using Fn = Fn_add_On_TouchUp; };
    static ::System::Void add_On_TouchUp(::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TouchUp = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TouchUp { static constexpr ::std::uintptr_t rva = 0x17E76EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TouchUp"; using Fn = Fn_remove_On_TouchUp; };
    static ::System::Void remove_On_TouchUp(::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUpHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_SimpleTap = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler*, const ::MethodInfo*);
    struct Hook_add_On_SimpleTap { static constexpr ::std::uintptr_t rva = 0x17E76F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_SimpleTap"; using Fn = Fn_add_On_SimpleTap; };
    static ::System::Void add_On_SimpleTap(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SIMPLETAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SIMPLETAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_SimpleTap = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler*, const ::MethodInfo*);
    struct Hook_remove_On_SimpleTap { static constexpr ::std::uintptr_t rva = 0x17E77030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_SimpleTap"; using Fn = Fn_remove_On_SimpleTap; };
    static ::System::Void remove_On_SimpleTap(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SIMPLETAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTapHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SIMPLETAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_DoubleTap = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler*, const ::MethodInfo*);
    struct Hook_add_On_DoubleTap { static constexpr ::std::uintptr_t rva = 0x17E770D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_DoubleTap"; using Fn = Fn_add_On_DoubleTap; };
    static ::System::Void add_On_DoubleTap(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DOUBLETAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DOUBLETAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_DoubleTap = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler*, const ::MethodInfo*);
    struct Hook_remove_On_DoubleTap { static constexpr ::std::uintptr_t rva = 0x17E77170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_DoubleTap"; using Fn = Fn_remove_On_DoubleTap; };
    static ::System::Void remove_On_DoubleTap(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DOUBLETAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DOUBLETAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_LongTapStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler*, const ::MethodInfo*);
    struct Hook_add_On_LongTapStart { static constexpr ::std::uintptr_t rva = 0x17E77210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_LongTapStart"; using Fn = Fn_add_On_LongTapStart; };
    static ::System::Void add_On_LongTapStart(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPSTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_LongTapStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler*, const ::MethodInfo*);
    struct Hook_remove_On_LongTapStart { static constexpr ::std::uintptr_t rva = 0x17E772B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_LongTapStart"; using Fn = Fn_remove_On_LongTapStart; };
    static ::System::Void remove_On_LongTapStart(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPSTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_LongTap = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler*, const ::MethodInfo*);
    struct Hook_add_On_LongTap { static constexpr ::std::uintptr_t rva = 0x17E77350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_LongTap"; using Fn = Fn_add_On_LongTap; };
    static ::System::Void add_On_LongTap(::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_LongTap = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler*, const ::MethodInfo*);
    struct Hook_remove_On_LongTap { static constexpr ::std::uintptr_t rva = 0x17E773F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_LongTap"; using Fn = Fn_remove_On_LongTap; };
    static ::System::Void remove_On_LongTap(::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_LongTapEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler*, const ::MethodInfo*);
    struct Hook_add_On_LongTapEnd { static constexpr ::std::uintptr_t rva = 0x17E77490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_LongTapEnd"; using Fn = Fn_add_On_LongTapEnd; };
    static ::System::Void add_On_LongTapEnd(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_LongTapEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler*, const ::MethodInfo*);
    struct Hook_remove_On_LongTapEnd { static constexpr ::std::uintptr_t rva = 0x17E77530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_LongTapEnd"; using Fn = Fn_remove_On_LongTapEnd; };
    static ::System::Void remove_On_LongTapEnd(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_DragStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler*, const ::MethodInfo*);
    struct Hook_add_On_DragStart { static constexpr ::std::uintptr_t rva = 0x17E775D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_DragStart"; using Fn = Fn_add_On_DragStart; };
    static ::System::Void add_On_DragStart(::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGSTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_DragStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler*, const ::MethodInfo*);
    struct Hook_remove_On_DragStart { static constexpr ::std::uintptr_t rva = 0x17E77670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_DragStart"; using Fn = Fn_remove_On_DragStart; };
    static ::System::Void remove_On_DragStart(::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGSTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Drag = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragHandler*, const ::MethodInfo*);
    struct Hook_add_On_Drag { static constexpr ::std::uintptr_t rva = 0x17E77710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Drag"; using Fn = Fn_add_On_Drag; };
    static ::System::Void add_On_Drag(::HedgehogTeam::EasyTouch::EasyTouch__DragHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Drag = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Drag { static constexpr ::std::uintptr_t rva = 0x17E777B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Drag"; using Fn = Fn_remove_On_Drag; };
    static ::System::Void remove_On_Drag(::HedgehogTeam::EasyTouch::EasyTouch__DragHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_DragEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler*, const ::MethodInfo*);
    struct Hook_add_On_DragEnd { static constexpr ::std::uintptr_t rva = 0x17E77850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_DragEnd"; using Fn = Fn_add_On_DragEnd; };
    static ::System::Void add_On_DragEnd(::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_DragEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler*, const ::MethodInfo*);
    struct Hook_remove_On_DragEnd { static constexpr ::std::uintptr_t rva = 0x17E778F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_DragEnd"; using Fn = Fn_remove_On_DragEnd; };
    static ::System::Void remove_On_DragEnd(::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_SwipeStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler*, const ::MethodInfo*);
    struct Hook_add_On_SwipeStart { static constexpr ::std::uintptr_t rva = 0x17E77990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_SwipeStart"; using Fn = Fn_add_On_SwipeStart; };
    static ::System::Void add_On_SwipeStart(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPESTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_SwipeStart = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler*, const ::MethodInfo*);
    struct Hook_remove_On_SwipeStart { static constexpr ::std::uintptr_t rva = 0x17E77A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_SwipeStart"; using Fn = Fn_remove_On_SwipeStart; };
    static ::System::Void remove_On_SwipeStart(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStartHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPESTART_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Swipe = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler*, const ::MethodInfo*);
    struct Hook_add_On_Swipe { static constexpr ::std::uintptr_t rva = 0x17E77AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Swipe"; using Fn = Fn_add_On_Swipe; };
    static ::System::Void add_On_Swipe(::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Swipe = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Swipe { static constexpr ::std::uintptr_t rva = 0x17E77B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Swipe"; using Fn = Fn_remove_On_Swipe; };
    static ::System::Void remove_On_Swipe(::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_SwipeEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler*, const ::MethodInfo*);
    struct Hook_add_On_SwipeEnd { static constexpr ::std::uintptr_t rva = 0x17E77C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_SwipeEnd"; using Fn = Fn_add_On_SwipeEnd; };
    static ::System::Void add_On_SwipeEnd(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPEEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_SwipeEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler*, const ::MethodInfo*);
    struct Hook_remove_On_SwipeEnd { static constexpr ::std::uintptr_t rva = 0x17E77CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_SwipeEnd"; using Fn = Fn_remove_On_SwipeEnd; };
    static ::System::Void remove_On_SwipeEnd(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPEEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TouchStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_TouchStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E77D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TouchStart2Fingers"; using Fn = Fn_add_On_TouchStart2Fingers; };
    static ::System::Void add_On_TouchStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHSTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHSTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TouchStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TouchStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E77DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TouchStart2Fingers"; using Fn = Fn_remove_On_TouchStart2Fingers; };
    static ::System::Void remove_On_TouchStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHSTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHSTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TouchDown2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_TouchDown2Fingers { static constexpr ::std::uintptr_t rva = 0x17E77E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TouchDown2Fingers"; using Fn = Fn_add_On_TouchDown2Fingers; };
    static ::System::Void add_On_TouchDown2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHDOWN2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHDOWN2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TouchDown2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TouchDown2Fingers { static constexpr ::std::uintptr_t rva = 0x17E77F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TouchDown2Fingers"; using Fn = Fn_remove_On_TouchDown2Fingers; };
    static ::System::Void remove_On_TouchDown2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHDOWN2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchDown2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHDOWN2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TouchUp2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_TouchUp2Fingers { static constexpr ::std::uintptr_t rva = 0x17E77FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TouchUp2Fingers"; using Fn = Fn_add_On_TouchUp2Fingers; };
    static ::System::Void add_On_TouchUp2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHUP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TOUCHUP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TouchUp2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TouchUp2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TouchUp2Fingers"; using Fn = Fn_remove_On_TouchUp2Fingers; };
    static ::System::Void remove_On_TouchUp2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHUP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TouchUp2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TOUCHUP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_SimpleTap2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_SimpleTap2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_SimpleTap2Fingers"; using Fn = Fn_add_On_SimpleTap2Fingers; };
    static ::System::Void add_On_SimpleTap2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SIMPLETAP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SIMPLETAP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_SimpleTap2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_SimpleTap2Fingers { static constexpr ::std::uintptr_t rva = 0x17E781B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_SimpleTap2Fingers"; using Fn = Fn_remove_On_SimpleTap2Fingers; };
    static ::System::Void remove_On_SimpleTap2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SIMPLETAP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SimpleTap2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SIMPLETAP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_DoubleTap2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_DoubleTap2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_DoubleTap2Fingers"; using Fn = Fn_add_On_DoubleTap2Fingers; };
    static ::System::Void add_On_DoubleTap2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DOUBLETAP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DOUBLETAP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_DoubleTap2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_DoubleTap2Fingers { static constexpr ::std::uintptr_t rva = 0x17E782F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_DoubleTap2Fingers"; using Fn = Fn_remove_On_DoubleTap2Fingers; };
    static ::System::Void remove_On_DoubleTap2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DOUBLETAP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTap2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DOUBLETAP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_LongTapStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_LongTapStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_LongTapStart2Fingers"; using Fn = Fn_add_On_LongTapStart2Fingers; };
    static ::System::Void add_On_LongTapStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPSTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPSTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_LongTapStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_LongTapStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_LongTapStart2Fingers"; using Fn = Fn_remove_On_LongTapStart2Fingers; };
    static ::System::Void remove_On_LongTapStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPSTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPSTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_LongTap2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_LongTap2Fingers { static constexpr ::std::uintptr_t rva = 0x17E784D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_LongTap2Fingers"; using Fn = Fn_add_On_LongTap2Fingers; };
    static ::System::Void add_On_LongTap2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_LongTap2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_LongTap2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_LongTap2Fingers"; using Fn = Fn_remove_On_LongTap2Fingers; };
    static ::System::Void remove_On_LongTap2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAP2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTap2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAP2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_LongTapEnd2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_LongTapEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_LongTapEnd2Fingers"; using Fn = Fn_add_On_LongTapEnd2Fingers; };
    static ::System::Void add_On_LongTapEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_LONGTAPEND2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_LongTapEnd2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_LongTapEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E786B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_LongTapEnd2Fingers"; using Fn = Fn_remove_On_LongTapEnd2Fingers; };
    static ::System::Void remove_On_LongTapEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__LongTapEnd2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_LONGTAPEND2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Twist = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler*, const ::MethodInfo*);
    struct Hook_add_On_Twist { static constexpr ::std::uintptr_t rva = 0x17E78750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Twist"; using Fn = Fn_add_On_Twist; };
    static ::System::Void add_On_Twist(::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TWIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TWIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Twist = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Twist { static constexpr ::std::uintptr_t rva = 0x17E787F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Twist"; using Fn = Fn_remove_On_Twist; };
    static ::System::Void remove_On_Twist(::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TWIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TWIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_TwistEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler*, const ::MethodInfo*);
    struct Hook_add_On_TwistEnd { static constexpr ::std::uintptr_t rva = 0x17E78890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_TwistEnd"; using Fn = Fn_add_On_TwistEnd; };
    static ::System::Void add_On_TwistEnd(::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TWISTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_TWISTEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_TwistEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler*, const ::MethodInfo*);
    struct Hook_remove_On_TwistEnd { static constexpr ::std::uintptr_t rva = 0x17E78930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_TwistEnd"; using Fn = Fn_remove_On_TwistEnd; };
    static ::System::Void remove_On_TwistEnd(::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TWISTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwistEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_TWISTEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Pinch = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler*, const ::MethodInfo*);
    struct Hook_add_On_Pinch { static constexpr ::std::uintptr_t rva = 0x17E789D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Pinch"; using Fn = Fn_add_On_Pinch; };
    static ::System::Void add_On_Pinch(::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Pinch = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Pinch { static constexpr ::std::uintptr_t rva = 0x17E78A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Pinch"; using Fn = Fn_remove_On_Pinch; };
    static ::System::Void remove_On_Pinch(::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_PinchIn = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler*, const ::MethodInfo*);
    struct Hook_add_On_PinchIn { static constexpr ::std::uintptr_t rva = 0x17E78B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_PinchIn"; using Fn = Fn_add_On_PinchIn; };
    static ::System::Void add_On_PinchIn(::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_PinchIn = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler*, const ::MethodInfo*);
    struct Hook_remove_On_PinchIn { static constexpr ::std::uintptr_t rva = 0x17E78BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_PinchIn"; using Fn = Fn_remove_On_PinchIn; };
    static ::System::Void remove_On_PinchIn(::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchInHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_PinchOut = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler*, const ::MethodInfo*);
    struct Hook_add_On_PinchOut { static constexpr ::std::uintptr_t rva = 0x17E78C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_PinchOut"; using Fn = Fn_add_On_PinchOut; };
    static ::System::Void add_On_PinchOut(::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_PinchOut = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler*, const ::MethodInfo*);
    struct Hook_remove_On_PinchOut { static constexpr ::std::uintptr_t rva = 0x17E78CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_PinchOut"; using Fn = Fn_remove_On_PinchOut; };
    static ::System::Void remove_On_PinchOut(::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchOutHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_PinchEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler*, const ::MethodInfo*);
    struct Hook_add_On_PinchEnd { static constexpr ::std::uintptr_t rva = 0x17E78D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_PinchEnd"; using Fn = Fn_add_On_PinchEnd; };
    static ::System::Void add_On_PinchEnd(::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_PINCHEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_PinchEnd = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler*, const ::MethodInfo*);
    struct Hook_remove_On_PinchEnd { static constexpr ::std::uintptr_t rva = 0x17E78E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_PinchEnd"; using Fn = Fn_remove_On_PinchEnd; };
    static ::System::Void remove_On_PinchEnd(::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__PinchEndHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_PINCHEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_DragStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_DragStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_DragStart2Fingers"; using Fn = Fn_add_On_DragStart2Fingers; };
    static ::System::Void add_On_DragStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGSTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGSTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_DragStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_DragStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E78F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_DragStart2Fingers"; using Fn = Fn_remove_On_DragStart2Fingers; };
    static ::System::Void remove_On_DragStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGSTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGSTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Drag2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_Drag2Fingers { static constexpr ::std::uintptr_t rva = 0x17E79010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Drag2Fingers"; using Fn = Fn_add_On_Drag2Fingers; };
    static ::System::Void add_On_Drag2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAG2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAG2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Drag2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Drag2Fingers { static constexpr ::std::uintptr_t rva = 0x17E790B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Drag2Fingers"; using Fn = Fn_remove_On_Drag2Fingers; };
    static ::System::Void remove_On_Drag2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAG2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Drag2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAG2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_DragEnd2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_DragEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E79150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_DragEnd2Fingers"; using Fn = Fn_add_On_DragEnd2Fingers; };
    static ::System::Void add_On_DragEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_DRAGEND2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_DragEnd2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_DragEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E791F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_DragEnd2Fingers"; using Fn = Fn_remove_On_DragEnd2Fingers; };
    static ::System::Void remove_On_DragEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DragEnd2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_DRAGEND2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_SwipeStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_SwipeStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E79290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_SwipeStart2Fingers"; using Fn = Fn_add_On_SwipeStart2Fingers; };
    static ::System::Void add_On_SwipeStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPESTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPESTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_SwipeStart2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_SwipeStart2Fingers { static constexpr ::std::uintptr_t rva = 0x17E79330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_SwipeStart2Fingers"; using Fn = Fn_remove_On_SwipeStart2Fingers; };
    static ::System::Void remove_On_SwipeStart2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPESTART2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeStart2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPESTART2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_Swipe2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_Swipe2Fingers { static constexpr ::std::uintptr_t rva = 0x17E793D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_Swipe2Fingers"; using Fn = Fn_add_On_Swipe2Fingers; };
    static ::System::Void add_On_Swipe2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPE2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPE2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_Swipe2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_Swipe2Fingers { static constexpr ::std::uintptr_t rva = 0x17E79470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_Swipe2Fingers"; using Fn = Fn_remove_On_Swipe2Fingers; };
    static ::System::Void remove_On_Swipe2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPE2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__Swipe2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPE2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_SwipeEnd2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler*, const ::MethodInfo*);
    struct Hook_add_On_SwipeEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E79510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_SwipeEnd2Fingers"; using Fn = Fn_add_On_SwipeEnd2Fingers; };
    static ::System::Void add_On_SwipeEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPEEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_SWIPEEND2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_SwipeEnd2Fingers = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler*, const ::MethodInfo*);
    struct Hook_remove_On_SwipeEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E795B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_SwipeEnd2Fingers"; using Fn = Fn_remove_On_SwipeEnd2Fingers; };
    static ::System::Void remove_On_SwipeEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPEEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__SwipeEnd2FingersHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_SWIPEEND2FINGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_EasyTouchIsReady = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler*, const ::MethodInfo*);
    struct Hook_add_On_EasyTouchIsReady { static constexpr ::std::uintptr_t rva = 0x17E79650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_EasyTouchIsReady"; using Fn = Fn_add_On_EasyTouchIsReady; };
    static ::System::Void add_On_EasyTouchIsReady(::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_EASYTOUCHISREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_EASYTOUCHISREADY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_EasyTouchIsReady = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler*, const ::MethodInfo*);
    struct Hook_remove_On_EasyTouchIsReady { static constexpr ::std::uintptr_t rva = 0x17E796F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_EasyTouchIsReady"; using Fn = Fn_remove_On_EasyTouchIsReady; };
    static ::System::Void remove_On_EasyTouchIsReady(::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_EASYTOUCHISREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__EasyTouchIsReadyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_EASYTOUCHISREADY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_OverUIElement = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler*, const ::MethodInfo*);
    struct Hook_add_On_OverUIElement { static constexpr ::std::uintptr_t rva = 0x17E79790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_OverUIElement"; using Fn = Fn_add_On_OverUIElement; };
    static ::System::Void add_On_OverUIElement(::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_OVERUIELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_OVERUIELEMENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_OverUIElement = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler*, const ::MethodInfo*);
    struct Hook_remove_On_OverUIElement { static constexpr ::std::uintptr_t rva = 0x17E79830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_OverUIElement"; using Fn = Fn_remove_On_OverUIElement; };
    static ::System::Void remove_On_OverUIElement(::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_OVERUIELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__OverUIElementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_OVERUIELEMENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_On_UIElementTouchUp = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler*, const ::MethodInfo*);
    struct Hook_add_On_UIElementTouchUp { static constexpr ::std::uintptr_t rva = 0x17E798D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_On_UIElementTouchUp"; using Fn = Fn_add_On_UIElementTouchUp; };
    static ::System::Void add_On_UIElementTouchUp(::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_UIELEMENTTOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADD_ON_UIELEMENTTOUCHUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_On_UIElementTouchUp = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler*, const ::MethodInfo*);
    struct Hook_remove_On_UIElementTouchUp { static constexpr ::std::uintptr_t rva = 0x17E79970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_On_UIElementTouchUp"; using Fn = Fn_remove_On_UIElementTouchUp; };
    static ::System::Void remove_On_UIElementTouchUp(::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_UIELEMENTTOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__UIElementTouchUpHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVE_ON_UIELEMENTTOUCHUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_instance = ::HedgehogTeam::EasyTouch::EasyTouch* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x17E79A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::HedgehogTeam::EasyTouch::EasyTouch* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_current = ::HedgehogTeam::EasyTouch::Gesture* (*)(const ::MethodInfo*);
    struct Hook_get_current { static constexpr ::std::uintptr_t rva = 0x17E79BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_current"; using Fn = Fn_get_current; };
    static ::HedgehogTeam::EasyTouch::Gesture* get_current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::Gesture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E7A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E7A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E7A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17E7A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0x17E7A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E7A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17E7DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x17E7DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTouches = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateTouches { static constexpr ::std::uintptr_t rva = 0x17E7ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTouches"; using Fn = Fn_UpdateTouches; };
    ::System::Void UpdateTouches(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_UPDATETOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_UPDATETOUCHES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetTouches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTouches { static constexpr ::std::uintptr_t rva = 0x17E7E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTouches"; using Fn = Fn_ResetTouches; };
    ::System::Void ResetTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESETTOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESETTOUCHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OneFinger = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OneFinger { static constexpr ::std::uintptr_t rva = 0x17E7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OneFinger"; using Fn = Fn_OneFinger; };
    ::System::Void OneFinger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONEFINGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ONEFINGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SingleOrDouble = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SingleOrDouble { static constexpr ::std::uintptr_t rva = 0x17E7F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingleOrDouble"; using Fn = Fn_SingleOrDouble; };
    ::System::Collections::IEnumerator* SingleOrDouble(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SINGLEORDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SINGLEORDOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGesture = ::System::Void (*)(void*, ::System::Int32, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Finger*, ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CreateGesture { static constexpr ::std::uintptr_t rva = 0x17E7E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGesture"; using Fn = Fn_CreateGesture; };
    ::System::Void CreateGesture(::System::Int32 a1, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType a2, ::HedgehogTeam::EasyTouch::Finger* a3, ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection a4, ::System::Single a5, ::UnityEngine::Vector2 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATEGESTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Finger*, ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATEGESTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CanHandleTouch = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CanHandleTouch { static constexpr ::std::uintptr_t rva = 0x17E80DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanHandleTouch"; using Fn = Fn_CanHandleTouch; };
    ::System::Boolean CanHandleTouch(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CANHANDLETOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CANHANDLETOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTouchableUIElement = ::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_IsTouchableUIElement { static constexpr ::std::uintptr_t rva = 0x17E80FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouchableUIElement"; using Fn = Fn_IsTouchableUIElement; };
    ::System::Boolean IsTouchableUIElement(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISTOUCHABLEUIELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISTOUCHABLEUIELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldFireEvent = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::BaseFinger*, const ::MethodInfo*);
    struct Hook_ShouldFireEvent { static constexpr ::std::uintptr_t rva = 0x17E7F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldFireEvent"; using Fn = Fn_ShouldFireEvent; };
    ::System::Boolean ShouldFireEvent(::HedgehogTeam::EasyTouch::BaseFinger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SHOULDFIREEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::BaseFinger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SHOULDFIREEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetGesture = ::HedgehogTeam::EasyTouch::Gesture* (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Finger*, const ::MethodInfo*);
    struct Hook_TryGetGesture { static constexpr ::std::uintptr_t rva = 0x17E7F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGesture"; using Fn = Fn_TryGetGesture; };
    ::HedgehogTeam::EasyTouch::Gesture* TryGetGesture(::HedgehogTeam::EasyTouch::EasyTouch__EvtType a1, ::HedgehogTeam::EasyTouch::Finger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_TRYGETGESTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::Gesture* (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Finger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_TRYGETGESTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TwoFinger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TwoFinger { static constexpr ::std::uintptr_t rva = 0x17E7B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TwoFinger"; using Fn = Fn_TwoFinger; };
    ::System::Void TwoFinger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_TWOFINGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_TWOFINGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DetectPinch = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DetectPinch { static constexpr ::std::uintptr_t rva = 0x17E81DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectPinch"; using Fn = Fn_DetectPinch; };
    ::System::Void DetectPinch(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DETECTPINCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DETECTPINCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetecTwist = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_DetecTwist { static constexpr ::std::uintptr_t rva = 0x17E82560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetecTwist"; using Fn = Fn_DetecTwist; };
    ::System::Void DetecTwist(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DETECTWIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DETECTWIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateStateEnd2Fingers = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__GestureType, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateStateEnd2Fingers { static constexpr ::std::uintptr_t rva = 0x17E81560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStateEnd2Fingers"; using Fn = Fn_CreateStateEnd2Fingers; };
    ::System::Void CreateStateEnd2Fingers(::HedgehogTeam::EasyTouch::EasyTouch__GestureType a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::System::Boolean a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATESTATEEND2FINGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__GestureType, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATESTATEEND2FINGERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SingleOrDouble2Fingers = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_SingleOrDouble2Fingers { static constexpr ::std::uintptr_t rva = 0x17E82870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingleOrDouble2Fingers"; using Fn = Fn_SingleOrDouble2Fingers; };
    ::System::Collections::IEnumerator* SingleOrDouble2Fingers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SINGLEORDOUBLE2FINGERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SINGLEORDOUBLE2FINGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateGesture2Finger = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateGesture2Finger { static constexpr ::std::uintptr_t rva = 0x17E7A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGesture2Finger"; using Fn = Fn_CreateGesture2Finger; };
    ::System::Void CreateGesture2Finger(::HedgehogTeam::EasyTouch::EasyTouch__EvtType a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection a6, ::System::Single a7, ::UnityEngine::Vector2 a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATEGESTURE2FINGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CREATEGESTURE2FINGER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GetTwoFinger = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTwoFinger { static constexpr ::std::uintptr_t rva = 0x17E81090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTwoFinger"; using Fn = Fn_GetTwoFinger; };
    ::System::Int32 GetTwoFinger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTwoFingerPickedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetTwoFingerPickedObject { static constexpr ::std::uintptr_t rva = 0x17E81110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTwoFingerPickedObject"; using Fn = Fn_GetTwoFingerPickedObject; };
    ::System::Boolean GetTwoFingerPickedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTwoFingerPickedUIElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetTwoFingerPickedUIElement { static constexpr ::std::uintptr_t rva = 0x17E81290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTwoFingerPickedUIElement"; using Fn = Fn_GetTwoFingerPickedUIElement; };
    ::System::Boolean GetTwoFingerPickedUIElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKEDUIELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKEDUIELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RaiseEvent = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_RaiseEvent { static constexpr ::std::uintptr_t rva = 0x17E7F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaiseEvent"; using Fn = Fn_RaiseEvent; };
    ::System::Void RaiseEvent(::HedgehogTeam::EasyTouch::EasyTouch__EvtType a1, ::HedgehogTeam::EasyTouch::Gesture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RAISEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouch__EvtType, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RAISEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPickedGameObject = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Finger*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPickedGameObject { static constexpr ::std::uintptr_t rva = 0x17E7ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPickedGameObject"; using Fn = Fn_GetPickedGameObject; };
    ::System::Boolean GetPickedGameObject(::HedgehogTeam::EasyTouch::Finger* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETPICKEDGAMEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Finger*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETPICKEDGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetGameObjectAt = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGameObjectAt { static constexpr ::std::uintptr_t rva = 0x17E82B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectAt"; using Fn = Fn_GetGameObjectAt; };
    ::System::Boolean GetGameObjectAt(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGAMEOBJECTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGAMEOBJECTAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSwipe = ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetSwipe { static constexpr ::std::uintptr_t rva = 0x17E7E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwipe"; using Fn = Fn_GetSwipe; };
    ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection GetSwipe(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSWIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSWIPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FingerInTolerance = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Finger*, const ::MethodInfo*);
    struct Hook_FingerInTolerance { static constexpr ::std::uintptr_t rva = 0x17E7F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FingerInTolerance"; using Fn = Fn_FingerInTolerance; };
    ::System::Boolean FingerInTolerance(::HedgehogTeam::EasyTouch::Finger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_FINGERINTOLERANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Finger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_FINGERINTOLERANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllGesture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllGesture { static constexpr ::std::uintptr_t rva = 0x17E82F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllGesture"; using Fn = Fn_ClearAllGesture; };
    ::System::Void ClearAllGesture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CLEARALLGESTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_CLEARALLGESTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTouchOverNGui = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsTouchOverNGui { static constexpr ::std::uintptr_t rva = 0x17E7F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTouchOverNGui"; using Fn = Fn_IsTouchOverNGui; };
    ::System::Boolean IsTouchOverNGui(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISTOUCHOVERNGUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISTOUCHOVERNGUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFinger = ::HedgehogTeam::EasyTouch::Finger* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFinger { static constexpr ::std::uintptr_t rva = 0x17E830A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinger"; using Fn = Fn_GetFinger; };
    ::HedgehogTeam::EasyTouch::Finger* GetFinger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFINGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::Finger* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFINGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUIIgnored = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddUIIgnored { static constexpr ::std::uintptr_t rva = 0x17E83100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIIgnored"; using Fn = Fn_AddUIIgnored; };
    ::System::Void AddUIIgnored(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDUIIGNORED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDUIIGNORED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUIIgnored = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveUIIgnored { static constexpr ::std::uintptr_t rva = 0x17E831B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUIIgnored"; using Fn = Fn_RemoveUIIgnored; };
    ::System::Void RemoveUIIgnored(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVEUIIGNORED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVEUIIGNORED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsScreenPositionOverUI = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsScreenPositionOverUI { static constexpr ::std::uintptr_t rva = 0x17E7EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScreenPositionOverUI"; using Fn = Fn_IsScreenPositionOverUI; };
    ::System::Boolean IsScreenPositionOverUI(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISSCREENPOSITIONOVERUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISSCREENPOSITIONOVERUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstUIElementFromCache = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstUIElementFromCache { static constexpr ::std::uintptr_t rva = 0x17E7F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstUIElementFromCache"; using Fn = Fn_GetFirstUIElementFromCache; };
    ::UnityEngine::GameObject* GetFirstUIElementFromCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFIRSTUIELEMENTFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFIRSTUIELEMENTFROMCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstUIElement = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetFirstUIElement { static constexpr ::std::uintptr_t rva = 0x17E83210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstUIElement"; using Fn = Fn_GetFirstUIElement; };
    ::UnityEngine::GameObject* GetFirstUIElement(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFIRSTUIELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETFIRSTUIELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFingerOverUIElement = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsFingerOverUIElement { static constexpr ::std::uintptr_t rva = 0x17E83270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFingerOverUIElement"; using Fn = Fn_IsFingerOverUIElement; };
    static ::System::Boolean IsFingerOverUIElement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISFINGEROVERUIELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ISFINGEROVERUIELEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentPickedUIElement = ::UnityEngine::GameObject* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentPickedUIElement { static constexpr ::std::uintptr_t rva = 0x17E83390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPickedUIElement"; using Fn = Fn_GetCurrentPickedUIElement; };
    static ::UnityEngine::GameObject* GetCurrentPickedUIElement(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCURRENTPICKEDUIELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCURRENTPICKEDUIELEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPickedObject = ::UnityEngine::GameObject* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentPickedObject { static constexpr ::std::uintptr_t rva = 0x17E83570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPickedObject"; using Fn = Fn_GetCurrentPickedObject; };
    static ::UnityEngine::GameObject* GetCurrentPickedObject(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCURRENTPICKEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCURRENTPICKEDOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGameObjectAt_2 = ::UnityEngine::GameObject* (*)(::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGameObjectAt_2 { static constexpr ::std::uintptr_t rva = 0x17E836F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectAt"; using Fn = Fn_GetGameObjectAt_2; };
    static ::UnityEngine::GameObject* GetGameObjectAt_2(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGAMEOBJECTAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGAMEOBJECTAT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTouchCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetTouchCount { static constexpr ::std::uintptr_t rva = 0x17E83B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchCount"; using Fn = Fn_GetTouchCount; };
    static ::System::Int32 GetTouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTOUCHCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetTouch = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ResetTouch { static constexpr ::std::uintptr_t rva = 0x17E83BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTouch"; using Fn = Fn_ResetTouch; };
    static ::System::Void ResetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESETTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESETTOUCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnabled { static constexpr ::std::uintptr_t rva = 0x17E83D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnabled"; using Fn = Fn_SetEnabled; };
    static ::System::Void SetEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnabled { static constexpr ::std::uintptr_t rva = 0x17E83E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnabled"; using Fn = Fn_GetEnabled; };
    static ::System::Boolean GetEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEnableUIDetection = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableUIDetection { static constexpr ::std::uintptr_t rva = 0x17E83EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableUIDetection"; using Fn = Fn_SetEnableUIDetection; };
    static ::System::Void SetEnableUIDetection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEUIDETECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEUIDETECTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnableUIDetection = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnableUIDetection { static constexpr ::std::uintptr_t rva = 0x17E83F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnableUIDetection"; using Fn = Fn_GetEnableUIDetection; };
    static ::System::Boolean GetEnableUIDetection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEUIDETECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEUIDETECTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetUICompatibily = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUICompatibily { static constexpr ::std::uintptr_t rva = 0x17E83FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUICompatibily"; using Fn = Fn_SetUICompatibily; };
    static ::System::Void SetUICompatibily(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETUICOMPATIBILY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETUICOMPATIBILY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUIComptability = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetUIComptability { static constexpr ::std::uintptr_t rva = 0x17E84030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIComptability"; using Fn = Fn_GetUIComptability; };
    static ::System::Boolean GetUIComptability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETUICOMPTABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETUICOMPTABILITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetAutoUpdateUI = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoUpdateUI { static constexpr ::std::uintptr_t rva = 0x17E840B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoUpdateUI"; using Fn = Fn_SetAutoUpdateUI; };
    static ::System::Void SetAutoUpdateUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETAUTOUPDATEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETAUTOUPDATEUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAutoUpdateUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetAutoUpdateUI { static constexpr ::std::uintptr_t rva = 0x17E84130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoUpdateUI"; using Fn = Fn_GetAutoUpdateUI; };
    static ::System::Boolean GetAutoUpdateUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETAUTOUPDATEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETAUTOUPDATEUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetNGUICompatibility = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNGUICompatibility { static constexpr ::std::uintptr_t rva = 0x17E841B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNGUICompatibility"; using Fn = Fn_SetNGUICompatibility; };
    static ::System::Void SetNGUICompatibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETNGUICOMPATIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETNGUICOMPATIBILITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNGUICompatibility = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetNGUICompatibility { static constexpr ::std::uintptr_t rva = 0x17E84230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNGUICompatibility"; using Fn = Fn_GetNGUICompatibility; };
    static ::System::Boolean GetNGUICompatibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETNGUICOMPATIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETNGUICOMPATIBILITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEnableAutoSelect = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableAutoSelect { static constexpr ::std::uintptr_t rva = 0x17E842B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableAutoSelect"; using Fn = Fn_SetEnableAutoSelect; };
    static ::System::Void SetEnableAutoSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEAUTOSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEAUTOSELECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnableAutoSelect = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnableAutoSelect { static constexpr ::std::uintptr_t rva = 0x17E84330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnableAutoSelect"; using Fn = Fn_GetEnableAutoSelect; };
    static ::System::Boolean GetEnableAutoSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEAUTOSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEAUTOSELECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetAutoUpdatePickedObject = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoUpdatePickedObject { static constexpr ::std::uintptr_t rva = 0x17E843B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoUpdatePickedObject"; using Fn = Fn_SetAutoUpdatePickedObject; };
    static ::System::Void SetAutoUpdatePickedObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETAUTOUPDATEPICKEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETAUTOUPDATEPICKEDOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAutoUpdatePickedObject = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetAutoUpdatePickedObject { static constexpr ::std::uintptr_t rva = 0x17E84430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoUpdatePickedObject"; using Fn = Fn_GetAutoUpdatePickedObject; };
    static ::System::Boolean GetAutoUpdatePickedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETAUTOUPDATEPICKEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETAUTOUPDATEPICKEDOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Set3DPickableLayer = ::System::Void (*)(::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_Set3DPickableLayer { static constexpr ::std::uintptr_t rva = 0x17E844B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set3DPickableLayer"; using Fn = Fn_Set3DPickableLayer; };
    static ::System::Void Set3DPickableLayer(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SET3DPICKABLELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SET3DPICKABLELAYER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Get3DPickableLayer = ::UnityEngine::LayerMask (*)(const ::MethodInfo*);
    struct Hook_Get3DPickableLayer { static constexpr ::std::uintptr_t rva = 0x17E84530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get3DPickableLayer"; using Fn = Fn_Get3DPickableLayer; };
    static ::UnityEngine::LayerMask Get3DPickableLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET3DPICKABLELAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET3DPICKABLELAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddCamera = ::System::Void (*)(::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCamera { static constexpr ::std::uintptr_t rva = 0x17E84640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCamera"; using Fn = Fn_AddCamera; };
    static ::System::Void AddCamera(::UnityEngine::Camera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDCAMERA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveCamera = ::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_RemoveCamera { static constexpr ::std::uintptr_t rva = 0x17E84760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCamera"; using Fn = Fn_RemoveCamera; };
    static ::System::Void RemoveCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVECAMERA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCamera = ::UnityEngine::Camera* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCamera { static constexpr ::std::uintptr_t rva = 0x17E849F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamera"; using Fn = Fn_GetCamera; };
    static ::UnityEngine::Camera* GetCamera(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEnable2DCollider = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable2DCollider { static constexpr ::std::uintptr_t rva = 0x17E84B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable2DCollider"; using Fn = Fn_SetEnable2DCollider; };
    static ::System::Void SetEnable2DCollider(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2DCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2DCOLLIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnable2DCollider = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnable2DCollider { static constexpr ::std::uintptr_t rva = 0x17E84B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnable2DCollider"; using Fn = Fn_GetEnable2DCollider; };
    static ::System::Boolean GetEnable2DCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2DCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2DCOLLIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Set2DPickableLayer = ::System::Void (*)(::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_Set2DPickableLayer { static constexpr ::std::uintptr_t rva = 0x17E84C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set2DPickableLayer"; using Fn = Fn_Set2DPickableLayer; };
    static ::System::Void Set2DPickableLayer(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SET2DPICKABLELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SET2DPICKABLELAYER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Get2DPickableLayer = ::UnityEngine::LayerMask (*)(const ::MethodInfo*);
    struct Hook_Get2DPickableLayer { static constexpr ::std::uintptr_t rva = 0x17E84C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get2DPickableLayer"; using Fn = Fn_Get2DPickableLayer; };
    static ::UnityEngine::LayerMask Get2DPickableLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET2DPICKABLELAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GET2DPICKABLELAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetGesturePriority = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority, const ::MethodInfo*);
    struct Hook_SetGesturePriority { static constexpr ::std::uintptr_t rva = 0x17E84DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGesturePriority"; using Fn = Fn_SetGesturePriority; };
    static ::System::Void SetGesturePriority(::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETGESTUREPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETGESTUREPRIORITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGesturePriority = ::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority (*)(const ::MethodInfo*);
    struct Hook_GetGesturePriority { static constexpr ::std::uintptr_t rva = 0x17E84E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGesturePriority"; using Fn = Fn_GetGesturePriority; };
    static ::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority GetGesturePriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGESTUREPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__GesturePriority (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETGESTUREPRIORITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetStationaryTolerance = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetStationaryTolerance { static constexpr ::std::uintptr_t rva = 0x17E84E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStationaryTolerance"; using Fn = Fn_SetStationaryTolerance; };
    static ::System::Void SetStationaryTolerance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSTATIONARYTOLERANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSTATIONARYTOLERANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStationaryTolerance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetStationaryTolerance { static constexpr ::std::uintptr_t rva = 0x17E84F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStationaryTolerance"; using Fn = Fn_GetStationaryTolerance; };
    static ::System::Single GetStationaryTolerance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSTATIONARYTOLERANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSTATIONARYTOLERANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLongTapTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetLongTapTime { static constexpr ::std::uintptr_t rva = 0x17E84F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLongTapTime"; using Fn = Fn_SetLongTapTime; };
    static ::System::Void SetLongTapTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETLONGTAPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETLONGTAPTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetlongTapTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetlongTapTime { static constexpr ::std::uintptr_t rva = 0x17E85010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetlongTapTime"; using Fn = Fn_GetlongTapTime; };
    static ::System::Single GetlongTapTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETLONGTAPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETLONGTAPTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDoubleTapTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetDoubleTapTime { static constexpr ::std::uintptr_t rva = 0x17E85090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDoubleTapTime"; using Fn = Fn_SetDoubleTapTime; };
    static ::System::Void SetDoubleTapTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETDOUBLETAPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETDOUBLETAPTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDoubleTapTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetDoubleTapTime { static constexpr ::std::uintptr_t rva = 0x17E85110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoubleTapTime"; using Fn = Fn_GetDoubleTapTime; };
    static ::System::Single GetDoubleTapTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETDOUBLETAPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETDOUBLETAPTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDoubleTapMethod = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection, const ::MethodInfo*);
    struct Hook_SetDoubleTapMethod { static constexpr ::std::uintptr_t rva = 0x17E85190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDoubleTapMethod"; using Fn = Fn_SetDoubleTapMethod; };
    static ::System::Void SetDoubleTapMethod(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETDOUBLETAPMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETDOUBLETAPMETHOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDoubleTapMethod = ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection (*)(const ::MethodInfo*);
    struct Hook_GetDoubleTapMethod { static constexpr ::std::uintptr_t rva = 0x17E85210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoubleTapMethod"; using Fn = Fn_GetDoubleTapMethod; };
    static ::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection GetDoubleTapMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETDOUBLETAPMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__DoubleTapDetection (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETDOUBLETAPMETHOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetSwipeTolerance = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetSwipeTolerance { static constexpr ::std::uintptr_t rva = 0x17E85280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwipeTolerance"; using Fn = Fn_SetSwipeTolerance; };
    static ::System::Void SetSwipeTolerance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSWIPETOLERANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSWIPETOLERANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSwipeTolerance = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetSwipeTolerance { static constexpr ::std::uintptr_t rva = 0x17E85300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwipeTolerance"; using Fn = Fn_GetSwipeTolerance; };
    static ::System::Single GetSwipeTolerance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSWIPETOLERANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSWIPETOLERANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEnable2FingersGesture = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable2FingersGesture { static constexpr ::std::uintptr_t rva = 0x17E85380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable2FingersGesture"; using Fn = Fn_SetEnable2FingersGesture; };
    static ::System::Void SetEnable2FingersGesture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2FINGERSGESTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2FINGERSGESTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnable2FingersGesture = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnable2FingersGesture { static constexpr ::std::uintptr_t rva = 0x17E85400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnable2FingersGesture"; using Fn = Fn_GetEnable2FingersGesture; };
    static ::System::Boolean GetEnable2FingersGesture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2FINGERSGESTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2FINGERSGESTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEnable2FingersSwipe = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable2FingersSwipe { static constexpr ::std::uintptr_t rva = 0x17E85480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable2FingersSwipe"; using Fn = Fn_SetEnable2FingersSwipe; };
    static ::System::Void SetEnable2FingersSwipe(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2FINGERSSWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLE2FINGERSSWIPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnable2FingersSwipe = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnable2FingersSwipe { static constexpr ::std::uintptr_t rva = 0x17E85500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnable2FingersSwipe"; using Fn = Fn_GetEnable2FingersSwipe; };
    static ::System::Boolean GetEnable2FingersSwipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2FINGERSSWIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLE2FINGERSSWIPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetTwoFingerPickMethod = ::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod, const ::MethodInfo*);
    struct Hook_SetTwoFingerPickMethod { static constexpr ::std::uintptr_t rva = 0x17E85580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTwoFingerPickMethod"; using Fn = Fn_SetTwoFingerPickMethod; };
    static ::System::Void SetTwoFingerPickMethod(::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETTWOFINGERPICKMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETTWOFINGERPICKMETHOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTwoFingerPickMethod = ::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod (*)(const ::MethodInfo*);
    struct Hook_GetTwoFingerPickMethod { static constexpr ::std::uintptr_t rva = 0x17E85600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTwoFingerPickMethod"; using Fn = Fn_GetTwoFingerPickMethod; };
    static ::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod GetTwoFingerPickMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::EasyTouch__TwoFingerPickMethod (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETTWOFINGERPICKMETHOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEnablePinch = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnablePinch { static constexpr ::std::uintptr_t rva = 0x17E85670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnablePinch"; using Fn = Fn_SetEnablePinch; };
    static ::System::Void SetEnablePinch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEPINCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLEPINCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnablePinch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnablePinch { static constexpr ::std::uintptr_t rva = 0x17E856F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnablePinch"; using Fn = Fn_GetEnablePinch; };
    static ::System::Boolean GetEnablePinch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEPINCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLEPINCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetMinPinchLength = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetMinPinchLength { static constexpr ::std::uintptr_t rva = 0x17E85770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinPinchLength"; using Fn = Fn_SetMinPinchLength; };
    static ::System::Void SetMinPinchLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETMINPINCHLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETMINPINCHLENGTH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMinPinchLength = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMinPinchLength { static constexpr ::std::uintptr_t rva = 0x17E857F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinPinchLength"; using Fn = Fn_GetMinPinchLength; };
    static ::System::Single GetMinPinchLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETMINPINCHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETMINPINCHLENGTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEnableTwist = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableTwist { static constexpr ::std::uintptr_t rva = 0x17E85870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableTwist"; using Fn = Fn_SetEnableTwist; };
    static ::System::Void SetEnableTwist(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLETWIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETENABLETWIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnableTwist = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnableTwist { static constexpr ::std::uintptr_t rva = 0x17E858F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnableTwist"; using Fn = Fn_GetEnableTwist; };
    static ::System::Boolean GetEnableTwist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLETWIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETENABLETWIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetMinTwistAngle = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetMinTwistAngle { static constexpr ::std::uintptr_t rva = 0x17E85970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinTwistAngle"; using Fn = Fn_SetMinTwistAngle; };
    static ::System::Void SetMinTwistAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETMINTWISTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETMINTWISTANGLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMinTwistAngle = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMinTwistAngle { static constexpr ::std::uintptr_t rva = 0x17E859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinTwistAngle"; using Fn = Fn_GetMinTwistAngle; };
    static ::System::Single GetMinTwistAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETMINTWISTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETMINTWISTANGLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSecondeFingerSimulation = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetSecondeFingerSimulation { static constexpr ::std::uintptr_t rva = 0x17E85A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondeFingerSimulation"; using Fn = Fn_GetSecondeFingerSimulation; };
    static ::System::Boolean GetSecondeFingerSimulation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSECONDEFINGERSIMULATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_GETSECONDEFINGERSIMULATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetSecondFingerSimulation = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSecondFingerSimulation { static constexpr ::std::uintptr_t rva = 0x17E85AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSecondFingerSimulation"; using Fn = Fn_SetSecondFingerSimulation; };
    static ::System::Void SetSecondFingerSimulation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSECONDFINGERSIMULATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_SETSECONDFINGERSIMULATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddUIIgnoredGameobject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddUIIgnoredGameobject { static constexpr ::std::uintptr_t rva = 0x17E85B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIIgnoredGameobject"; using Fn = Fn_AddUIIgnoredGameobject; };
    static ::System::Void AddUIIgnoredGameobject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDUIIGNOREDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_ADDUIIGNOREDGAMEOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveUIIgnoredGameobject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveUIIgnoredGameobject { static constexpr ::std::uintptr_t rva = 0x17E85CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUIIgnoredGameobject"; using Fn = Fn_RemoveUIIgnoredGameobject; };
    static ::System::Void RemoveUIIgnoredGameobject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVEUIIGNOREDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_REMOVEUIIGNOREDGAMEOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17E85D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouch) == 0x118, "EasyTouch size mismatch");
static_assert(offsetof(EasyTouch, _currentGesture) == 0x18, "EasyTouch._currentGesture offset mismatch");
static_assert(offsetof(EasyTouch, _currentGestures) == 0x20, "EasyTouch._currentGestures offset mismatch");
static_assert(offsetof(EasyTouch, m_EvtGesturesDic) == 0x28, "EasyTouch.m_EvtGesturesDic offset mismatch");
static_assert(offsetof(EasyTouch, m_Hit2D) == 0x30, "EasyTouch.m_Hit2D offset mismatch");
static_assert(offsetof(EasyTouch, m_Components) == 0x38, "EasyTouch.m_Components offset mismatch");
static_assert(offsetof(EasyTouch, enable) == 0x40, "EasyTouch.enable offset mismatch");
static_assert(offsetof(EasyTouch, enableRemote) == 0x41, "EasyTouch.enableRemote offset mismatch");
static_assert(offsetof(EasyTouch, gesturePriority) == 0x44, "EasyTouch.gesturePriority offset mismatch");
static_assert(offsetof(EasyTouch, StationaryTolerance) == 0x48, "EasyTouch.StationaryTolerance offset mismatch");
static_assert(offsetof(EasyTouch, longTapTime) == 0x4C, "EasyTouch.longTapTime offset mismatch");
static_assert(offsetof(EasyTouch, swipeTolerance) == 0x50, "EasyTouch.swipeTolerance offset mismatch");
static_assert(offsetof(EasyTouch, minPinchLength) == 0x54, "EasyTouch.minPinchLength offset mismatch");
static_assert(offsetof(EasyTouch, minTwistAngle) == 0x58, "EasyTouch.minTwistAngle offset mismatch");
static_assert(offsetof(EasyTouch, doubleTapDetection) == 0x5C, "EasyTouch.doubleTapDetection offset mismatch");
static_assert(offsetof(EasyTouch, doubleTapTime) == 0x60, "EasyTouch.doubleTapTime offset mismatch");
static_assert(offsetof(EasyTouch, alwaysSendSwipe) == 0x64, "EasyTouch.alwaysSendSwipe offset mismatch");
static_assert(offsetof(EasyTouch, enable2FingersGesture) == 0x65, "EasyTouch.enable2FingersGesture offset mismatch");
static_assert(offsetof(EasyTouch, enableTwist) == 0x66, "EasyTouch.enableTwist offset mismatch");
static_assert(offsetof(EasyTouch, enablePinch) == 0x67, "EasyTouch.enablePinch offset mismatch");
static_assert(offsetof(EasyTouch, enable2FingersSwipe) == 0x68, "EasyTouch.enable2FingersSwipe offset mismatch");
static_assert(offsetof(EasyTouch, twoFingerPickMethod) == 0x6C, "EasyTouch.twoFingerPickMethod offset mismatch");
static_assert(offsetof(EasyTouch, touchCameras) == 0x70, "EasyTouch.touchCameras offset mismatch");
static_assert(offsetof(EasyTouch, autoSelect) == 0x78, "EasyTouch.autoSelect offset mismatch");
static_assert(offsetof(EasyTouch, pickableLayers3D) == 0x7C, "EasyTouch.pickableLayers3D offset mismatch");
static_assert(offsetof(EasyTouch, enable2D) == 0x80, "EasyTouch.enable2D offset mismatch");
static_assert(offsetof(EasyTouch, pickableLayers2D) == 0x84, "EasyTouch.pickableLayers2D offset mismatch");
static_assert(offsetof(EasyTouch, autoUpdatePickedObject) == 0x88, "EasyTouch.autoUpdatePickedObject offset mismatch");
static_assert(offsetof(EasyTouch, allowUIDetection) == 0x89, "EasyTouch.allowUIDetection offset mismatch");
static_assert(offsetof(EasyTouch, enableUIMode) == 0x8A, "EasyTouch.enableUIMode offset mismatch");
static_assert(offsetof(EasyTouch, autoUpdatePickedUI) == 0x8B, "EasyTouch.autoUpdatePickedUI offset mismatch");
static_assert(offsetof(EasyTouch, enabledNGuiMode) == 0x8C, "EasyTouch.enabledNGuiMode offset mismatch");
static_assert(offsetof(EasyTouch, nGUILayers) == 0x90, "EasyTouch.nGUILayers offset mismatch");
static_assert(offsetof(EasyTouch, nGUICameras) == 0x98, "EasyTouch.nGUICameras offset mismatch");
static_assert(offsetof(EasyTouch, enableSimulation) == 0xA0, "EasyTouch.enableSimulation offset mismatch");
static_assert(offsetof(EasyTouch, twistKey) == 0xA4, "EasyTouch.twistKey offset mismatch");
static_assert(offsetof(EasyTouch, swipeKey) == 0xA8, "EasyTouch.swipeKey offset mismatch");
static_assert(offsetof(EasyTouch, showGuiInspector) == 0xAC, "EasyTouch.showGuiInspector offset mismatch");
static_assert(offsetof(EasyTouch, showSelectInspector) == 0xAD, "EasyTouch.showSelectInspector offset mismatch");
static_assert(offsetof(EasyTouch, showGestureInspector) == 0xAE, "EasyTouch.showGestureInspector offset mismatch");
static_assert(offsetof(EasyTouch, showTwoFingerInspector) == 0xAF, "EasyTouch.showTwoFingerInspector offset mismatch");
static_assert(offsetof(EasyTouch, showSecondFingerInspector) == 0xB0, "EasyTouch.showSecondFingerInspector offset mismatch");
static_assert(offsetof(EasyTouch, dpi) == 0xB4, "EasyTouch.dpi offset mismatch");
static_assert(offsetof(EasyTouch, input) == 0xB8, "EasyTouch.input offset mismatch");
static_assert(offsetof(EasyTouch, fingers) == 0xC0, "EasyTouch.fingers offset mismatch");
static_assert(offsetof(EasyTouch, secondFingerTexture) == 0xC8, "EasyTouch.secondFingerTexture offset mismatch");
static_assert(offsetof(EasyTouch, twoFinger) == 0xD0, "EasyTouch.twoFinger offset mismatch");
static_assert(offsetof(EasyTouch, oldTouchCount) == 0xD8, "EasyTouch.oldTouchCount offset mismatch");
static_assert(offsetof(EasyTouch, singleDoubleTap) == 0xE0, "EasyTouch.singleDoubleTap offset mismatch");
static_assert(offsetof(EasyTouch, tmpArray) == 0xE8, "EasyTouch.tmpArray offset mismatch");
static_assert(offsetof(EasyTouch, pickedObject) == 0xF0, "EasyTouch.pickedObject offset mismatch");
static_assert(offsetof(EasyTouch, uiRaycastResultCache) == 0xF8, "EasyTouch.uiRaycastResultCache offset mismatch");
static_assert(offsetof(EasyTouch, uiIgnoredList) == 0x100, "EasyTouch.uiIgnoredList offset mismatch");
static_assert(offsetof(EasyTouch, uiPointerEventData) == 0x108, "EasyTouch.uiPointerEventData offset mismatch");
static_assert(offsetof(EasyTouch, uiEventSystem) == 0x110, "EasyTouch.uiEventSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
