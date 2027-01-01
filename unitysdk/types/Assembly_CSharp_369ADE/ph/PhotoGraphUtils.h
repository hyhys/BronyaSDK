#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF2F2D0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCURFRAMETEXTURE_OFFSET UNITYSDK_OFFSET(0xEF20B50)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCURFRAMETEXTUREWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xEF20E60)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETBLURREDCURFRAMETEXTUREWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xEF20F90)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RELEASEBLURREDFRAMETEXTURE_OFFSET UNITYSDK_OFFSET(0xEF21150)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RELEASECAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xEF21190)
#define RPG_CLIENT_PHOTOGRAPHUTILS_LOCKROAMINGINPUT_OFFSET UNITYSDK_OFFSET(0xEF21200)
#define RPG_CLIENT_PHOTOGRAPHUTILS_UNLOCKROAMINGINPUT_OFFSET UNITYSDK_OFFSET(0xEF173C0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_LOCKROAMINGPOSUPDATE_OFFSET UNITYSDK_OFFSET(0xEF18570)
#define RPG_CLIENT_PHOTOGRAPHUTILS_UNLOCKROAMINGPOSUPDATE_OFFSET UNITYSDK_OFFSET(0xEF18940)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCURPHOTOGRAPHMODE_OFFSET UNITYSDK_OFFSET(0xEF21350)
#define RPG_CLIENT_PHOTOGRAPHUTILS_INITPHOTOGRAPHSETTINGS_OFFSET UNITYSDK_OFFSET(0xEF21470)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETFRAMECAPTUREMANAGER_OFFSET UNITYSDK_OFFSET(0xEF20D50)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETEMOTIONAVATARID_OFFSET UNITYSDK_OFFSET(0xEF21650)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETEMOTION_OFFSET UNITYSDK_OFFSET(0xEF218C0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RESETEMOTION_OFFSET UNITYSDK_OFFSET(0xEF1D880)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RESETFACEEXPRESSION_OFFSET UNITYSDK_OFFSET(0xEF21C70)
#define RPG_CLIENT_PHOTOGRAPHUTILS_UNLOADCUSTOMFULLEMOTION_OFFSET UNITYSDK_OFFSET(0xEF1EF90)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETFACEEXPRESSION_OFFSET UNITYSDK_OFFSET(0xEF21D90)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETFACEEMOTION_OFFSET UNITYSDK_OFFSET(0xEF21B00)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RESETFACEEMOTION_OFFSET UNITYSDK_OFFSET(0xEF21BC0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETFREESTYLE_OFFSET UNITYSDK_OFFSET(0xEF21EB0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_EXITFREESTYLE_OFFSET UNITYSDK_OFFSET(0xEF1D650)
#define RPG_CLIENT_PHOTOGRAPHUTILS_EXITIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF1D720)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ENABLEIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF1D980)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISINIDLESTATE_OFFSET UNITYSDK_OFFSET(0xEF21FD0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISINIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF22050)
#define RPG_CLIENT_PHOTOGRAPHUTILS_UPDATEALLOWIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF220E0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISALLOWIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF22210)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REGISTERIDLESHOWENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEF225B0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_TRIGGERIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF226E0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ENABLEIKONFREESTYLE_OFFSET UNITYSDK_OFFSET(0xEF1DA00)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RESETIKFLAGS_OFFSET UNITYSDK_OFFSET(0xEF1F000)
#define RPG_CLIENT_PHOTOGRAPHUTILS_STEERANGLE_OFFSET UNITYSDK_OFFSET(0xEF0E0A0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISTURNINPLACE_OFFSET UNITYSDK_OFFSET(0xEF22B10)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEF22B80)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xEF22C00)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERAIMPOS_OFFSET UNITYSDK_OFFSET(0xEF22C80)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETTARGETINTERSECTRECT_OFFSET UNITYSDK_OFFSET(0xEF04220)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISPOINTINRECT_OFFSET UNITYSDK_OFFSET(0xEF23340)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETTARGETRATIOINRECT_OFFSET UNITYSDK_OFFSET(0xEF035E0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETLOCALPOSINRECT_OFFSET UNITYSDK_OFFSET(0xEF234F0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERAIMPOS_OFFSET_2 UNITYSDK_OFFSET(0xEF237C0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERCENTERLOCALPOS_OFFSET UNITYSDK_OFFSET(0xEF238F0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETBOXCOLLIDERAIMPOS_OFFSET UNITYSDK_OFFSET(0xEF22EC0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETAIMUNITREALAIMPOS_OFFSET UNITYSDK_OFFSET(0xEF03DA0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCAPSULECOLLIDERAIMPOS_OFFSET UNITYSDK_OFFSET(0xEF23100)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMENTITYVISIBLEBYAIMINFO_OFFSET UNITYSDK_OFFSET(0xEF1FD00)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKPHOTOGRAPHAIMUNITVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF24340)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKPHOTOGRAPHAIMUNITINRANGE_OFFSET UNITYSDK_OFFSET(0xEF246C0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CALCPHOTOGRAPHAIMUNITDISTANCE_OFFSET UNITYSDK_OFFSET(0xEF24860)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMTARGETINLIMITCAMERADIR_OFFSET UNITYSDK_OFFSET(0xEF24920)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMINFOUNITVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF24500)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMPOINTUNITVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF245C0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMGIANTTARGETUNITVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF24450)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKOCCLUSIONCAMERATOTARGET_OFFSET UNITYSDK_OFFSET(0xEF23A20)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKISDETECTLAYER_OFFSET UNITYSDK_OFFSET(0xEF259B0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKISBLOCKLAYER_OFFSET UNITYSDK_OFFSET(0xEF25A20)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKCOLLIDERSAME_OFFSET UNITYSDK_OFFSET(0xEF25690)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTPHOTOGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xEF25AA0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTPHOTOGRAPHEND_OFFSET UNITYSDK_OFFSET(0xEF25C60)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_PHOTOUPDATETWOPOINTFOUR_OFFSET UNITYSDK_OFFSET(0xEF25F00)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_PHOTOUPDATETWOPOINTFOUR_OFFSET UNITYSDK_OFFSET(0xEF26260)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETOWNERGROUPID_OFFSET UNITYSDK_OFFSET(0xEF26100)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GENTARGETINFOLISTEXTRADATA_OFFSET UNITYSDK_OFFSET(0xEF263F0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETPHOTOUPDATEREPORTGAMEKEY_OFFSET UNITYSDK_OFFSET(0xEF26070)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_TRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xEF268D0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_TRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xEF26FC0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCAMERAPOSITIONNATIVESTRING_OFFSET UNITYSDK_OFFSET(0xEF26AA0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_PHOTOEXHIBITION_OFFSET UNITYSDK_OFFSET(0xEF27210)
#define RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_PHOTOEXHIBITION_OFFSET UNITYSDK_OFFSET(0xEF27300)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CANLOCKTRIPOD_OFFSET UNITYSDK_OFFSET(0xEF27410)
#define RPG_CLIENT_PHOTOGRAPHUTILS_TRYLOCKTRIPOD_OFFSET UNITYSDK_OFFSET(0xEF27580)
#define RPG_CLIENT_PHOTOGRAPHUTILS_RESETTRIPOD_OFFSET UNITYSDK_OFFSET(0xEF27600)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISINTRIPOD_OFFSET UNITYSDK_OFFSET(0xEF27680)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODMODEPLAYERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEF27700)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODWALL_OFFSET UNITYSDK_OFFSET(0xEF27E20)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODMODEPLAYERCOLLIDER_OFFSET_2 UNITYSDK_OFFSET(0xEF18340)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GENERATECIRCULARWALLMESHWITHBOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEF27FE0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GENERATECIRCULARWALLMESH_OFFSET UNITYSDK_OFFSET(0xEF28500)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETCAMERAZOOMENABLE_OFFSET UNITYSDK_OFFSET(0xEF28DD0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETCAMERAROTATEENABLE_OFFSET UNITYSDK_OFFSET(0xEF290B0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETPLAYERACTIONENABLE_OFFSET UNITYSDK_OFFSET(0xEF28F80)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKGIANTOBJECTVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF24D10)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKGIANTOBJECTRATIOINRECT_OFFSET UNITYSDK_OFFSET(0xEF2A190)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKSINGLEPOSARRAYALLWITHOUTRAYCAST_OFFSET UNITYSDK_OFFSET(0xEF2AB60)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CHECKSINGLEPOSARRAY_OFFSET UNITYSDK_OFFSET(0xEF29860)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GENCHECKPOSARRAY_OFFSET UNITYSDK_OFFSET(0xEF29140)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GIANTOBJECTDETECTRAYCASTPASS_OFFSET UNITYSDK_OFFSET(0xEF2ADE0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_DRAWALLGIANTOBJECTDETECTPOS_OFFSET UNITYSDK_OFFSET(0xEF29B70)
#define RPG_CLIENT_PHOTOGRAPHUTILS_DRAWGIANTOBJECTDETECTPOS_OFFSET UNITYSDK_OFFSET(0xEF2B150)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ASYNCADDIMAGEWATERMARK_OFFSET UNITYSDK_OFFSET(0xEF2B1D0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ASYNCADDTEXTWATERMARK_OFFSET UNITYSDK_OFFSET(0xEF2B3A0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_DRAWIMAGE_OFFSET UNITYSDK_OFFSET(0xEF2B570)
#define RPG_CLIENT_PHOTOGRAPHUTILS_DRAWTEXT_OFFSET UNITYSDK_OFFSET(0xEF2C2E0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETBILLBOARDSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xEF2D1A0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCURRENTPHOTOOVERRIDEFOVRANGE_OFFSET UNITYSDK_OFFSET(0xEF2D280)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETENABLESHOTNONETARGET_OFFSET UNITYSDK_OFFSET(0xEF2D3B0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SWITCHPHOTOGRAPHDRAGMODE_OFFSET UNITYSDK_OFFSET(0xEF2D490)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETCURRENTPHOTOCONDITIONPACK_OFFSET UNITYSDK_OFFSET(0xEF2D850)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SETPHOTOSHOTRESULTFOVLEVEL_OFFSET UNITYSDK_OFFSET(0xEF2D8F0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SAVESCREENCAPTURE_OFFSET UNITYSDK_OFFSET(0xEF2D9A0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ISIDENTIFYMODE_OFFSET UNITYSDK_OFFSET(0xEF1BD50)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETBYTESBYSCREENCAPTURE_OFFSET UNITYSDK_OFFSET(0xEF2DC80)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GENERATESCREENCAPTURECOROUTINE_OFFSET UNITYSDK_OFFSET(0xEF2DBF0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SAVESCREENCAPTURE_OFFSET_2 UNITYSDK_OFFSET(0xEF2DDE0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CONVERTDATABYFORMATTYPE_OFFSET UNITYSDK_OFFSET(0xEF2E680)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SAVETOGALLERY_OFFSET UNITYSDK_OFFSET(0xEF2E130)
#define RPG_CLIENT_PHOTOGRAPHUTILS_TRYCACHESAVEDATAANDREQUESTPERMISSION_OFFSET UNITYSDK_OFFSET(0xEF2E8E0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_ONREQUESTPERMISSION_OFFSET UNITYSDK_OFFSET(0xEF2EBE0)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CLEARCACHEDIMAGESAVEDATA_OFFSET UNITYSDK_OFFSET(0xEF2EF80)
#define RPG_CLIENT_PHOTOGRAPHUTILS_SAVETOLOCAL_OFFSET UNITYSDK_OFFSET(0xEF2E470)
#define RPG_CLIENT_PHOTOGRAPHUTILS_CLEARIMAGESAVEBYTESBUFFER_OFFSET UNITYSDK_OFFSET(0xEF2F100)
#define RPG_CLIENT_PHOTOGRAPHUTILS_GETBYTESBUFFER_OFFSET UNITYSDK_OFFSET(0xEF2F1C0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72620u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CheckGiantObjectPosArrayDict = 0x344B0u;
    static constexpr ::std::uint32_t kStatic_m_GameKey_PhotoUpdate_LongRange = 0x344B8u;
    static constexpr ::std::uint32_t kStatic_PhotoGraphFunBtnTypeGameKeyMap = 0x344C0u;
    static constexpr ::std::uint32_t kStatic_m_TargetInfoList = 0x344C8u;
    static constexpr ::std::uint32_t kStatic_m_CachedImageSaveData = 0x344D0u;
    static constexpr ::std::uint32_t kStatic_m_BytesBuffer = 0x344D8u;
    static constexpr ::std::uint32_t kStatic_m_GameKey_TrackPhoto = 0x344E0u;
    static constexpr ::std::uint32_t kStatic_m_GameKey_PhotoUpdateTwoPointFour = 0x344E8u;
    static constexpr ::std::uint32_t kStatic_m_WorldCornerCache = 0x344F0u;
    static constexpr ::std::uint32_t kStatic_m_GameKey_PhotoExhibition = 0x344F8u;
    static constexpr ::std::uint32_t kStatic_m_FrameCaptureManager = 0x34500u;
    static constexpr ::std::uint32_t kStatic_m_GiantObjectCollider = 0x34508u;
    static constexpr ::std::uint32_t kStatic_m_GameKey_PhotoExhibition_HuaHuo = 0x34510u;
    static constexpr ::std::uint32_t kStatic_m_RaycastHitArray = 0x34518u;
    static constexpr ::std::uint32_t kStatic_m_TextID_Request_Mobile_Photo_Permission = 0xC780u;
    static constexpr ::std::uint32_t kStatic_m_TextID_Request_Mobile_Photo_Permission_Title = 0xC790u;
    static constexpr ::std::uint32_t kStatic_m_TextID_Mobile_Photo_Permission_Rejected = 0xC7A0u;
    static constexpr ::std::uint32_t kStatic_m_TextID_Mobile_Photo_Permission_Rejected_No_Prompt = 0xC7B0u;
    static constexpr ::std::uint32_t kStatic_DebugRayCastEnable = 0xC7C0u;
    static constexpr ::std::uint32_t kStatic_m_DrawGiantObjectDetectDebug = 0xC7C1u;
    static constexpr ::std::uint32_t kStatic_PhotoGraphDetectBlockLayer = 0xC7C4u;
    static constexpr ::std::uint32_t kStatic_m_CurrentEmoID = 0xC7C8u;
    static constexpr ::std::uint32_t kStatic_m_TripodColliderCircularWallSegment = 0xC7CCu;
    static constexpr ::std::uint32_t kStatic_m_TextID_Save_To_PC_Finish = 0xC7D0u;
    static constexpr ::std::uint32_t kStatic_m_TextID_Already_Saved = 0xC7E0u;
    static constexpr ::std::uint32_t kStatic_m_PhotoStartInfo = 0xC7F0u;
    static constexpr ::std::uint32_t kStatic_PhotoGraphDetectLayer = 0xC810u;
    static constexpr ::std::uint32_t kStatic_WallThickness = 0xC814u;
    static constexpr ::std::uint32_t kStatic_m_CaptureFrameCount = 0xC818u;
    static constexpr ::std::uint32_t kStatic_PhotoGraphIgnoreLayer = 0xC81Cu;
    static constexpr ::std::uint32_t kStatic_m_TripodColliderCircularWallHeight = 0xC820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF2F2D0u;
    static constexpr ::std::uintptr_t kRva_GetCurFrameTexture = 0xEF20B50u;
    static constexpr ::std::uintptr_t kRva_GetCurFrameTextureWithPromise = 0xEF20E60u;
    static constexpr ::std::uintptr_t kRva_GetBlurredCurFrameTextureWithPromise = 0xEF20F90u;
    static constexpr ::std::uintptr_t kRva_ReleaseBlurredFrameTexture = 0xEF21150u;
    static constexpr ::std::uintptr_t kRva_ReleaseCaptureFrame = 0xEF21190u;
    static constexpr ::std::uintptr_t kRva_LockRoamingInput = 0xEF21200u;
    static constexpr ::std::uintptr_t kRva_UnlockRoamingInput = 0xEF173C0u;
    static constexpr ::std::uintptr_t kRva_LockRoamingPosUpdate = 0xEF18570u;
    static constexpr ::std::uintptr_t kRva_UnlockRoamingPosUpdate = 0xEF18940u;
    static constexpr ::std::uintptr_t kRva_GetCurPhotoGraphMode = 0xEF21350u;
    static constexpr ::std::uintptr_t kRva_InitPhotoGraphSettings = 0xEF21470u;
    static constexpr ::std::uintptr_t kRva_m_GetFrameCaptureManager = 0xEF20D50u;
    static constexpr ::std::uintptr_t kRva_GetEmotionAvatarID = 0xEF21650u;
    static constexpr ::std::uintptr_t kRva_SetEmotion = 0xEF218C0u;
    static constexpr ::std::uintptr_t kRva_ResetEmotion = 0xEF1D880u;
    static constexpr ::std::uintptr_t kRva_ResetFaceExpression = 0xEF21C70u;
    static constexpr ::std::uintptr_t kRva_UnLoadCustomFullEmotion = 0xEF1EF90u;
    static constexpr ::std::uintptr_t kRva_m_SetFaceExpression = 0xEF21D90u;
    static constexpr ::std::uintptr_t kRva_m_SetFaceEmotion = 0xEF21B00u;
    static constexpr ::std::uintptr_t kRva_m_ResetFaceEmotion = 0xEF21BC0u;
    static constexpr ::std::uintptr_t kRva_SetFreeStyle = 0xEF21EB0u;
    static constexpr ::std::uintptr_t kRva_ExitFreeStyle = 0xEF1D650u;
    static constexpr ::std::uintptr_t kRva_ExitIdleShow = 0xEF1D720u;
    static constexpr ::std::uintptr_t kRva_EnableIdleShow = 0xEF1D980u;
    static constexpr ::std::uintptr_t kRva_IsInIdleState = 0xEF21FD0u;
    static constexpr ::std::uintptr_t kRva_IsInIdleShow = 0xEF22050u;
    static constexpr ::std::uintptr_t kRva_UpdateAllowIdleShow = 0xEF220E0u;
    static constexpr ::std::uintptr_t kRva_IsAllowIdleShow = 0xEF22210u;
    static constexpr ::std::uintptr_t kRva_RegisterIdleShowEndCallback = 0xEF225B0u;
    static constexpr ::std::uintptr_t kRva_TriggerIdleShow = 0xEF226E0u;
    static constexpr ::std::uintptr_t kRva_EnableIkOnFreeStyle = 0xEF1DA00u;
    static constexpr ::std::uintptr_t kRva_ResetIKFlags = 0xEF1F000u;
    static constexpr ::std::uintptr_t kRva_SteerAngle = 0xEF0E0A0u;
    static constexpr ::std::uintptr_t kRva_IsTurnInPlace = 0xEF22B10u;
    static constexpr ::std::uintptr_t kRva_IsBoxCollider = 0xEF22B80u;
    static constexpr ::std::uintptr_t kRva_IsCapsuleCollider = 0xEF22C00u;
    static constexpr ::std::uintptr_t kRva_GetColliderAimPos = 0xEF22C80u;
    static constexpr ::std::uintptr_t kRva_GetTargetIntersectRect = 0xEF04220u;
    static constexpr ::std::uintptr_t kRva_IsPointInRect = 0xEF23340u;
    static constexpr ::std::uintptr_t kRva_GetTargetRatioInRect = 0xEF035E0u;
    static constexpr ::std::uintptr_t kRva_m_GetLocalPosInRect = 0xEF234F0u;
    static constexpr ::std::uintptr_t kRva_GetColliderAimPos_2 = 0xEF237C0u;
    static constexpr ::std::uintptr_t kRva_GetColliderCenterLocalPos = 0xEF238F0u;
    static constexpr ::std::uintptr_t kRva_GetBoxColliderAimPos = 0xEF22EC0u;
    static constexpr ::std::uintptr_t kRva_GetAimUnitRealAimPos = 0xEF03DA0u;
    static constexpr ::std::uintptr_t kRva_GetCapsuleColliderAimPos = 0xEF23100u;
    static constexpr ::std::uintptr_t kRva_CheckAimEntityVisibleByAimInfo = 0xEF1FD00u;
    static constexpr ::std::uintptr_t kRva_CheckPhotoGraphAimUnitVisible = 0xEF24340u;
    static constexpr ::std::uintptr_t kRva_CheckPhotoGraphAimUnitInRange = 0xEF246C0u;
    static constexpr ::std::uintptr_t kRva_CalcPhotoGraphAimUnitDistance = 0xEF24860u;
    static constexpr ::std::uintptr_t kRva_m_CheckAimTargetInLimitCameraDir = 0xEF24920u;
    static constexpr ::std::uintptr_t kRva_m_CheckAimInfoUnitVisible = 0xEF24500u;
    static constexpr ::std::uintptr_t kRva_m_CheckAimPointUnitVisible = 0xEF245C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAimGiantTargetUnitVisible = 0xEF24450u;
    static constexpr ::std::uintptr_t kRva_m_CheckOcclusionCameraToTarget = 0xEF23A20u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsDetectLayer = 0xEF259B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsBlockLayer = 0xEF25A20u;
    static constexpr ::std::uintptr_t kRva_m_CheckColliderSame = 0xEF25690u;
    static constexpr ::std::uintptr_t kRva_ReportPhotoGraphStart = 0xEF25AA0u;
    static constexpr ::std::uintptr_t kRva_ReportPhotoGraphEnd = 0xEF25C60u;
    static constexpr ::std::uintptr_t kRva_ReportBegin_PhotoUpdateTwoPointFour = 0xEF25F00u;
    static constexpr ::std::uintptr_t kRva_ReportEnd_PhotoUpdateTwoPointFour = 0xEF26260u;
    static constexpr ::std::uintptr_t kRva_m_GetOwnerGroupID = 0xEF26100u;
    static constexpr ::std::uintptr_t kRva_m_GenTargetInfoListExtraData = 0xEF263F0u;
    static constexpr ::std::uintptr_t kRva_m_GetPhotoUpdateReportGameKey = 0xEF26070u;
    static constexpr ::std::uintptr_t kRva_ReportBegin_TrackPhoto = 0xEF268D0u;
    static constexpr ::std::uintptr_t kRva_ReportEnd_TrackPhoto = 0xEF26FC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraPositionNativeString = 0xEF26AA0u;
    static constexpr ::std::uintptr_t kRva_ReportBegin_PhotoExhibition = 0xEF27210u;
    static constexpr ::std::uintptr_t kRva_ReportEnd_PhotoExhibition = 0xEF27300u;
    static constexpr ::std::uintptr_t kRva_CanLockTripod = 0xEF27410u;
    static constexpr ::std::uintptr_t kRva_TryLockTripod = 0xEF27580u;
    static constexpr ::std::uintptr_t kRva_ResetTripod = 0xEF27600u;
    static constexpr ::std::uintptr_t kRva_IsInTripod = 0xEF27680u;
    static constexpr ::std::uintptr_t kRva_CreateTripodModePlayerCollider = 0xEF27700u;
    static constexpr ::std::uintptr_t kRva_m_CreateTripodWall = 0xEF27E20u;
    static constexpr ::std::uintptr_t kRva_CreateTripodModePlayerCollider_2 = 0xEF18340u;
    static constexpr ::std::uintptr_t kRva_GenerateCircularWallMeshWithBoxCollider = 0xEF27FE0u;
    static constexpr ::std::uintptr_t kRva_GenerateCircularWallMesh = 0xEF28500u;
    static constexpr ::std::uintptr_t kRva_SetCameraZoomEnable = 0xEF28DD0u;
    static constexpr ::std::uintptr_t kRva_SetCameraRotateEnable = 0xEF290B0u;
    static constexpr ::std::uintptr_t kRva_m_SetPlayerActionEnable = 0xEF28F80u;
    static constexpr ::std::uintptr_t kRva_m_CheckGiantObjectVisible = 0xEF24D10u;
    static constexpr ::std::uintptr_t kRva_CheckGiantObjectRatioInRect = 0xEF2A190u;
    static constexpr ::std::uintptr_t kRva_m_CheckSinglePosArrayAllWithOutRaycast = 0xEF2AB60u;
    static constexpr ::std::uintptr_t kRva_m_CheckSinglePosArray = 0xEF29860u;
    static constexpr ::std::uintptr_t kRva_m_GenCheckPosArray = 0xEF29140u;
    static constexpr ::std::uintptr_t kRva_m_GiantObjectDetectRayCastPass = 0xEF2ADE0u;
    static constexpr ::std::uintptr_t kRva_m_DrawAllGiantObjectDetectPos = 0xEF29B70u;
    static constexpr ::std::uintptr_t kRva_m_DrawGiantObjectDetectPos = 0xEF2B150u;
    static constexpr ::std::uintptr_t kRva_AsyncAddImageWaterMark = 0xEF2B1D0u;
    static constexpr ::std::uintptr_t kRva_AsyncAddTextWaterMark = 0xEF2B3A0u;
    static constexpr ::std::uintptr_t kRva_m_DrawImage = 0xEF2B570u;
    static constexpr ::std::uintptr_t kRva_m_DrawText = 0xEF2C2E0u;
    static constexpr ::std::uintptr_t kRva_GetBillboardShowType = 0xEF2D1A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhotoOverrideFovRange = 0xEF2D280u;
    static constexpr ::std::uintptr_t kRva_GetEnableShotNoneTarget = 0xEF2D3B0u;
    static constexpr ::std::uintptr_t kRva_SwitchPhotoGraphDragMode = 0xEF2D490u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhotoConditionPack = 0xEF2D850u;
    static constexpr ::std::uintptr_t kRva_SetPhotoShotResultFovLevel = 0xEF2D8F0u;
    static constexpr ::std::uintptr_t kRva_SaveScreenCapture = 0xEF2D9A0u;
    static constexpr ::std::uintptr_t kRva_IsIdentifyMode = 0xEF1BD50u;
    static constexpr ::std::uintptr_t kRva_GetBytesByScreenCapture = 0xEF2DC80u;
    static constexpr ::std::uintptr_t kRva_GenerateScreenCaptureCoroutine = 0xEF2DBF0u;
    static constexpr ::std::uintptr_t kRva_m_SaveScreenCapture = 0xEF2DDE0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertDataByFormatType = 0xEF2E680u;
    static constexpr ::std::uintptr_t kRva_m_SaveToGallery = 0xEF2E130u;
    static constexpr ::std::uintptr_t kRva_m_TryCacheSaveDataAndRequestPermission = 0xEF2E8E0u;
    static constexpr ::std::uintptr_t kRva_m_OnRequestPermission = 0xEF2EBE0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCachedImageSaveData = 0xEF2EF80u;
    static constexpr ::std::uintptr_t kRva_m_SaveToLocal = 0xEF2E470u;
    static constexpr ::std::uintptr_t kRva_ClearImageSaveBytesBuffer = 0xEF2F100u;
    static constexpr ::std::uintptr_t kRva_m_GetBytesBuffer = 0xEF2F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils_TypeDefinitionIndex = 72620u;
