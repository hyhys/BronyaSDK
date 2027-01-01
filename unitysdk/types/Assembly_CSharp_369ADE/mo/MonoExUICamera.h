#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEXUICAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC331F0)
#define RPG_CLIENT_MONOEXUICAMERA_SET_PANEL0_OFFSET UNITYSDK_OFFSET(0xEC2D6A0)
#define RPG_CLIENT_MONOEXUICAMERA_INIT_OFFSET UNITYSDK_OFFSET(0xEC2D6F0)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAANIMATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xEC2DD50)
#define RPG_CLIENT_MONOEXUICAMERA_SETCANVASRECT_OFFSET UNITYSDK_OFFSET(0xEC2DDA0)
#define RPG_CLIENT_MONOEXUICAMERA_REFRESH_OFFSET UNITYSDK_OFFSET(0xEC2E030)
#define RPG_CLIENT_MONOEXUICAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC2E490)
#define RPG_CLIENT_MONOEXUICAMERA_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xEC2E540)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERA_OFFSET UNITYSDK_OFFSET(0xEC2EA20)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAINITPOS_OFFSET UNITYSDK_OFFSET(0xEC2E1E0)
#define RPG_CLIENT_MONOEXUICAMERA_UPDATECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xEC2E850)
#define RPG_CLIENT_MONOEXUICAMERA_UPDATEDRAGGOPOSITION_OFFSET UNITYSDK_OFFSET(0xEC2E620)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xEC2EAF0)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xEC2EDC0)
#define RPG_CLIENT_MONOEXUICAMERA_SETDRAGGOPOSOFFSET_OFFSET UNITYSDK_OFFSET(0xEC2EE70)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAEULER_OFFSET UNITYSDK_OFFSET(0xEC2EEE0)
#define RPG_CLIENT_MONOEXUICAMERA_GETOUTINFO_OFFSET UNITYSDK_OFFSET(0xEC2F060)
#define RPG_CLIENT_MONOEXUICAMERA_SETINPUTPROVIDER_OFFSET UNITYSDK_OFFSET(0xEC2F0B0)
#define RPG_CLIENT_MONOEXUICAMERA_INITSTATES_OFFSET UNITYSDK_OFFSET(0xEC2D8A0)
#define RPG_CLIENT_MONOEXUICAMERA_GOTOSTATE_OFFSET UNITYSDK_OFFSET(0xEC2E270)
#define RPG_CLIENT_MONOEXUICAMERA_GETSTATE_OFFSET UNITYSDK_OFFSET(0xEC2F100)
#define RPG_CLIENT_MONOEXUICAMERA_GETCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xEC2F190)
#define RPG_CLIENT_MONOEXUICAMERA_GETCANVASRANGE_OFFSET UNITYSDK_OFFSET(0xEC2F1E0)
#define RPG_CLIENT_MONOEXUICAMERA_INITCANVASRANGE_OFFSET UNITYSDK_OFFSET(0xEC2F3F0)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAOUTINFO_OFFSET UNITYSDK_OFFSET(0xEC2F4D0)
#define RPG_CLIENT_MONOEXUICAMERA_CLAMPINNERRECT_OFFSET UNITYSDK_OFFSET(0xEC2DF80)
#define RPG_CLIENT_MONOEXUICAMERA_CLAMPOUTERRECT_OFFSET UNITYSDK_OFFSET(0xEC300E0)
#define RPG_CLIENT_MONOEXUICAMERA_CLAMPRECT_OFFSET UNITYSDK_OFFSET(0xEC2FEC0)
#define RPG_CLIENT_MONOEXUICAMERA_CLAMPZOOM_OFFSET UNITYSDK_OFFSET(0xEC30330)
#define RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMLEFT_OFFSET UNITYSDK_OFFSET(0xEC2FB60)
#define RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMRIGHT_OFFSET UNITYSDK_OFFSET(0xEC2FC80)
#define RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMTOP_OFFSET UNITYSDK_OFFSET(0xEC2FDA0)
#define RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMBOTTOM_OFFSET UNITYSDK_OFFSET(0xEC2FE30)
#define RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMHEIGHT_OFFSET UNITYSDK_OFFSET(0xEC30230)
#define RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMWIDTH_OFFSET UNITYSDK_OFFSET(0xEC30190)
#define RPG_CLIENT_MONOEXUICAMERA_ISALMOSTZERO_OFFSET UNITYSDK_OFFSET(0xEC303D0)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAZOOMINFO_OFFSET UNITYSDK_OFFSET(0xEC304A0)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAZOOMRATIO_OFFSET UNITYSDK_OFFSET(0xEC30580)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAZOOMRATIO_OFFSET UNITYSDK_OFFSET(0xEC30640)
#define RPG_CLIENT_MONOEXUICAMERA_SETCANVASMARGIN_OFFSET UNITYSDK_OFFSET(0xEC306B0)
#define RPG_CLIENT_MONOEXUICAMERA_GETZOOMRANGE_OFFSET UNITYSDK_OFFSET(0xEC307F0)
#define RPG_CLIENT_MONOEXUICAMERA_MOVECAMERA_OFFSET UNITYSDK_OFFSET(0xEC30890)
#define RPG_CLIENT_MONOEXUICAMERA_MOVECAMERAIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xEC30A60)
#define RPG_CLIENT_MONOEXUICAMERA_SWIPECAMERA_OFFSET UNITYSDK_OFFSET(0xEC30AE0)
#define RPG_CLIENT_MONOEXUICAMERA_SWIPESPEED_OFFSET UNITYSDK_OFFSET(0xEC30C80)
#define RPG_CLIENT_MONOEXUICAMERA_FRUSTUMRECT_OFFSET UNITYSDK_OFFSET(0xEC30F00)
#define RPG_CLIENT_MONOEXUICAMERA_DAMPINGCAMERA_OFFSET UNITYSDK_OFFSET(0xEC310D0)
#define RPG_CLIENT_MONOEXUICAMERA_FOCUSCAMERA_OFFSET UNITYSDK_OFFSET(0xEC315D0)
#define RPG_CLIENT_MONOEXUICAMERA_FOCUSCAMERA_OFFSET_2 UNITYSDK_OFFSET(0xEC31660)
#define RPG_CLIENT_MONOEXUICAMERA_SAFEFRAME_OFFSET UNITYSDK_OFFSET(0xEC31510)
#define RPG_CLIENT_MONOEXUICAMERA_RECOVERCAMERAHARD_OFFSET UNITYSDK_OFFSET(0xEC31810)
#define RPG_CLIENT_MONOEXUICAMERA_RECOVERCAMERASOFT_OFFSET UNITYSDK_OFFSET(0xEC31C80)
#define RPG_CLIENT_MONOEXUICAMERA_ZOOMRECOVERCAMERA_OFFSET UNITYSDK_OFFSET(0xEC32000)
#define RPG_CLIENT_MONOEXUICAMERA_ZOOMCAMERABASE_OFFSET UNITYSDK_OFFSET(0xEC321F0)
#define RPG_CLIENT_MONOEXUICAMERA_GETZOOMSPEEDBYPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0xEC323F0)
#define RPG_CLIENT_MONOEXUICAMERA_ZOOMCAMERA_OFFSET UNITYSDK_OFFSET(0xEC32830)
#define RPG_CLIENT_MONOEXUICAMERA_ZOOMDAMPINGCAMERA_OFFSET UNITYSDK_OFFSET(0xEC32B20)
#define RPG_CLIENT_MONOEXUICAMERA_GETSCREENLENGTH_OFFSET UNITYSDK_OFFSET(0xEC31030)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAPIVOT_OFFSET UNITYSDK_OFFSET(0xEC32B60)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERASPEED_OFFSET UNITYSDK_OFFSET(0xEC32BD0)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERASPEED_OFFSET UNITYSDK_OFFSET(0xEC32C40)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAZOOMSPEED_OFFSET UNITYSDK_OFFSET(0xEC32CB0)
#define RPG_CLIENT_MONOEXUICAMERA_SETZOOMRANGE_OFFSET UNITYSDK_OFFSET(0xEC32D10)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAPIVOT_OFFSET UNITYSDK_OFFSET(0xEC31C10)
#define RPG_CLIENT_MONOEXUICAMERA_SETCAMERAORIGINPOS_OFFSET UNITYSDK_OFFSET(0xEC32DC0)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERAORIGINPOS_OFFSET UNITYSDK_OFFSET(0xEC32E20)
#define RPG_CLIENT_MONOEXUICAMERA_GETCANVASPOS_OFFSET UNITYSDK_OFFSET(0xEC32E80)
#define RPG_CLIENT_MONOEXUICAMERA_GETCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xEC327B0)
#define RPG_CLIENT_MONOEXUICAMERA_SETLOCKXY_OFFSET UNITYSDK_OFFSET(0xEC32F40)
#define RPG_CLIENT_MONOEXUICAMERA_ISLOCKX_OFFSET UNITYSDK_OFFSET(0xEC32FA0)
#define RPG_CLIENT_MONOEXUICAMERA_ISLOCKY_OFFSET UNITYSDK_OFFSET(0xEC32FE0)
#define RPG_CLIENT_MONOEXUICAMERA_SETBORDERRECVSPEED_OFFSET UNITYSDK_OFFSET(0xEC33020)
#define RPG_CLIENT_MONOEXUICAMERA_SETSWIPEENABLE_OFFSET UNITYSDK_OFFSET(0xEC33080)
#define RPG_CLIENT_MONOEXUICAMERA_SETZOOMENABLE_OFFSET UNITYSDK_OFFSET(0xEC330D0)
#define RPG_CLIENT_MONOEXUICAMERA_SETENABLENAVIGATOR_OFFSET UNITYSDK_OFFSET(0xEC33120)

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76317u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__canvas = 0x18u;
    static constexpr ::std::size_t kField__panel_0 = 0x20u;
    static constexpr ::std::size_t kField_m_DragGOInsteadOfCamera = 0x28u;
    static constexpr ::std::size_t kField_m_DragGOList = 0x30u;
    static constexpr ::std::size_t kField_m_LockY = 0x38u;
    static constexpr ::std::size_t kField_m_LockX = 0x39u;
    static constexpr ::std::size_t kField__camera_origin_pos = 0x3Cu;
    static constexpr ::std::size_t kField__canvas_left_margin = 0x48u;
    static constexpr ::std::size_t kField__canvas_right_margin = 0x4Cu;
    static constexpr ::std::size_t kField__canvas_bottom_margin = 0x50u;
    static constexpr ::std::size_t kField__canvas_top_margin = 0x54u;
    static constexpr ::std::size_t kField__damping_ratio = 0x58u;
    static constexpr ::std::size_t kField__damping_in_recover_ratio = 0x5Cu;
    static constexpr ::std::size_t kField__damping_in_recover_stop_threshold = 0x60u;
    static constexpr ::std::size_t kField__camera_recover_speed = 0x64u;
    static constexpr ::std::size_t kField__camera_recover_time = 0x68u;
    static constexpr ::std::size_t kField__camera_recover_stop_speed = 0x6Cu;
    static constexpr ::std::size_t kField__enable_zoom = 0x70u;
    static constexpr ::std::size_t kField__zoom_on_pointer_position = 0x71u;
    static constexpr ::std::size_t kField__camera_zoom_min_outer = 0x74u;
    static constexpr ::std::size_t kField__camera_zoom_min_inner = 0x78u;
    static constexpr ::std::size_t kField__camera_zoom_max_inner = 0x7Cu;
    static constexpr ::std::size_t kField__camera_zoom_max_outer = 0x80u;
    static constexpr ::std::size_t kField__swipe_reference_speed_ratio = 0x84u;
    static constexpr ::std::size_t kField__swipe_hard_follow = 0x88u;
    static constexpr ::std::size_t kField__pinch_speed_ratio = 0x8Cu;
    static constexpr ::std::size_t kField__pinch_speed_limit = 0x90u;
    static constexpr ::std::size_t kField__camera_zoomin_recover_speed = 0x94u;
    static constexpr ::std::size_t kField__camera_zoomout_recover_speed = 0x98u;
    static constexpr ::std::size_t kField__zoom_recover_stop_threshold = 0x9Cu;
    static constexpr ::std::size_t kField__canvasRect = 0xA0u;
    static constexpr ::std::size_t kField__canvas_width_worldspace = 0xA8u;
    static constexpr ::std::size_t kField__canvas_height_worldspace = 0xACu;
    static constexpr ::std::size_t kField__canvas_corners = 0xB0u;
    static constexpr ::std::size_t kField__canvas_inner_rect = 0xB8u;
    static constexpr ::std::size_t kField__canvas_outter_rect = 0xC8u;
    static constexpr ::std::size_t kField__currentState = 0xD8u;
    static constexpr ::std::size_t kField__idleState = 0xE0u;
    static constexpr ::std::size_t kField__swipeState = 0xE8u;
    static constexpr ::std::size_t kField__dampingState = 0xF0u;
    static constexpr ::std::size_t kField__recoverState = 0xF8u;
    static constexpr ::std::size_t kField__zoomRecoverState = 0x100u;
    static constexpr ::std::size_t kField__zoomDampingState = 0x108u;
    static constexpr ::std::size_t kField__focusState = 0x110u;
    static constexpr ::std::size_t kField__stateDict = 0x118u;
    static constexpr ::std::size_t kField__camera = 0x120u;
    static constexpr ::std::size_t kField__v_camera_pivot = 0x128u;
    static constexpr ::std::size_t kField__drag_go_pos_offset = 0x134u;
    static constexpr ::std::size_t kField__z_swipe_reference = 0x140u;
    static constexpr ::std::size_t kField__zoom_z_speed = 0x144u;
    static constexpr ::std::size_t kField__recoverSpeed = 0x148u;
    static constexpr ::std::size_t kField__moveSpeed = 0x154u;
    static constexpr ::std::size_t kField__innerMoveSpeed = 0x160u;
    static constexpr ::std::size_t kField__outInfo = 0x170u;
    static constexpr ::std::size_t kField__enable_swipe = 0x178u;
    static constexpr ::std::size_t kField__gyroMgr = 0x180u;
    static constexpr ::std::size_t kField__inputProvider = 0x188u;
    static constexpr ::std::size_t kField_allowCameraAnimation = 0x190u;
    static constexpr ::std::size_t kField_ownContext = 0x198u;
    static constexpr ::std::size_t kField__zoomRange = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC331F0u;
    static constexpr ::std::uintptr_t kRva_set_Panel0 = 0xEC2D6A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC2D6F0u;
    static constexpr ::std::uintptr_t kRva_SetCameraAnimationStatus = 0xEC2DD50u;
    static constexpr ::std::uintptr_t kRva_SetCanvasRect = 0xEC2DDA0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEC2E030u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC2E490u;
    static constexpr ::std::uintptr_t kRva_m_Update = 0xEC2E540u;
    static constexpr int kSlot_m_Update = 4;
    static constexpr ::std::uintptr_t kRva_GetCamera = 0xEC2EA20u;
    static constexpr ::std::uintptr_t kRva_SetCameraInitPos = 0xEC2E1E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCameraPosition = 0xEC2E850u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDragGOPosition = 0xEC2E620u;
    static constexpr ::std::uintptr_t kRva_SetCameraPosition = 0xEC2EAF0u;
    static constexpr ::std::uintptr_t kRva_GetCameraPosition = 0xEC2EDC0u;
    static constexpr ::std::uintptr_t kRva_SetDragGoPosOffset = 0xEC2EE70u;
    static constexpr ::std::uintptr_t kRva_GetCameraEuler = 0xEC2EEE0u;
    static constexpr ::std::uintptr_t kRva_GetOutInfo = 0xEC2F060u;
    static constexpr ::std::uintptr_t kRva_SetInputProvider = 0xEC2F0B0u;
    static constexpr ::std::uintptr_t kRva_InitStates = 0xEC2D8A0u;
    static constexpr ::std::uintptr_t kRva_GotoState = 0xEC2E270u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xEC2F100u;
    static constexpr ::std::uintptr_t kRva_GetCurrentState = 0xEC2F190u;
    static constexpr ::std::uintptr_t kRva_GetCanvasRange = 0xEC2F1E0u;
    static constexpr ::std::uintptr_t kRva_InitCanvasRange = 0xEC2F3F0u;
    static constexpr int kSlot_InitCanvasRange = 5;
    static constexpr ::std::uintptr_t kRva_GetCameraOutInfo = 0xEC2F4D0u;
    static constexpr ::std::uintptr_t kRva_ClampInnerRect = 0xEC2DF80u;
    static constexpr ::std::uintptr_t kRva_ClampOuterRect = 0xEC300E0u;
    static constexpr ::std::uintptr_t kRva_ClampRect = 0xEC2FEC0u;
    static constexpr ::std::uintptr_t kRva_ClampZoom = 0xEC30330u;
    static constexpr ::std::uintptr_t kRva_GetFrustumLeft = 0xEC2FB60u;
    static constexpr ::std::uintptr_t kRva_GetFrustumRight = 0xEC2FC80u;
    static constexpr ::std::uintptr_t kRva_GetFrustumTop = 0xEC2FDA0u;
    static constexpr ::std::uintptr_t kRva_GetFrustumBottom = 0xEC2FE30u;
    static constexpr ::std::uintptr_t kRva_GetFrustumHeight = 0xEC30230u;
    static constexpr ::std::uintptr_t kRva_GetFrustumWidth = 0xEC30190u;
    static constexpr ::std::uintptr_t kRva_IsAlmostZero = 0xEC303D0u;
    static constexpr ::std::uintptr_t kRva_GetCameraZoomInfo = 0xEC304A0u;
    static constexpr ::std::uintptr_t kRva_GetCameraZoomRatio = 0xEC30580u;
    static constexpr ::std::uintptr_t kRva_SetCameraZoomRatio = 0xEC30640u;
    static constexpr ::std::uintptr_t kRva_SetCanvasMargin = 0xEC306B0u;
    static constexpr ::std::uintptr_t kRva_GetZoomRange = 0xEC307F0u;
    static constexpr ::std::uintptr_t kRva_MoveCamera = 0xEC30890u;
    static constexpr ::std::uintptr_t kRva_MoveCameraImmediately = 0xEC30A60u;
    static constexpr ::std::uintptr_t kRva_SwipeCamera = 0xEC30AE0u;
    static constexpr ::std::uintptr_t kRva_m_SwipeSpeed = 0xEC30C80u;
    static constexpr ::std::uintptr_t kRva_m_FrustumRect = 0xEC30F00u;
    static constexpr ::std::uintptr_t kRva_DampingCamera = 0xEC310D0u;
    static constexpr ::std::uintptr_t kRva_FocusCamera = 0xEC315D0u;
    static constexpr ::std::uintptr_t kRva_FocusCamera_2 = 0xEC31660u;
    static constexpr ::std::uintptr_t kRva_SafeFrame = 0xEC31510u;
    static constexpr ::std::uintptr_t kRva_RecoverCameraHard = 0xEC31810u;
    static constexpr ::std::uintptr_t kRva_RecoverCameraSoft = 0xEC31C80u;
    static constexpr ::std::uintptr_t kRva_ZoomRecoverCamera = 0xEC32000u;
    static constexpr ::std::uintptr_t kRva_ZoomCameraBase = 0xEC321F0u;
    static constexpr ::std::uintptr_t kRva_m_GetZoomSpeedByPointerPosition = 0xEC323F0u;
    static constexpr ::std::uintptr_t kRva_ZoomCamera = 0xEC32830u;
    static constexpr ::std::uintptr_t kRva_ZoomDampingCamera = 0xEC32B20u;
    static constexpr ::std::uintptr_t kRva_GetScreenLength = 0xEC31030u;
    static constexpr ::std::uintptr_t kRva_GetCameraPivot = 0xEC32B60u;
    static constexpr ::std::uintptr_t kRva_GetCameraSpeed = 0xEC32BD0u;
    static constexpr ::std::uintptr_t kRva_SetCameraSpeed = 0xEC32C40u;
    static constexpr ::std::uintptr_t kRva_SetCameraZoomSpeed = 0xEC32CB0u;
    static constexpr ::std::uintptr_t kRva_SetZoomRange = 0xEC32D10u;
    static constexpr ::std::uintptr_t kRva_SetCameraPivot = 0xEC31C10u;
    static constexpr ::std::uintptr_t kRva_SetCameraOriginPos = 0xEC32DC0u;
    static constexpr ::std::uintptr_t kRva_GetCameraOriginPos = 0xEC32E20u;
    static constexpr ::std::uintptr_t kRva_GetCanvasPos = 0xEC32E80u;
    static constexpr ::std::uintptr_t kRva_GetCameraDistance = 0xEC327B0u;
    static constexpr ::std::uintptr_t kRva_SetLockXY = 0xEC32F40u;
    static constexpr ::std::uintptr_t kRva_IsLockX = 0xEC32FA0u;
    static constexpr ::std::uintptr_t kRva_IsLockY = 0xEC32FE0u;
    static constexpr ::std::uintptr_t kRva_SetBorderRecvSpeed = 0xEC33020u;
    static constexpr ::std::uintptr_t kRva_SetSwipeEnable = 0xEC33080u;
    static constexpr ::std::uintptr_t kRva_SetZoomEnable = 0xEC330D0u;
    static constexpr ::std::uintptr_t kRva_SetEnableNavigator = 0xEC33120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoExUICamera_TypeDefinitionIndex = 76317u;