#pragma pack(push, 1)
class PhotoGraphUtils : public ::Il2CppObject {
public:
    using StorageFormatType = ::RPG::Client::PhotoGraphUtils__StorageFormatType;
    using CachedImageSaveData = ::RPG::Client::PhotoGraphUtils__CachedImageSaveData;
    using u_u_O = ::RPG::Client::PhotoGraphUtils__u_u_O;
    using u_u_c = ::RPG::Client::PhotoGraphUtils__u_u_c;
    using u_u_c_u_DisplayClass118_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass118_0;
    using u_u_c_u_DisplayClass119_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass119_0;
    using u_u_c_u_DisplayClass129_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass129_0;
    using u_u_c_u_DisplayClass132_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass132_0;
    using u_u_c_u_DisplayClass135_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass135_0;
    using u_u_c_u_DisplayClass137_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass137_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::PhotoGraphUtils__u_u_c_u_DisplayClass33_0;
    using m_GenerateScreenCaptureCoroutine_d_u_132 = ::RPG::Client::PhotoGraphUtils__m_GenerateScreenCaptureCoroutine_d_u_132;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*>** StaticGet_m_CheckGiantObjectPosArrayDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*>**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey_PhotoUpdate_LongRange() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344B8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::PhotoGraphFuncBtnType, ::System::String*>** StaticGet_PhotoGraphFunBtnTypeGameKeyMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PhotoGraphFuncBtnType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344C0u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::String*>*>** StaticGet_m_TargetInfoList() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppDictionary<::System::String*, ::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344C8u));
    }
    [[nodiscard]] static ::RPG::Client::PhotoGraphUtils__CachedImageSaveData** StaticGet_m_CachedImageSaveData() noexcept {
        return reinterpret_cast<::RPG::Client::PhotoGraphUtils__CachedImageSaveData**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_m_BytesBuffer() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey_TrackPhoto() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey_PhotoUpdateTwoPointFour() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_WorldCornerCache() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey_PhotoExhibition() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x344F8u));
    }
    [[nodiscard]] static ::RPG::Client::FrameCaptureManager** StaticGet_m_FrameCaptureManager() noexcept {
        return reinterpret_cast<::RPG::Client::FrameCaptureManager**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x34500u));
    }
    [[nodiscard]] static ::UnityEngine::Collider** StaticGet_m_GiantObjectCollider() noexcept {
        return reinterpret_cast<::UnityEngine::Collider**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x34508u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GameKey_PhotoExhibition_HuaHuo() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x34510u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_m_RaycastHitArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0x34518u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TextID_Request_Mobile_Photo_Permission() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC780u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TextID_Request_Mobile_Photo_Permission_Title() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC790u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TextID_Mobile_Photo_Permission_Rejected() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7A0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TextID_Mobile_Photo_Permission_Rejected_No_Prompt() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugRayCastEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_DrawGiantObjectDetectDebug() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7C1u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PhotoGraphDetectBlockLayer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7C4u));
    }
    [[nodiscard]] static ::RPG::GameCore::EmotionID* StaticGet_m_CurrentEmoID() noexcept {
        return reinterpret_cast<::RPG::GameCore::EmotionID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TripodColliderCircularWallSegment() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7CCu));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TextID_Save_To_PC_Finish() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7D0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TextID_Already_Saved() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7E0u));
    }
    [[nodiscard]] static ::LKLOMEEPIEM* StaticGet_m_PhotoStartInfo() noexcept {
        return reinterpret_cast<::LKLOMEEPIEM*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC7F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PhotoGraphDetectLayer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC810u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_WallThickness() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC814u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CaptureFrameCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC818u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PhotoGraphIgnoreLayer() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC81Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TripodColliderCircularWallHeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils_TypeDefinitionIndex, 0xC820u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF2F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCurFrameTexture = ::UnityEngine::Texture* (*)(::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_GetCurFrameTexture { static constexpr ::std::uintptr_t rva = 0xEF20B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurFrameTexture"; using Fn = Fn_GetCurFrameTexture; };
    static ::UnityEngine::Texture* GetCurFrameTexture(::RPG::CustomRP::FrameCapture__CaptureFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCURFRAMETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCURFRAMETEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurFrameTextureWithPromise = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetCurFrameTextureWithPromise { static constexpr ::std::uintptr_t rva = 0xEF20E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurFrameTextureWithPromise"; using Fn = Fn_GetCurFrameTextureWithPromise; };
    static ::Il2CppObject* GetCurFrameTextureWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCURFRAMETEXTUREWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCURFRAMETEXTUREWITHPROMISE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBlurredCurFrameTextureWithPromise = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetBlurredCurFrameTextureWithPromise { static constexpr ::std::uintptr_t rva = 0xEF20F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlurredCurFrameTextureWithPromise"; using Fn = Fn_GetBlurredCurFrameTextureWithPromise; };
    static ::Il2CppObject* GetBlurredCurFrameTextureWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETBLURREDCURFRAMETEXTUREWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETBLURREDCURFRAMETEXTUREWITHPROMISE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseBlurredFrameTexture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseBlurredFrameTexture { static constexpr ::std::uintptr_t rva = 0xEF21150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseBlurredFrameTexture"; using Fn = Fn_ReleaseBlurredFrameTexture; };
    static ::System::Void ReleaseBlurredFrameTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RELEASEBLURREDFRAMETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RELEASEBLURREDFRAMETEXTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseCaptureFrame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseCaptureFrame { static constexpr ::std::uintptr_t rva = 0xEF21190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCaptureFrame"; using Fn = Fn_ReleaseCaptureFrame; };
    static ::System::Void ReleaseCaptureFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RELEASECAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RELEASECAPTUREFRAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LockRoamingInput = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LockRoamingInput { static constexpr ::std::uintptr_t rva = 0xEF21200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockRoamingInput"; using Fn = Fn_LockRoamingInput; };
    static ::System::Void LockRoamingInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_LOCKROAMINGINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_LOCKROAMINGINPUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnlockRoamingInput = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnlockRoamingInput { static constexpr ::std::uintptr_t rva = 0xEF173C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockRoamingInput"; using Fn = Fn_UnlockRoamingInput; };
    static ::System::Void UnlockRoamingInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_UNLOCKROAMINGINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_UNLOCKROAMINGINPUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LockRoamingPosUpdate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LockRoamingPosUpdate { static constexpr ::std::uintptr_t rva = 0xEF18570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockRoamingPosUpdate"; using Fn = Fn_LockRoamingPosUpdate; };
    static ::System::Void LockRoamingPosUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_LOCKROAMINGPOSUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_LOCKROAMINGPOSUPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnlockRoamingPosUpdate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnlockRoamingPosUpdate { static constexpr ::std::uintptr_t rva = 0xEF18940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockRoamingPosUpdate"; using Fn = Fn_UnlockRoamingPosUpdate; };
    static ::System::Void UnlockRoamingPosUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_UNLOCKROAMINGPOSUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_UNLOCKROAMINGPOSUPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCurPhotoGraphMode = ::RPG::GameCore::PhotoGraphModeType (*)(const ::MethodInfo*);
    struct Hook_GetCurPhotoGraphMode { static constexpr ::std::uintptr_t rva = 0xEF21350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPhotoGraphMode"; using Fn = Fn_GetCurPhotoGraphMode; };
    static ::RPG::GameCore::PhotoGraphModeType GetCurPhotoGraphMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCURPHOTOGRAPHMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphModeType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCURPHOTOGRAPHMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitPhotoGraphSettings = ::System::Void (*)(::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*);
    struct Hook_InitPhotoGraphSettings { static constexpr ::std::uintptr_t rva = 0xEF21470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPhotoGraphSettings"; using Fn = Fn_InitPhotoGraphSettings; };
    static ::System::Void InitPhotoGraphSettings(::RPG::GameCore::PhotoGraphModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_INITPHOTOGRAPHSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_INITPHOTOGRAPHSETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetFrameCaptureManager = ::RPG::Client::FrameCaptureManager* (*)(const ::MethodInfo*);
    struct Hook_m_GetFrameCaptureManager { static constexpr ::std::uintptr_t rva = 0xEF20D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFrameCaptureManager"; using Fn = Fn_m_GetFrameCaptureManager; };
    static ::RPG::Client::FrameCaptureManager* m_GetFrameCaptureManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETFRAMECAPTUREMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FrameCaptureManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETFRAMECAPTUREMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEmotionAvatarID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetEmotionAvatarID { static constexpr ::std::uintptr_t rva = 0xEF21650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmotionAvatarID"; using Fn = Fn_GetEmotionAvatarID; };
    static ::System::UInt32 GetEmotionAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETEMOTIONAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETEMOTIONAVATARID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetEmotion = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::EmotionID, const ::MethodInfo*);
    struct Hook_SetEmotion { static constexpr ::std::uintptr_t rva = 0xEF218C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmotion"; using Fn = Fn_SetEmotion; };
    static ::System::Void SetEmotion(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EmotionID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::EmotionID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETEMOTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetEmotion = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResetEmotion { static constexpr ::std::uintptr_t rva = 0xEF1D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEmotion"; using Fn = Fn_ResetEmotion; };
    static ::System::Void ResetEmotion(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RESETEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RESETEMOTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetFaceExpression = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResetFaceExpression { static constexpr ::std::uintptr_t rva = 0xEF21C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFaceExpression"; using Fn = Fn_ResetFaceExpression; };
    static ::System::Void ResetFaceExpression(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RESETFACEEXPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RESETFACEEXPRESSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnLoadCustomFullEmotion = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UnLoadCustomFullEmotion { static constexpr ::std::uintptr_t rva = 0xEF1EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadCustomFullEmotion"; using Fn = Fn_UnLoadCustomFullEmotion; };
    static ::System::Void UnLoadCustomFullEmotion(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_UNLOADCUSTOMFULLEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_UNLOADCUSTOMFULLEMOTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetFaceExpression = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFaceExpression { static constexpr ::std::uintptr_t rva = 0xEF21D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFaceExpression"; using Fn = Fn_m_SetFaceExpression; };
    static ::System::Void m_SetFaceExpression(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETFACEEXPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETFACEEXPRESSION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetFaceEmotion = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetFaceEmotion { static constexpr ::std::uintptr_t rva = 0xEF21B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFaceEmotion"; using Fn = Fn_m_SetFaceEmotion; };
    static ::System::Void m_SetFaceEmotion(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETFACEEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETFACEEMOTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ResetFaceEmotion = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ResetFaceEmotion { static constexpr ::std::uintptr_t rva = 0xEF21BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetFaceEmotion"; using Fn = Fn_m_ResetFaceEmotion; };
    static ::System::Void m_ResetFaceEmotion(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RESETFACEEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RESETFACEEMOTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFreeStyle = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFreeStyle { static constexpr ::std::uintptr_t rva = 0xEF21EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFreeStyle"; using Fn = Fn_SetFreeStyle; };
    static ::System::Void SetFreeStyle(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETFREESTYLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExitFreeStyle = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ExitFreeStyle { static constexpr ::std::uintptr_t rva = 0xEF1D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitFreeStyle"; using Fn = Fn_ExitFreeStyle; };
    static ::System::Void ExitFreeStyle(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_EXITFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_EXITFREESTYLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExitIdleShow = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_ExitIdleShow { static constexpr ::std::uintptr_t rva = 0xEF1D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitIdleShow"; using Fn = Fn_ExitIdleShow; };
    static ::System::Void ExitIdleShow(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_EXITIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_EXITIDLESHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnableIdleShow = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableIdleShow { static constexpr ::std::uintptr_t rva = 0xEF1D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableIdleShow"; using Fn = Fn_EnableIdleShow; };
    static ::System::Void EnableIdleShow(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ENABLEIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ENABLEIDLESHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInIdleState = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsInIdleState { static constexpr ::std::uintptr_t rva = 0xEF21FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInIdleState"; using Fn = Fn_IsInIdleState; };
    static ::System::Boolean IsInIdleState(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISINIDLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISINIDLESTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInIdleShow = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsInIdleShow { static constexpr ::std::uintptr_t rva = 0xEF22050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInIdleShow"; using Fn = Fn_IsInIdleShow; };
    static ::System::Boolean IsInIdleShow(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISINIDLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISINIDLESHOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateAllowIdleShow = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UpdateAllowIdleShow { static constexpr ::std::uintptr_t rva = 0xEF220E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllowIdleShow"; using Fn = Fn_UpdateAllowIdleShow; };
    static ::System::Void UpdateAllowIdleShow(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_UPDATEALLOWIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_UPDATEALLOWIDLESHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllowIdleShow = ::RPG::Client::PhotoGraphCheckCanIdleShowResult (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAllowIdleShow { static constexpr ::std::uintptr_t rva = 0xEF22210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowIdleShow"; using Fn = Fn_IsAllowIdleShow; };
    static ::RPG::Client::PhotoGraphCheckCanIdleShowResult IsAllowIdleShow(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISALLOWIDLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphCheckCanIdleShowResult (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISALLOWIDLESHOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterIdleShowEndCallback = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterIdleShowEndCallback { static constexpr ::std::uintptr_t rva = 0xEF225B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIdleShowEndCallback"; using Fn = Fn_RegisterIdleShowEndCallback; };
    static ::System::Void RegisterIdleShowEndCallback(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REGISTERIDLESHOWENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REGISTERIDLESHOWENDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriggerIdleShow = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TriggerIdleShow { static constexpr ::std::uintptr_t rva = 0xEF226E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIdleShow"; using Fn = Fn_TriggerIdleShow; };
    static ::System::Void TriggerIdleShow(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_TRIGGERIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_TRIGGERIDLESHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnableIkOnFreeStyle = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableIkOnFreeStyle { static constexpr ::std::uintptr_t rva = 0xEF1DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableIkOnFreeStyle"; using Fn = Fn_EnableIkOnFreeStyle; };
    static ::System::Void EnableIkOnFreeStyle(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ENABLEIKONFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ENABLEIKONFREESTYLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetIKFlags = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResetIKFlags { static constexpr ::std::uintptr_t rva = 0xEF1F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetIKFlags"; using Fn = Fn_ResetIKFlags; };
    static ::System::Void ResetIKFlags(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RESETIKFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RESETIKFLAGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SteerAngle = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_SteerAngle { static constexpr ::std::uintptr_t rva = 0xEF0E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SteerAngle"; using Fn = Fn_SteerAngle; };
    static ::System::Void SteerAngle(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_STEERANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_STEERANGLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsTurnInPlace = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTurnInPlace { static constexpr ::std::uintptr_t rva = 0xEF22B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTurnInPlace"; using Fn = Fn_IsTurnInPlace; };
    static ::System::Boolean IsTurnInPlace(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISTURNINPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISTURNINPLACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBoxCollider = ::System::Boolean (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IsBoxCollider { static constexpr ::std::uintptr_t rva = 0xEF22B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBoxCollider"; using Fn = Fn_IsBoxCollider; };
    static ::System::Boolean IsBoxCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISBOXCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISBOXCOLLIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCapsuleCollider = ::System::Boolean (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IsCapsuleCollider { static constexpr ::std::uintptr_t rva = 0xEF22C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCapsuleCollider"; using Fn = Fn_IsCapsuleCollider; };
    static ::System::Boolean IsCapsuleCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISCAPSULECOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISCAPSULECOLLIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColliderAimPos = ::UnityEngine::Vector3 (*)(::UnityEngine::Collider*, ::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, const ::MethodInfo*);
    struct Hook_GetColliderAimPos { static constexpr ::std::uintptr_t rva = 0xEF22C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderAimPos"; using Fn = Fn_GetColliderAimPos; };
    static ::UnityEngine::Vector3 GetColliderAimPos(::UnityEngine::Collider* a1, ::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERAIMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Collider*, ::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERAIMPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTargetIntersectRect = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::RectTransform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTargetIntersectRect { static constexpr ::std::uintptr_t rva = 0xEF04220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetIntersectRect"; using Fn = Fn_GetTargetIntersectRect; };
    static ::System::Boolean GetTargetIntersectRect(::RPG::GameCore::GameEntity* a1, ::UnityEngine::RectTransform* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETTARGETINTERSECTRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::RectTransform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETTARGETINTERSECTRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsPointInRect = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsPointInRect { static constexpr ::std::uintptr_t rva = 0xEF23340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInRect"; using Fn = Fn_IsPointInRect; };
    static ::System::Boolean IsPointInRect(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISPOINTINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISPOINTINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTargetRatioInRect = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetTargetRatioInRect { static constexpr ::std::uintptr_t rva = 0xEF035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetRatioInRect"; using Fn = Fn_GetTargetRatioInRect; };
    static ::System::Boolean GetTargetRatioInRect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::RectTransform* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETTARGETRATIOINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETTARGETRATIOINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetLocalPosInRect = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_m_GetLocalPosInRect { static constexpr ::std::uintptr_t rva = 0xEF234F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLocalPosInRect"; using Fn = Fn_m_GetLocalPosInRect; };
    static ::System::Boolean m_GetLocalPosInRect(::UnityEngine::Vector3 a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETLOCALPOSINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETLOCALPOSINRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColliderAimPos_2 = ::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetColliderAimPos_2 { static constexpr ::std::uintptr_t rva = 0xEF237C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderAimPos"; using Fn = Fn_GetColliderAimPos_2; };
    static ::UnityEngine::Vector3 GetColliderAimPos_2(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERAIMPOS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERAIMPOS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColliderCenterLocalPos = ::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetColliderCenterLocalPos { static constexpr ::std::uintptr_t rva = 0xEF238F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderCenterLocalPos"; using Fn = Fn_GetColliderCenterLocalPos; };
    static ::UnityEngine::Vector3 GetColliderCenterLocalPos(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERCENTERLOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCOLLIDERCENTERLOCALPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBoxColliderAimPos = ::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetBoxColliderAimPos { static constexpr ::std::uintptr_t rva = 0xEF22EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoxColliderAimPos"; using Fn = Fn_GetBoxColliderAimPos; };
    static ::UnityEngine::Vector3 GetBoxColliderAimPos(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETBOXCOLLIDERAIMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETBOXCOLLIDERAIMPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAimUnitRealAimPos = ::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetAimUnitRealAimPos { static constexpr ::std::uintptr_t rva = 0xEF03DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAimUnitRealAimPos"; using Fn = Fn_GetAimUnitRealAimPos; };
    static ::UnityEngine::Vector3 GetAimUnitRealAimPos(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETAIMUNITREALAIMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETAIMUNITREALAIMPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCapsuleColliderAimPos = ::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetCapsuleColliderAimPos { static constexpr ::std::uintptr_t rva = 0xEF23100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCapsuleColliderAimPos"; using Fn = Fn_GetCapsuleColliderAimPos; };
    static ::UnityEngine::Vector3 GetCapsuleColliderAimPos(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCAPSULECOLLIDERAIMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MonoPhotoGraphAimInfo__KeyPointType, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCAPSULECOLLIDERAIMPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckAimEntityVisibleByAimInfo = ::System::Boolean (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_CheckAimEntityVisibleByAimInfo { static constexpr ::std::uintptr_t rva = 0xEF1FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAimEntityVisibleByAimInfo"; using Fn = Fn_CheckAimEntityVisibleByAimInfo; };
    static ::System::Boolean CheckAimEntityVisibleByAimInfo(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMENTITYVISIBLEBYAIMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMENTITYVISIBLEBYAIMINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckPhotoGraphAimUnitVisible = ::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*);
    struct Hook_CheckPhotoGraphAimUnitVisible { static constexpr ::std::uintptr_t rva = 0xEF24340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPhotoGraphAimUnitVisible"; using Fn = Fn_CheckPhotoGraphAimUnitVisible; };
    static ::System::Boolean CheckPhotoGraphAimUnitVisible(::IEEICGEBPNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKPHOTOGRAPHAIMUNITVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKPHOTOGRAPHAIMUNITVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckPhotoGraphAimUnitInRange = ::System::Boolean (*)(::IEEICGEBPNF*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckPhotoGraphAimUnitInRange { static constexpr ::std::uintptr_t rva = 0xEF246C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPhotoGraphAimUnitInRange"; using Fn = Fn_CheckPhotoGraphAimUnitInRange; };
    static ::System::Boolean CheckPhotoGraphAimUnitInRange(::IEEICGEBPNF* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKPHOTOGRAPHAIMUNITINRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEEICGEBPNF*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKPHOTOGRAPHAIMUNITINRANGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcPhotoGraphAimUnitDistance = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CalcPhotoGraphAimUnitDistance { static constexpr ::std::uintptr_t rva = 0xEF24860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcPhotoGraphAimUnitDistance"; using Fn = Fn_CalcPhotoGraphAimUnitDistance; };
    static ::System::Single CalcPhotoGraphAimUnitDistance(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CALCPHOTOGRAPHAIMUNITDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CALCPHOTOGRAPHAIMUNITDISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckAimTargetInLimitCameraDir = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_CheckAimTargetInLimitCameraDir { static constexpr ::std::uintptr_t rva = 0xEF24920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAimTargetInLimitCameraDir"; using Fn = Fn_m_CheckAimTargetInLimitCameraDir; };
    static ::System::Boolean m_CheckAimTargetInLimitCameraDir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMTARGETINLIMITCAMERADIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMTARGETINLIMITCAMERADIR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckAimInfoUnitVisible = ::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*);
    struct Hook_m_CheckAimInfoUnitVisible { static constexpr ::std::uintptr_t rva = 0xEF24500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAimInfoUnitVisible"; using Fn = Fn_m_CheckAimInfoUnitVisible; };
    static ::System::Boolean m_CheckAimInfoUnitVisible(::IEEICGEBPNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMINFOUNITVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMINFOUNITVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckAimPointUnitVisible = ::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*);
    struct Hook_m_CheckAimPointUnitVisible { static constexpr ::std::uintptr_t rva = 0xEF245C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAimPointUnitVisible"; using Fn = Fn_m_CheckAimPointUnitVisible; };
    static ::System::Boolean m_CheckAimPointUnitVisible(::IEEICGEBPNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMPOINTUNITVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMPOINTUNITVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckAimGiantTargetUnitVisible = ::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*);
    struct Hook_m_CheckAimGiantTargetUnitVisible { static constexpr ::std::uintptr_t rva = 0xEF24450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAimGiantTargetUnitVisible"; using Fn = Fn_m_CheckAimGiantTargetUnitVisible; };
    static ::System::Boolean m_CheckAimGiantTargetUnitVisible(::IEEICGEBPNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMGIANTTARGETUNITVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEEICGEBPNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKAIMGIANTTARGETUNITVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckOcclusionCameraToTarget = ::System::Int32 (*)(::UnityEngine::Vector3, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_CheckOcclusionCameraToTarget { static constexpr ::std::uintptr_t rva = 0xEF23A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckOcclusionCameraToTarget"; using Fn = Fn_m_CheckOcclusionCameraToTarget; };
    static ::System::Int32 m_CheckOcclusionCameraToTarget(::UnityEngine::Vector3 a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKOCCLUSIONCAMERATOTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector3, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKOCCLUSIONCAMERATOTARGET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckIsDetectLayer = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckIsDetectLayer { static constexpr ::std::uintptr_t rva = 0xEF259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsDetectLayer"; using Fn = Fn_m_CheckIsDetectLayer; };
    static ::System::Boolean m_CheckIsDetectLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKISDETECTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKISDETECTLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckIsBlockLayer = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckIsBlockLayer { static constexpr ::std::uintptr_t rva = 0xEF25A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsBlockLayer"; using Fn = Fn_m_CheckIsBlockLayer; };
    static ::System::Boolean m_CheckIsBlockLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKISBLOCKLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKISBLOCKLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckColliderSame = ::System::Boolean (*)(::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_CheckColliderSame { static constexpr ::std::uintptr_t rva = 0xEF25690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckColliderSame"; using Fn = Fn_m_CheckColliderSame; };
    static ::System::Boolean m_CheckColliderSame(::UnityEngine::Collider* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKCOLLIDERSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKCOLLIDERSAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportPhotoGraphStart = ::System::Void (*)(::RPG::GameCore::PhotoGraphFuncBtnType, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportPhotoGraphStart { static constexpr ::std::uintptr_t rva = 0xEF25AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPhotoGraphStart"; using Fn = Fn_ReportPhotoGraphStart; };
    static ::System::Void ReportPhotoGraphStart(::RPG::GameCore::PhotoGraphFuncBtnType a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTPHOTOGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PhotoGraphFuncBtnType, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTPHOTOGRAPHSTART_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReportPhotoGraphEnd = ::System::Void (*)(::RPG::GameCore::PhotoGraphFuncBtnType, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportPhotoGraphEnd { static constexpr ::std::uintptr_t rva = 0xEF25C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPhotoGraphEnd"; using Fn = Fn_ReportPhotoGraphEnd; };
    static ::System::Void ReportPhotoGraphEnd(::RPG::GameCore::PhotoGraphFuncBtnType a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTPHOTOGRAPHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PhotoGraphFuncBtnType, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTPHOTOGRAPHEND_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportBegin_PhotoUpdateTwoPointFour = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportBegin_PhotoUpdateTwoPointFour { static constexpr ::std::uintptr_t rva = 0xEF25F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBegin_PhotoUpdateTwoPointFour"; using Fn = Fn_ReportBegin_PhotoUpdateTwoPointFour; };
    static ::System::Void ReportBegin_PhotoUpdateTwoPointFour(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_PHOTOUPDATETWOPOINTFOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_PHOTOUPDATETWOPOINTFOUR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportEnd_PhotoUpdateTwoPointFour = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportEnd_PhotoUpdateTwoPointFour { static constexpr ::std::uintptr_t rva = 0xEF26260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportEnd_PhotoUpdateTwoPointFour"; using Fn = Fn_ReportEnd_PhotoUpdateTwoPointFour; };
    static ::System::Void ReportEnd_PhotoUpdateTwoPointFour(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_PHOTOUPDATETWOPOINTFOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_PHOTOUPDATETWOPOINTFOUR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetOwnerGroupID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetOwnerGroupID { static constexpr ::std::uintptr_t rva = 0xEF26100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOwnerGroupID"; using Fn = Fn_m_GetOwnerGroupID; };
    static ::System::UInt32 m_GetOwnerGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETOWNERGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETOWNERGROUPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GenTargetInfoListExtraData = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_m_GenTargetInfoListExtraData { static constexpr ::std::uintptr_t rva = 0xEF263F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenTargetInfoListExtraData"; using Fn = Fn_m_GenTargetInfoListExtraData; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* m_GenTargetInfoListExtraData(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GENTARGETINFOLISTEXTRADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GENTARGETINFOLISTEXTRADATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetPhotoUpdateReportGameKey = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetPhotoUpdateReportGameKey { static constexpr ::std::uintptr_t rva = 0xEF26070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPhotoUpdateReportGameKey"; using Fn = Fn_m_GetPhotoUpdateReportGameKey; };
    static ::System::String* m_GetPhotoUpdateReportGameKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETPHOTOUPDATEREPORTGAMEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETPHOTOUPDATEREPORTGAMEKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportBegin_TrackPhoto = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReportBegin_TrackPhoto { static constexpr ::std::uintptr_t rva = 0xEF268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBegin_TrackPhoto"; using Fn = Fn_ReportBegin_TrackPhoto; };
    static ::System::Void ReportBegin_TrackPhoto(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_TRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_TRACKPHOTO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportEnd_TrackPhoto = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_ReportEnd_TrackPhoto { static constexpr ::std::uintptr_t rva = 0xEF26FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportEnd_TrackPhoto"; using Fn = Fn_ReportEnd_TrackPhoto; };
    static ::System::Void ReportEnd_TrackPhoto(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_TRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_TRACKPHOTO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetCameraPositionNativeString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetCameraPositionNativeString { static constexpr ::std::uintptr_t rva = 0xEF26AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraPositionNativeString"; using Fn = Fn_m_GetCameraPositionNativeString; };
    static ::System::String* m_GetCameraPositionNativeString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCAMERAPOSITIONNATIVESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCAMERAPOSITIONNATIVESTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReportBegin_PhotoExhibition = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportBegin_PhotoExhibition { static constexpr ::std::uintptr_t rva = 0xEF27210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBegin_PhotoExhibition"; using Fn = Fn_ReportBegin_PhotoExhibition; };
    static ::System::Void ReportBegin_PhotoExhibition(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_PHOTOEXHIBITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTBEGIN_PHOTOEXHIBITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportEnd_PhotoExhibition = ::System::Void (*)(::System::Boolean, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportEnd_PhotoExhibition { static constexpr ::std::uintptr_t rva = 0xEF27300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportEnd_PhotoExhibition"; using Fn = Fn_ReportEnd_PhotoExhibition; };
    static ::System::Void ReportEnd_PhotoExhibition(::System::Boolean a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_PHOTOEXHIBITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_REPORTEND_PHOTOEXHIBITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CanLockTripod = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanLockTripod { static constexpr ::std::uintptr_t rva = 0xEF27410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanLockTripod"; using Fn = Fn_CanLockTripod; };
    static ::System::Boolean CanLockTripod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CANLOCKTRIPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CANLOCKTRIPOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryLockTripod = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TryLockTripod { static constexpr ::std::uintptr_t rva = 0xEF27580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLockTripod"; using Fn = Fn_TryLockTripod; };
    static ::System::Boolean TryLockTripod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_TRYLOCKTRIPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_TRYLOCKTRIPOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetTripod = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetTripod { static constexpr ::std::uintptr_t rva = 0xEF27600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTripod"; using Fn = Fn_ResetTripod; };
    static ::System::Void ResetTripod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_RESETTRIPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_RESETTRIPOD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInTripod = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInTripod { static constexpr ::std::uintptr_t rva = 0xEF27680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTripod"; using Fn = Fn_IsInTripod; };
    static ::System::Boolean IsInTripod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISINTRIPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISINTRIPOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateTripodModePlayerCollider = ::UnityEngine::GameObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreateTripodModePlayerCollider { static constexpr ::std::uintptr_t rva = 0xEF27700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTripodModePlayerCollider"; using Fn = Fn_CreateTripodModePlayerCollider; };
    static ::UnityEngine::GameObject* CreateTripodModePlayerCollider(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODMODEPLAYERCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODMODEPLAYERCOLLIDER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CreateTripodWall = ::UnityEngine::GameObject* (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateTripodWall { static constexpr ::std::uintptr_t rva = 0xEF27E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTripodWall"; using Fn = Fn_m_CreateTripodWall; };
    static ::UnityEngine::GameObject* m_CreateTripodWall(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Int32 a4, ::System::String* a5, ::UnityEngine::Transform* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODWALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODWALL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateTripodModePlayerCollider_2 = ::UnityEngine::GameObject* (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateTripodModePlayerCollider_2 { static constexpr ::std::uintptr_t rva = 0xEF18340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTripodModePlayerCollider"; using Fn = Fn_CreateTripodModePlayerCollider_2; };
    static ::UnityEngine::GameObject* CreateTripodModePlayerCollider_2(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODMODEPLAYERCOLLIDER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CREATETRIPODMODEPLAYERCOLLIDER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateCircularWallMeshWithBoxCollider = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_GenerateCircularWallMeshWithBoxCollider { static constexpr ::std::uintptr_t rva = 0xEF27FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCircularWallMeshWithBoxCollider"; using Fn = Fn_GenerateCircularWallMeshWithBoxCollider; };
    static ::System::Void GenerateCircularWallMeshWithBoxCollider(::UnityEngine::Transform* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GENERATECIRCULARWALLMESHWITHBOXCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GENERATECIRCULARWALLMESHWITHBOXCOLLIDER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateCircularWallMesh = ::UnityEngine::GameObject* (*)(::UnityEngine::Transform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GenerateCircularWallMesh { static constexpr ::std::uintptr_t rva = 0xEF28500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCircularWallMesh"; using Fn = Fn_GenerateCircularWallMesh; };
    static ::UnityEngine::GameObject* GenerateCircularWallMesh(::UnityEngine::Transform* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GENERATECIRCULARWALLMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Transform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GENERATECIRCULARWALLMESH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCameraZoomEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraZoomEnable { static constexpr ::std::uintptr_t rva = 0xEF28DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraZoomEnable"; using Fn = Fn_SetCameraZoomEnable; };
    static ::System::Void SetCameraZoomEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETCAMERAZOOMENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETCAMERAZOOMENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCameraRotateEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraRotateEnable { static constexpr ::std::uintptr_t rva = 0xEF290B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraRotateEnable"; using Fn = Fn_SetCameraRotateEnable; };
    static ::System::Void SetCameraRotateEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETCAMERAROTATEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETCAMERAROTATEENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetPlayerActionEnable = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPlayerActionEnable { static constexpr ::std::uintptr_t rva = 0xEF28F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPlayerActionEnable"; using Fn = Fn_m_SetPlayerActionEnable; };
    static ::System::Void m_SetPlayerActionEnable(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETPLAYERACTIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETPLAYERACTIONENABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckGiantObjectVisible = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_CheckGiantObjectVisible { static constexpr ::std::uintptr_t rva = 0xEF24D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckGiantObjectVisible"; using Fn = Fn_m_CheckGiantObjectVisible; };
    static ::System::Boolean m_CheckGiantObjectVisible(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKGIANTOBJECTVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKGIANTOBJECTVISIBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckGiantObjectRatioInRect = ::System::Single (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckGiantObjectRatioInRect { static constexpr ::std::uintptr_t rva = 0xEF2A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGiantObjectRatioInRect"; using Fn = Fn_CheckGiantObjectRatioInRect; };
    static ::System::Single CheckGiantObjectRatioInRect(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKGIANTOBJECTRATIOINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKGIANTOBJECTRATIOINRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckSinglePosArrayAllWithOutRaycast = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_CheckSinglePosArrayAllWithOutRaycast { static constexpr ::std::uintptr_t rva = 0xEF2AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSinglePosArrayAllWithOutRaycast"; using Fn = Fn_m_CheckSinglePosArrayAllWithOutRaycast; };
    static ::System::Int32 m_CheckSinglePosArrayAllWithOutRaycast(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKSINGLEPOSARRAYALLWITHOUTRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKSINGLEPOSARRAYALLWITHOUTRAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CheckSinglePosArray = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_CheckSinglePosArray { static constexpr ::std::uintptr_t rva = 0xEF29860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSinglePosArray"; using Fn = Fn_m_CheckSinglePosArray; };
    static ::System::Boolean m_CheckSinglePosArray(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CHECKSINGLEPOSARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CHECKSINGLEPOSARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GenCheckPosArray = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_GenCheckPosArray { static constexpr ::std::uintptr_t rva = 0xEF29140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenCheckPosArray"; using Fn = Fn_m_GenCheckPosArray; };
    static ::System::Void m_GenCheckPosArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GENCHECKPOSARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GENCHECKPOSARRAY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GiantObjectDetectRayCastPass = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GiantObjectDetectRayCastPass { static constexpr ::std::uintptr_t rva = 0xEF2ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GiantObjectDetectRayCastPass"; using Fn = Fn_m_GiantObjectDetectRayCastPass; };
    static ::System::Boolean m_GiantObjectDetectRayCastPass(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GIANTOBJECTDETECTRAYCASTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GIANTOBJECTDETECTRAYCASTPASS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DrawAllGiantObjectDetectPos = ::System::Void (*)(::System::Single, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_m_DrawAllGiantObjectDetectPos { static constexpr ::std::uintptr_t rva = 0xEF29B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawAllGiantObjectDetectPos"; using Fn = Fn_m_DrawAllGiantObjectDetectPos; };
    static ::System::Void m_DrawAllGiantObjectDetectPos(::System::Single a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_DRAWALLGIANTOBJECTDETECTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_DRAWALLGIANTOBJECTDETECTPOS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DrawGiantObjectDetectPos = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_m_DrawGiantObjectDetectPos { static constexpr ::std::uintptr_t rva = 0xEF2B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawGiantObjectDetectPos"; using Fn = Fn_m_DrawGiantObjectDetectPos; };
    static ::System::Void m_DrawGiantObjectDetectPos(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_DRAWGIANTOBJECTDETECTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_DRAWGIANTOBJECTDETECTPOS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncAddImageWaterMark = ::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Image*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncAddImageWaterMark { static constexpr ::std::uintptr_t rva = 0xEF2B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncAddImageWaterMark"; using Fn = Fn_AsyncAddImageWaterMark; };
    static ::System::Void AsyncAddImageWaterMark(::UnityEngine::RenderTexture* a1, ::UnityEngine::UI::Image* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ASYNCADDIMAGEWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Image*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ASYNCADDIMAGEWATERMARK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncAddTextWaterMark = ::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Text*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncAddTextWaterMark { static constexpr ::std::uintptr_t rva = 0xEF2B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncAddTextWaterMark"; using Fn = Fn_AsyncAddTextWaterMark; };
    static ::System::Void AsyncAddTextWaterMark(::UnityEngine::RenderTexture* a1, ::UnityEngine::UI::Text* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ASYNCADDTEXTWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Text*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ASYNCADDTEXTWATERMARK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DrawImage = ::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_m_DrawImage { static constexpr ::std::uintptr_t rva = 0xEF2B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawImage"; using Fn = Fn_m_DrawImage; };
    static ::System::Void m_DrawImage(::UnityEngine::RenderTexture* a1, ::UnityEngine::UI::Image* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_DRAWIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_DRAWIMAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DrawText = ::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_m_DrawText { static constexpr ::std::uintptr_t rva = 0xEF2C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawText"; using Fn = Fn_m_DrawText; };
    static ::System::Void m_DrawText(::UnityEngine::RenderTexture* a1, ::UnityEngine::UI::Text* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_DRAWTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_DRAWTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBillboardShowType = ::RPG::Client::BillboardShowType (*)(const ::MethodInfo*);
    struct Hook_GetBillboardShowType { static constexpr ::std::uintptr_t rva = 0xEF2D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBillboardShowType"; using Fn = Fn_GetBillboardShowType; };
    static ::RPG::Client::BillboardShowType GetBillboardShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETBILLBOARDSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardShowType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETBILLBOARDSHOWTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentPhotoOverrideFovRange = ::System::Void (*)(::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetCurrentPhotoOverrideFovRange { static constexpr ::std::uintptr_t rva = 0xEF2D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhotoOverrideFovRange"; using Fn = Fn_GetCurrentPhotoOverrideFovRange; };
    static ::System::Void GetCurrentPhotoOverrideFovRange(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCURRENTPHOTOOVERRIDEFOVRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCURRENTPHOTOOVERRIDEFOVRANGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEnableShotNoneTarget = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetEnableShotNoneTarget { static constexpr ::std::uintptr_t rva = 0xEF2D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnableShotNoneTarget"; using Fn = Fn_GetEnableShotNoneTarget; };
    static ::System::Boolean GetEnableShotNoneTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETENABLESHOTNONETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETENABLESHOTNONETARGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SwitchPhotoGraphDragMode = ::System::Void (*)(::System::Boolean, ::NKDJJJCBAFF*, const ::MethodInfo*);
    struct Hook_SwitchPhotoGraphDragMode { static constexpr ::std::uintptr_t rva = 0xEF2D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchPhotoGraphDragMode"; using Fn = Fn_SwitchPhotoGraphDragMode; };
    static ::System::Void SwitchPhotoGraphDragMode(::System::Boolean a1, ::NKDJJJCBAFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SWITCHPHOTOGRAPHDRAGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::NKDJJJCBAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SWITCHPHOTOGRAPHDRAGMODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPhotoConditionPack = ::RPG::Client::PhotoGraphResultConditionPack* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentPhotoConditionPack { static constexpr ::std::uintptr_t rva = 0xEF2D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhotoConditionPack"; using Fn = Fn_GetCurrentPhotoConditionPack; };
    static ::RPG::Client::PhotoGraphResultConditionPack* GetCurrentPhotoConditionPack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETCURRENTPHOTOCONDITIONPACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphResultConditionPack* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETCURRENTPHOTOCONDITIONPACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetPhotoShotResultFovLevel = ::System::Void (*)(::System::Boolean, ::RPG::GameCore::PhotoGraphFovLevel, const ::MethodInfo*);
    struct Hook_SetPhotoShotResultFovLevel { static constexpr ::std::uintptr_t rva = 0xEF2D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPhotoShotResultFovLevel"; using Fn = Fn_SetPhotoShotResultFovLevel; };
    static ::System::Void SetPhotoShotResultFovLevel(::System::Boolean a1, ::RPG::GameCore::PhotoGraphFovLevel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SETPHOTOSHOTRESULTFOVLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::RPG::GameCore::PhotoGraphFovLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SETPHOTOSHOTRESULTFOVLEVEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SaveScreenCapture = ::System::Boolean (*)(::RPG::Client::PhotoGraphFilterImage*, ::System::String*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*);
    struct Hook_SaveScreenCapture { static constexpr ::std::uintptr_t rva = 0xEF2D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveScreenCapture"; using Fn = Fn_SaveScreenCapture; };
    static ::System::Boolean SaveScreenCapture(::RPG::Client::PhotoGraphFilterImage* a1, ::System::String* a2, ::RPG::Client::PhotoGraphUtils__StorageFormatType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SAVESCREENCAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PhotoGraphFilterImage*, ::System::String*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SAVESCREENCAPTURE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsIdentifyMode = ::System::Boolean (*)(::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*);
    struct Hook_IsIdentifyMode { static constexpr ::std::uintptr_t rva = 0xEF1BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdentifyMode"; using Fn = Fn_IsIdentifyMode; };
    static ::System::Boolean IsIdentifyMode(::RPG::GameCore::PhotoGraphModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ISIDENTIFYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ISIDENTIFYMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytesByScreenCapture = ::Il2CppObject* (*)(::RPG::Client::PhotoGraphFilterImage*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*);
    struct Hook_GetBytesByScreenCapture { static constexpr ::std::uintptr_t rva = 0xEF2DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesByScreenCapture"; using Fn = Fn_GetBytesByScreenCapture; };
    static ::Il2CppObject* GetBytesByScreenCapture(::RPG::Client::PhotoGraphFilterImage* a1, ::RPG::Client::PhotoGraphUtils__StorageFormatType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETBYTESBYSCREENCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::PhotoGraphFilterImage*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETBYTESBYSCREENCAPTURE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateScreenCaptureCoroutine = ::System::Collections::IEnumerator* (*)(::RPG::Client::PhotoGraphFilterImage*, ::Il2CppObject*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*);
    struct Hook_GenerateScreenCaptureCoroutine { static constexpr ::std::uintptr_t rva = 0xEF2DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateScreenCaptureCoroutine"; using Fn = Fn_GenerateScreenCaptureCoroutine; };
    static ::System::Collections::IEnumerator* GenerateScreenCaptureCoroutine(::RPG::Client::PhotoGraphFilterImage* a1, ::Il2CppObject* a2, ::RPG::Client::PhotoGraphUtils__StorageFormatType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GENERATESCREENCAPTURECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::RPG::Client::PhotoGraphFilterImage*, ::Il2CppObject*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GENERATESCREENCAPTURECOROUTINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SaveScreenCapture = ::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SaveScreenCapture { static constexpr ::std::uintptr_t rva = 0xEF2DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveScreenCapture"; using Fn = Fn_m_SaveScreenCapture; };
    static ::System::Void m_SaveScreenCapture(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SAVESCREENCAPTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SAVESCREENCAPTURE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ConvertDataByFormatType = ::Il2CppObject* (*)(::Il2CppObject*, ::UnityEngine::RenderTexture*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*);
    struct Hook_m_ConvertDataByFormatType { static constexpr ::std::uintptr_t rva = 0xEF2E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertDataByFormatType"; using Fn = Fn_m_ConvertDataByFormatType; };
    static ::Il2CppObject* m_ConvertDataByFormatType(::Il2CppObject* a1, ::UnityEngine::RenderTexture* a2, ::RPG::Client::PhotoGraphUtils__StorageFormatType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CONVERTDATABYFORMATTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::UnityEngine::RenderTexture*, ::RPG::Client::PhotoGraphUtils__StorageFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CONVERTDATABYFORMATTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SaveToGallery = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SaveToGallery { static constexpr ::std::uintptr_t rva = 0xEF2E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveToGallery"; using Fn = Fn_m_SaveToGallery; };
    static ::System::Void m_SaveToGallery(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SAVETOGALLERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SAVETOGALLERY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_TryCacheSaveDataAndRequestPermission = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryCacheSaveDataAndRequestPermission { static constexpr ::std::uintptr_t rva = 0xEF2E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCacheSaveDataAndRequestPermission"; using Fn = Fn_m_TryCacheSaveDataAndRequestPermission; };
    static ::System::Void m_TryCacheSaveDataAndRequestPermission(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_TRYCACHESAVEDATAANDREQUESTPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_TRYCACHESAVEDATAANDREQUESTPERMISSION_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_OnRequestPermission = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRequestPermission { static constexpr ::std::uintptr_t rva = 0xEF2EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRequestPermission"; using Fn = Fn_m_OnRequestPermission; };
    static ::System::Void m_OnRequestPermission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_ONREQUESTPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_ONREQUESTPERMISSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ClearCachedImageSaveData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ClearCachedImageSaveData { static constexpr ::std::uintptr_t rva = 0xEF2EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCachedImageSaveData"; using Fn = Fn_m_ClearCachedImageSaveData; };
    static ::System::Void m_ClearCachedImageSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CLEARCACHEDIMAGESAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CLEARCACHEDIMAGESAVEDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SaveToLocal = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SaveToLocal { static constexpr ::std::uintptr_t rva = 0xEF2E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveToLocal"; using Fn = Fn_m_SaveToLocal; };
    static ::System::Void m_SaveToLocal(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_SAVETOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_SAVETOLOCAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearImageSaveBytesBuffer = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearImageSaveBytesBuffer { static constexpr ::std::uintptr_t rva = 0xEF2F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearImageSaveBytesBuffer"; using Fn = Fn_ClearImageSaveBytesBuffer; };
    static ::System::Void ClearImageSaveBytesBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CLEARIMAGESAVEBYTESBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CLEARIMAGESAVEBYTESBUFFER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetBytesBuffer = ::Il2CppArray<::System::Byte>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetBytesBuffer { static constexpr ::std::uintptr_t rva = 0xEF2F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBytesBuffer"; using Fn = Fn_m_GetBytesBuffer; };
    static ::Il2CppArray<::System::Byte>* m_GetBytesBuffer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_GETBYTESBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_GETBYTESBUFFER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils) == 0x10, "PhotoGraphUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