#pragma pack(push, 1)
class MonoExUICamera : public ::UnityEngine::MonoBehaviour {
public:
    using E_ExUICameraState = ::RPG::Client::MonoExUICamera__E_ExUICameraState;
    using E_ExUICameraOut = ::RPG::Client::MonoExUICamera__E_ExUICameraOut;
    using E_ExUIZoomRange = ::RPG::Client::MonoExUICamera__E_ExUIZoomRange;
    using CameraOutInfo = ::RPG::Client::MonoExUICamera__CameraOutInfo;
    using IInputProvider = ::RPG::Client::MonoExUICamera__IInputProvider;
    ::UnityEngine::Transform* _canvas; // 0x18
    ::UnityEngine::Transform* _panel_0; // 0x20
    ::System::Boolean m_DragGOInsteadOfCamera; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::UnityEngine::Transform*>* m_DragGOList; // 0x30
    ::System::Boolean m_LockY; // 0x38
    ::System::Boolean m_LockX; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector3 _camera_origin_pos; // 0x3C
    ::System::Single _canvas_left_margin; // 0x48
    ::System::Single _canvas_right_margin; // 0x4C
    ::System::Single _canvas_bottom_margin; // 0x50
    ::System::Single _canvas_top_margin; // 0x54
    ::System::Single _damping_ratio; // 0x58
    ::System::Single _damping_in_recover_ratio; // 0x5C
    ::System::Single _damping_in_recover_stop_threshold; // 0x60
    ::System::Single _camera_recover_speed; // 0x64
    ::System::Single _camera_recover_time; // 0x68
    ::System::Single _camera_recover_stop_speed; // 0x6C
    ::System::Boolean _enable_zoom; // 0x70
    ::System::Boolean _zoom_on_pointer_position; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Single _camera_zoom_min_outer; // 0x74
    ::System::Single _camera_zoom_min_inner; // 0x78
    ::System::Single _camera_zoom_max_inner; // 0x7C
    ::System::Single _camera_zoom_max_outer; // 0x80
    ::System::Single _swipe_reference_speed_ratio; // 0x84
    ::System::Boolean _swipe_hard_follow; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single _pinch_speed_ratio; // 0x8C
    ::System::Single _pinch_speed_limit; // 0x90
    ::System::Single _camera_zoomin_recover_speed; // 0x94
    ::System::Single _camera_zoomout_recover_speed; // 0x98
    ::System::Single _zoom_recover_stop_threshold; // 0x9C
    ::UnityEngine::RectTransform* _canvasRect; // 0xA0
    ::System::Single _canvas_width_worldspace; // 0xA8
    ::System::Single _canvas_height_worldspace; // 0xAC
    ::Il2CppArray<::UnityEngine::Vector3>* _canvas_corners; // 0xB0
    ::UnityEngine::Rect _canvas_inner_rect; // 0xB8
    ::UnityEngine::Rect _canvas_outter_rect; // 0xC8
    ::GNGPLDGOEAI* _currentState; // 0xD8
    ::MKINKBKBAKB* _idleState; // 0xE0
    ::MCCBOMFMHMA* _swipeState; // 0xE8
    ::BOJDFLNKBNL* _dampingState; // 0xF0
    ::EECKOKNIHFH* _recoverState; // 0xF8
    ::COIEHCGMKEH* _zoomRecoverState; // 0x100
    ::ONGPFGJBGBL* _zoomDampingState; // 0x108
    ::MJGIHNJKFKD* _focusState; // 0x110
    ::Il2CppDictionary<::RPG::Client::MonoExUICamera__E_ExUICameraState, ::GNGPLDGOEAI*>* _stateDict; // 0x118
    ::UnityEngine::Camera* _camera; // 0x120
    ::UnityEngine::Vector3 _v_camera_pivot; // 0x128
    ::UnityEngine::Vector3 _drag_go_pos_offset; // 0x134
    ::System::Single _z_swipe_reference; // 0x140
    ::System::Single _zoom_z_speed; // 0x144
    ::UnityEngine::Vector3 _recoverSpeed; // 0x148
    ::UnityEngine::Vector3 _moveSpeed; // 0x154
    ::UnityEngine::Vector3 _innerMoveSpeed; // 0x160
    ::std::uint8_t _pad_0x16C[0x4];
    ::RPG::Client::MonoExUICamera__CameraOutInfo* _outInfo; // 0x170
    ::System::Boolean _enable_swipe; // 0x178
    ::std::uint8_t _pad_0x179[0x7];
    ::RPG::Client::MonoExUICameraNavigator* _gyroMgr; // 0x180
    ::RPG::Client::MonoExUICamera__IInputProvider* _inputProvider; // 0x188
    ::System::Boolean allowCameraAnimation; // 0x190
    ::std::uint8_t _pad_0x191[0x7];
    ::RPG::Client::UIController* ownContext; // 0x198
    ::Il2CppArray<::System::Single>* _zoomRange; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC331F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Panel0 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Panel0 { static constexpr ::std::uintptr_t rva = 0xEC2D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Panel0"; using Fn = Fn_set_Panel0; };
    ::System::Void set_Panel0(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SET_PANEL0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SET_PANEL0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC2D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraAnimationStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraAnimationStatus { static constexpr ::std::uintptr_t rva = 0xEC2DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraAnimationStatus"; using Fn = Fn_SetCameraAnimationStatus; };
    ::System::Void SetCameraAnimationStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAANIMATIONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAANIMATIONSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCanvasRect = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCanvasRect { static constexpr ::std::uintptr_t rva = 0xEC2DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanvasRect"; using Fn = Fn_SetCanvasRect; };
    ::System::Void SetCanvasRect(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCANVASRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCANVASRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEC2E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC2E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Update { static constexpr ::std::uintptr_t rva = 0xEC2E540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_Update"; using Fn = Fn_m_Update; };
    ::System::Void m_Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_UPDATE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCamera { static constexpr ::std::uintptr_t rva = 0xEC2EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamera"; using Fn = Fn_GetCamera; };
    ::UnityEngine::Camera* GetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraInitPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCameraInitPos { static constexpr ::std::uintptr_t rva = 0xEC2E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraInitPos"; using Fn = Fn_SetCameraInitPos; };
    ::System::Void SetCameraInitPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAINITPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAINITPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCameraPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCameraPosition { static constexpr ::std::uintptr_t rva = 0xEC2E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCameraPosition"; using Fn = Fn_m_UpdateCameraPosition; };
    ::System::Void m_UpdateCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_UPDATECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_UPDATECAMERAPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDragGOPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDragGOPosition { static constexpr ::std::uintptr_t rva = 0xEC2E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDragGOPosition"; using Fn = Fn_m_UpdateDragGOPosition; };
    ::System::Void m_UpdateDragGOPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_UPDATEDRAGGOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_UPDATEDRAGGOPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCameraPosition { static constexpr ::std::uintptr_t rva = 0xEC2EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraPosition"; using Fn = Fn_SetCameraPosition; };
    ::System::Void SetCameraPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraPosition { static constexpr ::std::uintptr_t rva = 0xEC2EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraPosition"; using Fn = Fn_GetCameraPosition; };
    ::UnityEngine::Vector3 GetCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDragGoPosOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetDragGoPosOffset { static constexpr ::std::uintptr_t rva = 0xEC2EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragGoPosOffset"; using Fn = Fn_SetDragGoPosOffset; };
    ::System::Void SetDragGoPosOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETDRAGGOPOSOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETDRAGGOPOSOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraEuler = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraEuler { static constexpr ::std::uintptr_t rva = 0xEC2EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraEuler"; using Fn = Fn_GetCameraEuler; };
    ::UnityEngine::Vector3 GetCameraEuler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAEULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAEULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOutInfo = ::RPG::Client::MonoExUICamera__CameraOutInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOutInfo { static constexpr ::std::uintptr_t rva = 0xEC2F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutInfo"; using Fn = Fn_GetOutInfo; };
    ::RPG::Client::MonoExUICamera__CameraOutInfo* GetOutInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETOUTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoExUICamera__CameraOutInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETOUTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputProvider = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera__IInputProvider*, const ::MethodInfo*);
    struct Hook_SetInputProvider { static constexpr ::std::uintptr_t rva = 0xEC2F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputProvider"; using Fn = Fn_SetInputProvider; };
    ::System::Void SetInputProvider(::RPG::Client::MonoExUICamera__IInputProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETINPUTPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera__IInputProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETINPUTPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitStates { static constexpr ::std::uintptr_t rva = 0xEC2D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStates"; using Fn = Fn_InitStates; };
    ::System::Void InitStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_INITSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_INITSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoState = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera__E_ExUICameraState, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GotoState { static constexpr ::std::uintptr_t rva = 0xEC2E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoState"; using Fn = Fn_GotoState; };
    ::System::Void GotoState(::RPG::Client::MonoExUICamera__E_ExUICameraState a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GOTOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera__E_ExUICameraState, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GOTOSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetState = ::GNGPLDGOEAI* (*)(void*, ::RPG::Client::MonoExUICamera__E_ExUICameraState, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xEC2F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::GNGPLDGOEAI* GetState(::RPG::Client::MonoExUICamera__E_ExUICameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNGPLDGOEAI* (*)(void*, ::RPG::Client::MonoExUICamera__E_ExUICameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentState = ::GNGPLDGOEAI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentState { static constexpr ::std::uintptr_t rva = 0xEC2F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentState"; using Fn = Fn_GetCurrentState; };
    ::GNGPLDGOEAI* GetCurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCURRENTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNGPLDGOEAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanvasRange = ::UnityEngine::Rect (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCanvasRange { static constexpr ::std::uintptr_t rva = 0xEC2F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvasRange"; using Fn = Fn_GetCanvasRange; };
    ::UnityEngine::Rect GetCanvasRange(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCANVASRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCANVASRANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitCanvasRange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCanvasRange { static constexpr ::std::uintptr_t rva = 0xEC2F3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitCanvasRange"; using Fn = Fn_InitCanvasRange; };
    ::System::Void InitCanvasRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_INITCANVASRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_INITCANVASRANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitCanvasRange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetCameraOutInfo = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::MonoExUICamera__CameraOutInfo**, const ::MethodInfo*);
    struct Hook_GetCameraOutInfo { static constexpr ::std::uintptr_t rva = 0xEC2F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraOutInfo"; using Fn = Fn_GetCameraOutInfo; };
    ::System::Void GetCameraOutInfo(::UnityEngine::Vector3 a1, ::RPG::Client::MonoExUICamera__CameraOutInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAOUTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::MonoExUICamera__CameraOutInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAOUTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClampInnerRect = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClampInnerRect { static constexpr ::std::uintptr_t rva = 0xEC2DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampInnerRect"; using Fn = Fn_ClampInnerRect; };
    ::UnityEngine::Vector3 ClampInnerRect(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CLAMPINNERRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CLAMPINNERRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampOuterRect = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClampOuterRect { static constexpr ::std::uintptr_t rva = 0xEC300E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampOuterRect"; using Fn = Fn_ClampOuterRect; };
    ::UnityEngine::Vector3 ClampOuterRect(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CLAMPOUTERRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CLAMPOUTERRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampRect = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_ClampRect { static constexpr ::std::uintptr_t rva = 0xEC2FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampRect"; using Fn = Fn_ClampRect; };
    ::UnityEngine::Vector3 ClampRect(::UnityEngine::Vector3 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CLAMPRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CLAMPRECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClampZoom = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ClampZoom { static constexpr ::std::uintptr_t rva = 0xEC30330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampZoom"; using Fn = Fn_ClampZoom; };
    ::UnityEngine::Vector3 ClampZoom(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CLAMPZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CLAMPZOOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumLeft = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetFrustumLeft { static constexpr ::std::uintptr_t rva = 0xEC2FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumLeft"; using Fn = Fn_GetFrustumLeft; };
    ::System::Single GetFrustumLeft(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMLEFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumRight = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetFrustumRight { static constexpr ::std::uintptr_t rva = 0xEC2FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumRight"; using Fn = Fn_GetFrustumRight; };
    ::System::Single GetFrustumRight(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMRIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumTop = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetFrustumTop { static constexpr ::std::uintptr_t rva = 0xEC2FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumTop"; using Fn = Fn_GetFrustumTop; };
    ::System::Single GetFrustumTop(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMTOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumBottom = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetFrustumBottom { static constexpr ::std::uintptr_t rva = 0xEC2FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumBottom"; using Fn = Fn_GetFrustumBottom; };
    ::System::Single GetFrustumBottom(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMBOTTOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumHeight = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetFrustumHeight { static constexpr ::std::uintptr_t rva = 0xEC30230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumHeight"; using Fn = Fn_GetFrustumHeight; };
    ::System::Single GetFrustumHeight(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumWidth = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetFrustumWidth { static constexpr ::std::uintptr_t rva = 0xEC30190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumWidth"; using Fn = Fn_GetFrustumWidth; };
    ::System::Single GetFrustumWidth(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETFRUSTUMWIDTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAlmostZero = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsAlmostZero { static constexpr ::std::uintptr_t rva = 0xEC303D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlmostZero"; using Fn = Fn_IsAlmostZero; };
    ::System::Boolean IsAlmostZero(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ISALMOSTZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ISALMOSTZERO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraZoomInfo = ::RPG::Client::MonoExUICamera__E_ExUIZoomRange (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetCameraZoomInfo { static constexpr ::std::uintptr_t rva = 0xEC304A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraZoomInfo"; using Fn = Fn_GetCameraZoomInfo; };
    ::RPG::Client::MonoExUICamera__E_ExUIZoomRange GetCameraZoomInfo(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAZOOMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoExUICamera__E_ExUIZoomRange (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAZOOMINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCameraZoomRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraZoomRatio { static constexpr ::std::uintptr_t rva = 0xEC30580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraZoomRatio"; using Fn = Fn_GetCameraZoomRatio; };
    ::System::Single GetCameraZoomRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAZOOMRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAZOOMRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraZoomRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCameraZoomRatio { static constexpr ::std::uintptr_t rva = 0xEC30640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraZoomRatio"; using Fn = Fn_SetCameraZoomRatio; };
    ::System::Void SetCameraZoomRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAZOOMRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAZOOMRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCanvasMargin = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCanvasMargin { static constexpr ::std::uintptr_t rva = 0xEC306B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanvasMargin"; using Fn = Fn_SetCanvasMargin; };
    ::System::Void SetCanvasMargin(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCANVASMARGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCANVASMARGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetZoomRange = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetZoomRange { static constexpr ::std::uintptr_t rva = 0xEC307F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetZoomRange"; using Fn = Fn_GetZoomRange; };
    ::Il2CppArray<::System::Single>* GetZoomRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETZOOMRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETZOOMRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveCamera = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveCamera { static constexpr ::std::uintptr_t rva = 0xEC30890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveCamera"; using Fn = Fn_MoveCamera; };
    ::System::Void MoveCamera(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_MOVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_MOVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveCameraImmediately = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveCameraImmediately { static constexpr ::std::uintptr_t rva = 0xEC30A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveCameraImmediately"; using Fn = Fn_MoveCameraImmediately; };
    ::System::Void MoveCameraImmediately(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_MOVECAMERAIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_MOVECAMERAIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwipeCamera = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SwipeCamera { static constexpr ::std::uintptr_t rva = 0xEC30AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwipeCamera"; using Fn = Fn_SwipeCamera; };
    ::System::Void SwipeCamera(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SWIPECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SWIPECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwipeSpeed = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SwipeSpeed { static constexpr ::std::uintptr_t rva = 0xEC30C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwipeSpeed"; using Fn = Fn_m_SwipeSpeed; };
    ::UnityEngine::Vector2 m_SwipeSpeed(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SWIPESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SWIPESPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FrustumRect = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_FrustumRect { static constexpr ::std::uintptr_t rva = 0xEC30F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FrustumRect"; using Fn = Fn_m_FrustumRect; };
    ::UnityEngine::Vector2 m_FrustumRect(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_FRUSTUMRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_FRUSTUMRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DampingCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DampingCamera { static constexpr ::std::uintptr_t rva = 0xEC310D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DampingCamera"; using Fn = Fn_DampingCamera; };
    ::System::Boolean DampingCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_DAMPINGCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_DAMPINGCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FocusCamera = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_FocusCamera { static constexpr ::std::uintptr_t rva = 0xEC315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusCamera"; using Fn = Fn_FocusCamera; };
    ::System::Void FocusCamera(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_FOCUSCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_FOCUSCAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FocusCamera_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_FocusCamera_2 { static constexpr ::std::uintptr_t rva = 0xEC31660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusCamera"; using Fn = Fn_FocusCamera_2; };
    ::System::Void FocusCamera_2(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_FOCUSCAMERA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_FOCUSCAMERA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SafeFrame = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SafeFrame { static constexpr ::std::uintptr_t rva = 0xEC31510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeFrame"; using Fn = Fn_SafeFrame; };
    ::System::Single SafeFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SAFEFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SAFEFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverCameraHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverCameraHard { static constexpr ::std::uintptr_t rva = 0xEC31810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverCameraHard"; using Fn = Fn_RecoverCameraHard; };
    ::System::Boolean RecoverCameraHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_RECOVERCAMERAHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_RECOVERCAMERAHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverCameraSoft = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverCameraSoft { static constexpr ::std::uintptr_t rva = 0xEC31C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverCameraSoft"; using Fn = Fn_RecoverCameraSoft; };
    ::System::Boolean RecoverCameraSoft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_RECOVERCAMERASOFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_RECOVERCAMERASOFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ZoomRecoverCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ZoomRecoverCamera { static constexpr ::std::uintptr_t rva = 0xEC32000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZoomRecoverCamera"; using Fn = Fn_ZoomRecoverCamera; };
    ::System::Boolean ZoomRecoverCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ZOOMRECOVERCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ZOOMRECOVERCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ZoomCameraBase = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ZoomCameraBase { static constexpr ::std::uintptr_t rva = 0xEC321F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZoomCameraBase"; using Fn = Fn_ZoomCameraBase; };
    ::System::Void ZoomCameraBase(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ZOOMCAMERABASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ZOOMCAMERABASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetZoomSpeedByPointerPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetZoomSpeedByPointerPosition { static constexpr ::std::uintptr_t rva = 0xEC323F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetZoomSpeedByPointerPosition"; using Fn = Fn_m_GetZoomSpeedByPointerPosition; };
    ::UnityEngine::Vector3 m_GetZoomSpeedByPointerPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETZOOMSPEEDBYPOINTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETZOOMSPEEDBYPOINTERPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ZoomCamera = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ZoomCamera { static constexpr ::std::uintptr_t rva = 0xEC32830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZoomCamera"; using Fn = Fn_ZoomCamera; };
    ::System::Void ZoomCamera(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ZOOMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ZOOMCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ZoomDampingCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ZoomDampingCamera { static constexpr ::std::uintptr_t rva = 0xEC32B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZoomDampingCamera"; using Fn = Fn_ZoomDampingCamera; };
    ::System::Boolean ZoomDampingCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ZOOMDAMPINGCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ZOOMDAMPINGCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScreenLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetScreenLength { static constexpr ::std::uintptr_t rva = 0xEC31030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenLength"; using Fn = Fn_GetScreenLength; };
    ::System::Single GetScreenLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETSCREENLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETSCREENLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCameraPivot = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraPivot { static constexpr ::std::uintptr_t rva = 0xEC32B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraPivot"; using Fn = Fn_GetCameraPivot; };
    ::UnityEngine::Vector3 GetCameraPivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAPIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAPIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCameraSpeed = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraSpeed { static constexpr ::std::uintptr_t rva = 0xEC32BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraSpeed"; using Fn = Fn_GetCameraSpeed; };
    ::UnityEngine::Vector3 GetCameraSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERASPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERASPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraSpeed = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCameraSpeed { static constexpr ::std::uintptr_t rva = 0xEC32C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraSpeed"; using Fn = Fn_SetCameraSpeed; };
    ::System::Void SetCameraSpeed(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERASPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERASPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraZoomSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCameraZoomSpeed { static constexpr ::std::uintptr_t rva = 0xEC32CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraZoomSpeed"; using Fn = Fn_SetCameraZoomSpeed; };
    ::System::Void SetCameraZoomSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAZOOMSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAZOOMSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetZoomRange = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetZoomRange { static constexpr ::std::uintptr_t rva = 0xEC32D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZoomRange"; using Fn = Fn_SetZoomRange; };
    ::System::Void SetZoomRange(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETZOOMRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETZOOMRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCameraPivot = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCameraPivot { static constexpr ::std::uintptr_t rva = 0xEC31C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraPivot"; using Fn = Fn_SetCameraPivot; };
    ::System::Void SetCameraPivot(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAPIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraOriginPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCameraOriginPos { static constexpr ::std::uintptr_t rva = 0xEC32DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraOriginPos"; using Fn = Fn_SetCameraOriginPos; };
    ::System::Void SetCameraOriginPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETCAMERAORIGINPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETCAMERAORIGINPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraOriginPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraOriginPos { static constexpr ::std::uintptr_t rva = 0xEC32E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraOriginPos"; using Fn = Fn_GetCameraOriginPos; };
    ::UnityEngine::Vector3 GetCameraOriginPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERAORIGINPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERAORIGINPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanvasPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanvasPos { static constexpr ::std::uintptr_t rva = 0xEC32E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanvasPos"; using Fn = Fn_GetCanvasPos; };
    ::UnityEngine::Vector3 GetCanvasPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCANVASPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCANVASPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraDistance { static constexpr ::std::uintptr_t rva = 0xEC327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraDistance"; using Fn = Fn_GetCameraDistance; };
    ::System::Single GetCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_GETCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_GETCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLockXY = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLockXY { static constexpr ::std::uintptr_t rva = 0xEC32F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockXY"; using Fn = Fn_SetLockXY; };
    ::System::Void SetLockXY(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETLOCKXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETLOCKXY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLockX = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLockX { static constexpr ::std::uintptr_t rva = 0xEC32FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockX"; using Fn = Fn_IsLockX; };
    ::System::Boolean IsLockX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ISLOCKX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ISLOCKX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLockY = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLockY { static constexpr ::std::uintptr_t rva = 0xEC32FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockY"; using Fn = Fn_IsLockY; };
    ::System::Boolean IsLockY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_ISLOCKY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_ISLOCKY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBorderRecvSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBorderRecvSpeed { static constexpr ::std::uintptr_t rva = 0xEC33020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBorderRecvSpeed"; using Fn = Fn_SetBorderRecvSpeed; };
    ::System::Void SetBorderRecvSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETBORDERRECVSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETBORDERRECVSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSwipeEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSwipeEnable { static constexpr ::std::uintptr_t rva = 0xEC33080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwipeEnable"; using Fn = Fn_SetSwipeEnable; };
    ::System::Void SetSwipeEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETSWIPEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETSWIPEENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetZoomEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetZoomEnable { static constexpr ::std::uintptr_t rva = 0xEC330D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZoomEnable"; using Fn = Fn_SetZoomEnable; };
    ::System::Void SetZoomEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETZOOMENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETZOOMENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnableNavigator = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableNavigator { static constexpr ::std::uintptr_t rva = 0xEC33120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableNavigator"; using Fn = Fn_SetEnableNavigator; };
    ::System::Void SetEnableNavigator(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_SETENABLENAVIGATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_SETENABLENAVIGATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoExUICamera) == 0x1A8, "MonoExUICamera size mismatch");
static_assert(offsetof(MonoExUICamera, _canvas) == 0x18, "MonoExUICamera._canvas offset mismatch");
static_assert(offsetof(MonoExUICamera, _panel_0) == 0x20, "MonoExUICamera._panel_0 offset mismatch");
static_assert(offsetof(MonoExUICamera, m_DragGOInsteadOfCamera) == 0x28, "MonoExUICamera.m_DragGOInsteadOfCamera offset mismatch");
static_assert(offsetof(MonoExUICamera, m_DragGOList) == 0x30, "MonoExUICamera.m_DragGOList offset mismatch");
static_assert(offsetof(MonoExUICamera, m_LockY) == 0x38, "MonoExUICamera.m_LockY offset mismatch");
static_assert(offsetof(MonoExUICamera, m_LockX) == 0x39, "MonoExUICamera.m_LockX offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_origin_pos) == 0x3C, "MonoExUICamera._camera_origin_pos offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_left_margin) == 0x48, "MonoExUICamera._canvas_left_margin offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_right_margin) == 0x4C, "MonoExUICamera._canvas_right_margin offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_bottom_margin) == 0x50, "MonoExUICamera._canvas_bottom_margin offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_top_margin) == 0x54, "MonoExUICamera._canvas_top_margin offset mismatch");
static_assert(offsetof(MonoExUICamera, _damping_ratio) == 0x58, "MonoExUICamera._damping_ratio offset mismatch");
static_assert(offsetof(MonoExUICamera, _damping_in_recover_ratio) == 0x5C, "MonoExUICamera._damping_in_recover_ratio offset mismatch");
static_assert(offsetof(MonoExUICamera, _damping_in_recover_stop_threshold) == 0x60, "MonoExUICamera._damping_in_recover_stop_threshold offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_recover_speed) == 0x64, "MonoExUICamera._camera_recover_speed offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_recover_time) == 0x68, "MonoExUICamera._camera_recover_time offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_recover_stop_speed) == 0x6C, "MonoExUICamera._camera_recover_stop_speed offset mismatch");
static_assert(offsetof(MonoExUICamera, _enable_zoom) == 0x70, "MonoExUICamera._enable_zoom offset mismatch");
static_assert(offsetof(MonoExUICamera, _zoom_on_pointer_position) == 0x71, "MonoExUICamera._zoom_on_pointer_position offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_zoom_min_outer) == 0x74, "MonoExUICamera._camera_zoom_min_outer offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_zoom_min_inner) == 0x78, "MonoExUICamera._camera_zoom_min_inner offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_zoom_max_inner) == 0x7C, "MonoExUICamera._camera_zoom_max_inner offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_zoom_max_outer) == 0x80, "MonoExUICamera._camera_zoom_max_outer offset mismatch");
static_assert(offsetof(MonoExUICamera, _swipe_reference_speed_ratio) == 0x84, "MonoExUICamera._swipe_reference_speed_ratio offset mismatch");
static_assert(offsetof(MonoExUICamera, _swipe_hard_follow) == 0x88, "MonoExUICamera._swipe_hard_follow offset mismatch");
static_assert(offsetof(MonoExUICamera, _pinch_speed_ratio) == 0x8C, "MonoExUICamera._pinch_speed_ratio offset mismatch");
static_assert(offsetof(MonoExUICamera, _pinch_speed_limit) == 0x90, "MonoExUICamera._pinch_speed_limit offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_zoomin_recover_speed) == 0x94, "MonoExUICamera._camera_zoomin_recover_speed offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera_zoomout_recover_speed) == 0x98, "MonoExUICamera._camera_zoomout_recover_speed offset mismatch");
static_assert(offsetof(MonoExUICamera, _zoom_recover_stop_threshold) == 0x9C, "MonoExUICamera._zoom_recover_stop_threshold offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvasRect) == 0xA0, "MonoExUICamera._canvasRect offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_width_worldspace) == 0xA8, "MonoExUICamera._canvas_width_worldspace offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_height_worldspace) == 0xAC, "MonoExUICamera._canvas_height_worldspace offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_corners) == 0xB0, "MonoExUICamera._canvas_corners offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_inner_rect) == 0xB8, "MonoExUICamera._canvas_inner_rect offset mismatch");
static_assert(offsetof(MonoExUICamera, _canvas_outter_rect) == 0xC8, "MonoExUICamera._canvas_outter_rect offset mismatch");
static_assert(offsetof(MonoExUICamera, _currentState) == 0xD8, "MonoExUICamera._currentState offset mismatch");
static_assert(offsetof(MonoExUICamera, _idleState) == 0xE0, "MonoExUICamera._idleState offset mismatch");
static_assert(offsetof(MonoExUICamera, _swipeState) == 0xE8, "MonoExUICamera._swipeState offset mismatch");
static_assert(offsetof(MonoExUICamera, _dampingState) == 0xF0, "MonoExUICamera._dampingState offset mismatch");
static_assert(offsetof(MonoExUICamera, _recoverState) == 0xF8, "MonoExUICamera._recoverState offset mismatch");
static_assert(offsetof(MonoExUICamera, _zoomRecoverState) == 0x100, "MonoExUICamera._zoomRecoverState offset mismatch");
static_assert(offsetof(MonoExUICamera, _zoomDampingState) == 0x108, "MonoExUICamera._zoomDampingState offset mismatch");
static_assert(offsetof(MonoExUICamera, _focusState) == 0x110, "MonoExUICamera._focusState offset mismatch");
static_assert(offsetof(MonoExUICamera, _stateDict) == 0x118, "MonoExUICamera._stateDict offset mismatch");
static_assert(offsetof(MonoExUICamera, _camera) == 0x120, "MonoExUICamera._camera offset mismatch");
static_assert(offsetof(MonoExUICamera, _v_camera_pivot) == 0x128, "MonoExUICamera._v_camera_pivot offset mismatch");
static_assert(offsetof(MonoExUICamera, _drag_go_pos_offset) == 0x134, "MonoExUICamera._drag_go_pos_offset offset mismatch");
static_assert(offsetof(MonoExUICamera, _z_swipe_reference) == 0x140, "MonoExUICamera._z_swipe_reference offset mismatch");
static_assert(offsetof(MonoExUICamera, _zoom_z_speed) == 0x144, "MonoExUICamera._zoom_z_speed offset mismatch");
static_assert(offsetof(MonoExUICamera, _recoverSpeed) == 0x148, "MonoExUICamera._recoverSpeed offset mismatch");
static_assert(offsetof(MonoExUICamera, _moveSpeed) == 0x154, "MonoExUICamera._moveSpeed offset mismatch");
static_assert(offsetof(MonoExUICamera, _innerMoveSpeed) == 0x160, "MonoExUICamera._innerMoveSpeed offset mismatch");
static_assert(offsetof(MonoExUICamera, _outInfo) == 0x170, "MonoExUICamera._outInfo offset mismatch");
static_assert(offsetof(MonoExUICamera, _enable_swipe) == 0x178, "MonoExUICamera._enable_swipe offset mismatch");
static_assert(offsetof(MonoExUICamera, _gyroMgr) == 0x180, "MonoExUICamera._gyroMgr offset mismatch");
static_assert(offsetof(MonoExUICamera, _inputProvider) == 0x188, "MonoExUICamera._inputProvider offset mismatch");
static_assert(offsetof(MonoExUICamera, allowCameraAnimation) == 0x190, "MonoExUICamera.allowCameraAnimation offset mismatch");
static_assert(offsetof(MonoExUICamera, ownContext) == 0x198, "MonoExUICamera.ownContext offset mismatch");
static_assert(offsetof(MonoExUICamera, _zoomRange) == 0x1A0, "MonoExUICamera._zoomRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
