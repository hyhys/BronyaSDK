#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurveChangedArgs__ChangeTypeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__EventModeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__ForceChangedEventModeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__Mode2DEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__PointsModeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__SnapAxisEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__SnapTypeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/QueryTriggerInteraction.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D4730)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4D47C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x1E4C4E70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x1E4B23C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x1E4B3890)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADD_BEFORECHANGE_OFFSET UNITYSDK_OFFSET(0x1E4C4E80)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REMOVE_BEFORECHANGE_OFFSET UNITYSDK_OFFSET(0x1E4C4F00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x1E4B4F00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4A8FA0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x1E4C4F80)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FIELDSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4C4F90)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0x1E4C4FB0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_CLOSED_OFFSET UNITYSDK_OFFSET(0x1E4C4FC0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTSMODE_OFFSET UNITYSDK_OFFSET(0x1E4C5560)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_POINTSMODE_OFFSET UNITYSDK_OFFSET(0x1E4C5570)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_MODE2D_OFFSET UNITYSDK_OFFSET(0x1E4C6650)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_MODE2D_OFFSET UNITYSDK_OFFSET(0x1E4C6660)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_MODE2DON_OFFSET UNITYSDK_OFFSET(0x1E4BA800)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTYPE_OFFSET UNITYSDK_OFFSET(0x1E4C6880)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTYPE_OFFSET UNITYSDK_OFFSET(0x1E4C6890)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPAXIS_OFFSET UNITYSDK_OFFSET(0x1E4C6B30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPAXIS_OFFSET UNITYSDK_OFFSET(0x1E4C6B40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4C6D00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4C6D10)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTRIGGERINTERACTION_OFFSET UNITYSDK_OFFSET(0x1E4C6F20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTRIGGERINTERACTION_OFFSET UNITYSDK_OFFSET(0x1E4C6F30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTOBACKFACES_OFFSET UNITYSDK_OFFSET(0x1E4C70F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTOBACKFACES_OFFSET UNITYSDK_OFFSET(0x1E4C7100)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1E4C72C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1E4C72D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPMONITORING_OFFSET UNITYSDK_OFFSET(0x1E4C7490)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPMONITORING_OFFSET UNITYSDK_OFFSET(0x1E4C74A0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FORCECHANGEDEVENTMODE_OFFSET UNITYSDK_OFFSET(0x1E4C7650)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_FORCECHANGEDEVENTMODE_OFFSET UNITYSDK_OFFSET(0x1E4C7660)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_TRACECHANGES_OFFSET UNITYSDK_OFFSET(0x1E4C7810)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_TRACECHANGES_OFFSET UNITYSDK_OFFSET(0x1E4C7820)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SUPRESSEVENTS_OFFSET UNITYSDK_OFFSET(0x1E4C7830)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SUPRESSEVENTS_OFFSET UNITYSDK_OFFSET(0x1E4C7840)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_USEEVENTSARGS_OFFSET UNITYSDK_OFFSET(0x1E4C7870)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_USEEVENTSARGS_OFFSET UNITYSDK_OFFSET(0x1E4C7880)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_EVENTMODE_OFFSET UNITYSDK_OFFSET(0x1E4C7890)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_EVENTMODE_OFFSET UNITYSDK_OFFSET(0x1E4C78A0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_IMMEDIATECHANGEEVENTS_OFFSET UNITYSDK_OFFSET(0x1E4C78B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_IMMEDIATECHANGEEVENTS_OFFSET UNITYSDK_OFFSET(0x1E4C78C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_CHANGELIST_OFFSET UNITYSDK_OFFSET(0x1E4C78D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1E4C7940)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMWORLDPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x1E4C7A50)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x1E4C7BB0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMLOCALPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x1E4C7C40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E4C7CE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E4C7FF0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET UNITYSDK_OFFSET(0x1E4C8100)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET_2 UNITYSDK_OFFSET(0x1E4C85C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET UNITYSDK_OFFSET(0x1E4C85D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET_2 UNITYSDK_OFFSET(0x1E4C8DE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET UNITYSDK_OFFSET(0x1E4C8E00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_2 UNITYSDK_OFFSET(0x1E4C90B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_3 UNITYSDK_OFFSET(0x1E4C90C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SWAP_OFFSET UNITYSDK_OFFSET(0x1E4C9CB0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REVERSE_OFFSET UNITYSDK_OFFSET(0x1E4CA7C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E4AA370)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E4CC360)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELD_OFFSET UNITYSDK_OFFSET(0x1E4CC5F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4CC9E0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOF_OFFSET_2 UNITYSDK_OFFSET(0x1E4CCEA0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1E4CCF70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_HASFIELD_OFFSET UNITYSDK_OFFSET(0x1E4CD050)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOFFIELDVALUE_OFFSET UNITYSDK_OFFSET(0x1E4CD130)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATEUPDATEFIELDSVALUESINDEXES_OFFSET UNITYSDK_OFFSET(0x1E4CD200)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET UNITYSDK_OFFSET(0x1E4C6670)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET_2 UNITYSDK_OFFSET(0x1E4CDBB0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET_3 UNITYSDK_OFFSET(0x1E4CE1C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET UNITYSDK_OFFSET(0x1E4C6A50)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET_2 UNITYSDK_OFFSET(0x1E4CE240)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET_3 UNITYSDK_OFFSET(0x1E4CE470)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SNAPIT_OFFSET UNITYSDK_OFFSET(0x1E4CEF70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TRANSACTION_OFFSET UNITYSDK_OFFSET(0x1E4CD830)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_TRANSACTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x1E4CF200)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIREBEFORECHANGE_OFFSET UNITYSDK_OFFSET(0x1E4C5150)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIRECHANGE_OFFSET UNITYSDK_OFFSET(0x1E4C52B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_START_OFFSET UNITYSDK_OFFSET(0x1E4CF2E0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4CF2F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4CFA00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4CFA40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOWORLD_OFFSET UNITYSDK_OFFSET(0x1E4CFAB0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOLOCALDIRECTION_OFFSET UNITYSDK_OFFSET(0x1E4CFB20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOWORLDDIRECTION_OFFSET UNITYSDK_OFFSET(0x1E4CFB90)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FOREACH_OFFSET UNITYSDK_OFFSET(0x1E4CFC00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SETPOINTSNAMES_OFFSET UNITYSDK_OFFSET(0x1E4CA300)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4CFD50)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ISGOMODE_OFFSET UNITYSDK_OFFSET(0x1E4CA2F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATETRANSFORMFORPOINTADDED_OFFSET UNITYSDK_OFFSET(0x1E4CFE00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATETRANSFORMFORPOINTREMOVED_OFFSET UNITYSDK_OFFSET(0x1E4CFF30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET_3 UNITYSDK_OFFSET(0x1E4C8130)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GETFIELDSVALUES_OFFSET UNITYSDK_OFFSET(0x1E4CC090)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SETFIELDSVALUES_OFFSET UNITYSDK_OFFSET(0x1E4CC1F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET_3 UNITYSDK_OFFSET(0x1E4C8610)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_4 UNITYSDK_OFFSET(0x1E4C8E20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_5 UNITYSDK_OFFSET(0x1E4C90D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTPOINTS_OFFSET UNITYSDK_OFFSET(0x1E4C5590)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E4CFFD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTINLINETOGO_OFFSET UNITYSDK_OFFSET(0x1E4D20C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTGOTOINLINE_OFFSET UNITYSDK_OFFSET(0x1E4D2280)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIREFINALEVENT_OFFSET UNITYSDK_OFFSET(0x1E4CF360)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELDS_OFFSET UNITYSDK_OFFSET(0x1E4D1FE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELD_OFFSET_2 UNITYSDK_OFFSET(0x1E4CC600)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETEFIELD_OFFSET_2 UNITYSDK_OFFSET(0x1E4CC9F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CACHEPOINTSWITHTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1E4CA510)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DESTROYIT_OFFSET UNITYSDK_OFFSET(0x1E4C7FE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_B_169_0_OFFSET UNITYSDK_OFFSET(0x1E4D4890)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37574u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x18u;
    static constexpr ::std::size_t kField_Changed = 0x20u;
    static constexpr ::std::size_t kField_BeforeChange = 0x28u;
    static constexpr ::std::size_t kField_mode2D = 0x30u;
    static constexpr ::std::size_t kField_closed = 0x34u;
    static constexpr ::std::size_t kField_points = 0x38u;
    static constexpr ::std::size_t kField_pointsComponents = 0x40u;
    static constexpr ::std::size_t kField_pointsGameObjects = 0x48u;
    static constexpr ::std::size_t kField_fields = 0x50u;
    static constexpr ::std::size_t kField_snapType = 0x58u;
    static constexpr ::std::size_t kField_snapAxis = 0x5Cu;
    static constexpr ::std::size_t kField_snapDistance = 0x60u;
    static constexpr ::std::size_t kField_snapLayerMask = 0x64u;
    static constexpr ::std::size_t kField_snapTriggerInteraction = 0x68u;
    static constexpr ::std::size_t kField_snapToBackFaces = 0x6Cu;
    static constexpr ::std::size_t kField_snapMonitoring = 0x6Du;
    static constexpr ::std::size_t kField_eventMode = 0x70u;
    static constexpr ::std::size_t kField_pointsMode = 0x74u;
    static constexpr ::std::size_t kField_forceChangedEventMode = 0x78u;
    static constexpr ::std::size_t kField_transactionLevel = 0x7Cu;
    static constexpr ::std::size_t kField_changeList = 0x80u;
    static constexpr ::std::size_t kField_fieldsTree = 0x88u;
    static constexpr ::std::size_t kField_changed = 0x90u;
    static constexpr ::std::size_t kField_immediateChangeEvents = 0x91u;
    static constexpr ::std::size_t kField_eventModeOld = 0x94u;
    static constexpr ::std::size_t kField_lastEventType = 0x98u;
    static constexpr ::std::size_t kField_lastEventMessage = 0xA0u;
    static constexpr ::std::size_t kField_pointsWithTransforms = 0xA8u;
    static constexpr ::std::size_t kField_m_UseEventsArgs_k_u_BackingField = 0xB0u;
    static constexpr ::std::uint32_t kStatic_pointArray = 0x42700u;
    static constexpr ::std::uint32_t kStatic_raycastHitArray = 0x42708u;
    static constexpr ::std::uint32_t kStatic_pointsIndexesList = 0x42710u;
    static constexpr ::std::uint32_t kStatic_pointsList = 0x42718u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4D4730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4D47C0u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x1E4C4E70u;
    static constexpr ::std::uintptr_t kRva_add_Changed = 0x1E4B23C0u;
    static constexpr ::std::uintptr_t kRva_remove_Changed = 0x1E4B3890u;
    static constexpr ::std::uintptr_t kRva_add_BeforeChange = 0x1E4C4E80u;
    static constexpr ::std::uintptr_t kRva_remove_BeforeChange = 0x1E4C4F00u;
    static constexpr ::std::uintptr_t kRva_get_Points = 0x1E4B4F00u;
    static constexpr ::std::uintptr_t kRva_get_PointsCount = 0x1E4A8FA0u;
    static constexpr ::std::uintptr_t kRva_get_Fields = 0x1E4C4F80u;
    static constexpr ::std::uintptr_t kRva_get_FieldsCount = 0x1E4C4F90u;
    static constexpr ::std::uintptr_t kRva_get_Closed = 0x1E4C4FB0u;
    static constexpr ::std::uintptr_t kRva_set_Closed = 0x1E4C4FC0u;
    static constexpr ::std::uintptr_t kRva_get_PointsMode = 0x1E4C5560u;
    static constexpr ::std::uintptr_t kRva_set_PointsMode = 0x1E4C5570u;
    static constexpr ::std::uintptr_t kRva_get_Mode2D = 0x1E4C6650u;
    static constexpr ::std::uintptr_t kRva_set_Mode2D = 0x1E4C6660u;
    static constexpr ::std::uintptr_t kRva_get_Mode2DOn = 0x1E4BA800u;
    static constexpr ::std::uintptr_t kRva_get_SnapType = 0x1E4C6880u;
    static constexpr ::std::uintptr_t kRva_set_SnapType = 0x1E4C6890u;
    static constexpr ::std::uintptr_t kRva_get_SnapAxis = 0x1E4C6B30u;
    static constexpr ::std::uintptr_t kRva_set_SnapAxis = 0x1E4C6B40u;
    static constexpr ::std::uintptr_t kRva_get_SnapDistance = 0x1E4C6D00u;
    static constexpr ::std::uintptr_t kRva_set_SnapDistance = 0x1E4C6D10u;
    static constexpr ::std::uintptr_t kRva_get_SnapTriggerInteraction = 0x1E4C6F20u;
    static constexpr ::std::uintptr_t kRva_set_SnapTriggerInteraction = 0x1E4C6F30u;
    static constexpr ::std::uintptr_t kRva_get_SnapToBackFaces = 0x1E4C70F0u;
    static constexpr ::std::uintptr_t kRva_set_SnapToBackFaces = 0x1E4C7100u;
    static constexpr ::std::uintptr_t kRva_get_SnapLayerMask = 0x1E4C72C0u;
    static constexpr ::std::uintptr_t kRva_set_SnapLayerMask = 0x1E4C72D0u;
    static constexpr ::std::uintptr_t kRva_get_SnapMonitoring = 0x1E4C7490u;
    static constexpr ::std::uintptr_t kRva_set_SnapMonitoring = 0x1E4C74A0u;
    static constexpr ::std::uintptr_t kRva_get_ForceChangedEventMode = 0x1E4C7650u;
    static constexpr ::std::uintptr_t kRva_set_ForceChangedEventMode = 0x1E4C7660u;
    static constexpr ::std::uintptr_t kRva_get_TraceChanges = 0x1E4C7810u;
    static constexpr ::std::uintptr_t kRva_set_TraceChanges = 0x1E4C7820u;
    static constexpr ::std::uintptr_t kRva_get_SupressEvents = 0x1E4C7830u;
    static constexpr ::std::uintptr_t kRva_set_SupressEvents = 0x1E4C7840u;
    static constexpr ::std::uintptr_t kRva_get_UseEventsArgs = 0x1E4C7870u;
    static constexpr ::std::uintptr_t kRva_set_UseEventsArgs = 0x1E4C7880u;
    static constexpr ::std::uintptr_t kRva_get_EventMode = 0x1E4C7890u;
    static constexpr ::std::uintptr_t kRva_set_EventMode = 0x1E4C78A0u;
    static constexpr ::std::uintptr_t kRva_get_ImmediateChangeEvents = 0x1E4C78B0u;
    static constexpr ::std::uintptr_t kRva_set_ImmediateChangeEvents = 0x1E4C78C0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeList = 0x1E4C78D0u;
    static constexpr ::std::uintptr_t kRva_CreatePointFromWorldPosition = 0x1E4C7940u;
    static constexpr ::std::uintptr_t kRva_CreatePointFromWorldPosition_2 = 0x1E4C7A50u;
    static constexpr ::std::uintptr_t kRva_CreatePointFromLocalPosition = 0x1E4C7BB0u;
    static constexpr ::std::uintptr_t kRva_CreatePointFromLocalPosition_2 = 0x1E4C7C40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E4C7CE0u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x1E4C7FF0u;
    static constexpr ::std::uintptr_t kRva_AddPoint = 0x1E4C8100u;
    static constexpr ::std::uintptr_t kRva_AddPoint_2 = 0x1E4C85C0u;
    static constexpr ::std::uintptr_t kRva_AddPoints = 0x1E4C85D0u;
    static constexpr ::std::uintptr_t kRva_AddPoints_2 = 0x1E4C8DE0u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x1E4C8E00u;
    static constexpr ::std::uintptr_t kRva_Delete_2 = 0x1E4C90B0u;
    static constexpr ::std::uintptr_t kRva_Delete_3 = 0x1E4C90C0u;
    static constexpr ::std::uintptr_t kRva_Swap = 0x1E4C9CB0u;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x1E4CA7C0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E4AA370u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E4CC360u;
    static constexpr ::std::uintptr_t kRva_AddField = 0x1E4CC5F0u;
    static constexpr ::std::uintptr_t kRva_DeleteField = 0x1E4CC9E0u;
    static constexpr ::std::uintptr_t kRva_IndexOf_2 = 0x1E4CCEA0u;
    static constexpr ::std::uintptr_t kRva_GetField = 0x1E4CCF70u;
    static constexpr ::std::uintptr_t kRva_HasField = 0x1E4CD050u;
    static constexpr ::std::uintptr_t kRva_IndexOfFieldValue = 0x1E4CD130u;
    static constexpr ::std::uintptr_t kRva_PrivateUpdateFieldsValuesIndexes = 0x1E4CD200u;
    static constexpr ::std::uintptr_t kRva_Apply2D = 0x1E4C6670u;
    static constexpr ::std::uintptr_t kRva_Apply2D_2 = 0x1E4CDBB0u;
    static constexpr int kSlot_Apply2D_2 = 4;
    static constexpr ::std::uintptr_t kRva_Apply2D_3 = 0x1E4CE1C0u;
    static constexpr int kSlot_Apply2D_3 = 5;
    static constexpr ::std::uintptr_t kRva_ApplySnapping = 0x1E4C6A50u;
    static constexpr ::std::uintptr_t kRva_ApplySnapping_2 = 0x1E4CE240u;
    static constexpr ::std::uintptr_t kRva_ApplySnapping_3 = 0x1E4CE470u;
    static constexpr ::std::uintptr_t kRva_SnapIt = 0x1E4CEF70u;
    static constexpr ::std::uintptr_t kRva_Transaction = 0x1E4CD830u;
    static constexpr ::std::uintptr_t kRva_get_TransactionLevel = 0x1E4CF200u;
    static constexpr ::std::uintptr_t kRva_FireBeforeChange = 0x1E4C5150u;
    static constexpr ::std::uintptr_t kRva_FireChange = 0x1E4C52B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4CF2E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4CF2F0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1E4CFA00u;
    static constexpr ::std::uintptr_t kRva_ToLocal = 0x1E4CFA40u;
    static constexpr ::std::uintptr_t kRva_ToWorld = 0x1E4CFAB0u;
    static constexpr ::std::uintptr_t kRva_ToLocalDirection = 0x1E4CFB20u;
    static constexpr ::std::uintptr_t kRva_ToWorldDirection = 0x1E4CFB90u;
    static constexpr ::std::uintptr_t kRva_ForEach = 0x1E4CFC00u;
    static constexpr ::std::uintptr_t kRva_SetPointsNames = 0x1E4CA300u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4CFD50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IsGoMode = 0x1E4CA2F0u;
    static constexpr ::std::uintptr_t kRva_PrivateTransformForPointAdded = 0x1E4CFE00u;
    static constexpr ::std::uintptr_t kRva_PrivateTransformForPointRemoved = 0x1E4CFF30u;
    static constexpr ::std::uintptr_t kRva_AddPoint_3 = 0x1E4C8130u;
    static constexpr ::std::uintptr_t kRva_GetFieldsValues = 0x1E4CC090u;
    static constexpr ::std::uintptr_t kRva_SetFieldsValues = 0x1E4CC1F0u;
    static constexpr ::std::uintptr_t kRva_AddPoints_3 = 0x1E4C8610u;
    static constexpr ::std::uintptr_t kRva_Delete_4 = 0x1E4C8E20u;
    static constexpr ::std::uintptr_t kRva_Delete_5 = 0x1E4C90D0u;
    static constexpr ::std::uintptr_t kRva_ConvertPoints = 0x1E4C5590u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E4CFFD0u;
    static constexpr ::std::uintptr_t kRva_ConvertInlineToGo = 0x1E4D20C0u;
    static constexpr ::std::uintptr_t kRva_ConvertGoToInline = 0x1E4D2280u;
    static constexpr ::std::uintptr_t kRva_FireFinalEvent = 0x1E4CF360u;
    static constexpr ::std::uintptr_t kRva_AddFields = 0x1E4D1FE0u;
    static constexpr ::std::uintptr_t kRva_AddField_2 = 0x1E4CC600u;
    static constexpr ::std::uintptr_t kRva_DeleteField_2 = 0x1E4CC9F0u;
    static constexpr ::std::uintptr_t kRva_CachePointsWithTransforms = 0x1E4CA510u;
    static constexpr ::std::uintptr_t kRva_DestroyIt = 0x1E4C7FE0u;
    static constexpr ::std::uintptr_t kRva_m_Apply2D_b_u_169_0 = 0x1E4D4890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurve_TypeDefinitionIndex = 37574u;
#pragma pack(push, 1)
class BGCurve : public ::UnityEngine::MonoBehaviour {
public:
    using Mode2DEnum = ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum;
    using SnapTypeEnum = ::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum;
    using SnapAxisEnum = ::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum;
    using EventModeEnum = ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum;
    using ForceChangedEventModeEnum = ::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum;
    using PointsModeEnum = ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum;
    using IterationCallback = ::BansheeGz::BGSpline::Curve::BGCurve__IterationCallback;
    using FieldsTree = ::BansheeGz::BGSpline::Curve::BGCurve__FieldsTree;
    ::BansheeGz::BGSpline::Curve::BGCurveSettings* settings; // 0x18
    ::Il2CppObject* Changed; // 0x20
    ::Il2CppObject* BeforeChange; // 0x28
    ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum mode2D; // 0x30
    ::System::Boolean closed; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>* points; // 0x38
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointComponent*>* pointsComponents; // 0x40
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointGO*>* pointsGameObjects; // 0x48
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>* fields; // 0x50
    ::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum snapType; // 0x58
    ::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum snapAxis; // 0x5C
    ::System::Single snapDistance; // 0x60
    ::UnityEngine::LayerMask snapLayerMask; // 0x64
    ::UnityEngine::QueryTriggerInteraction snapTriggerInteraction; // 0x68
    ::System::Boolean snapToBackFaces; // 0x6C
    ::System::Boolean snapMonitoring; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum eventMode; // 0x70
    ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum pointsMode; // 0x74
    ::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum forceChangedEventMode; // 0x78
    ::System::Int32 transactionLevel; // 0x7C
    ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*>* changeList; // 0x80
    ::BansheeGz::BGSpline::Curve::BGCurve__FieldsTree* fieldsTree; // 0x88
    ::System::Boolean changed; // 0x90
    ::System::Boolean immediateChangeEvents; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum eventModeOld; // 0x94
    ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs__ChangeTypeEnum lastEventType; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::System::String* lastEventMessage; // 0xA0
    ::Il2CppList<::System::Int32>* pointsWithTransforms; // 0xA8
    ::System::Boolean m_UseEventsArgs_k_u_BackingField; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>** StaticGet_pointArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurve_TypeDefinitionIndex, 0x42700u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_raycastHitArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurve_TypeDefinitionIndex, 0x42708u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_pointsIndexesList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurve_TypeDefinitionIndex, 0x42710u));
    }
    [[nodiscard]] static ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurvePointI*>** StaticGet_pointsList() noexcept {
        return reinterpret_cast<::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurvePointI*>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurve_TypeDefinitionIndex, 0x42718u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4D4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4D47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Settings = ::BansheeGz::BGSpline::Curve::BGCurveSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x1E4C4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::BansheeGz::BGSpline::Curve::BGCurveSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Changed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_Changed { static constexpr ::std::uintptr_t rva = 0x1E4B23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Changed"; using Fn = Fn_add_Changed; };
    ::System::Void add_Changed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADD_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADD_CHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Changed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_Changed { static constexpr ::std::uintptr_t rva = 0x1E4B3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Changed"; using Fn = Fn_remove_Changed; };
    ::System::Void remove_Changed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REMOVE_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REMOVE_CHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_BeforeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_BeforeChange { static constexpr ::std::uintptr_t rva = 0x1E4C4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BeforeChange"; using Fn = Fn_add_BeforeChange; };
    ::System::Void add_BeforeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADD_BEFORECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADD_BEFORECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BeforeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_BeforeChange { static constexpr ::std::uintptr_t rva = 0x1E4C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BeforeChange"; using Fn = Fn_remove_BeforeChange; };
    ::System::Void remove_BeforeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REMOVE_BEFORECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REMOVE_BEFORECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Points = ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Points { static constexpr ::std::uintptr_t rva = 0x1E4B4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Points"; using Fn = Fn_get_Points; };
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>* get_Points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointsCount { static constexpr ::std::uintptr_t rva = 0x1E4A8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointsCount"; using Fn = Fn_get_PointsCount; };
    ::System::Int32 get_PointsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fields = ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fields { static constexpr ::std::uintptr_t rva = 0x1E4C4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fields"; using Fn = Fn_get_Fields; };
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>* get_Fields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointField*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldsCount { static constexpr ::std::uintptr_t rva = 0x1E4C4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldsCount"; using Fn = Fn_get_FieldsCount; };
    ::System::Int32 get_FieldsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FIELDSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FIELDSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Closed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Closed { static constexpr ::std::uintptr_t rva = 0x1E4C4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Closed"; using Fn = Fn_get_Closed; };
    ::System::Boolean get_Closed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_CLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_CLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Closed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Closed { static constexpr ::std::uintptr_t rva = 0x1E4C4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Closed"; using Fn = Fn_set_Closed; };
    ::System::Void set_Closed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_CLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_CLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PointsMode = ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointsMode { static constexpr ::std::uintptr_t rva = 0x1E4C5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointsMode"; using Fn = Fn_get_PointsMode; };
    ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum get_PointsMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_POINTSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PointsMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*);
    struct Hook_set_PointsMode { static constexpr ::std::uintptr_t rva = 0x1E4C5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointsMode"; using Fn = Fn_set_PointsMode; };
    ::System::Void set_PointsMode(::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_POINTSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_POINTSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode2D = ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode2D { static constexpr ::std::uintptr_t rva = 0x1E4C6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode2D"; using Fn = Fn_get_Mode2D; };
    ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum get_Mode2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_MODE2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_MODE2D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode2D = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum, const ::MethodInfo*);
    struct Hook_set_Mode2D { static constexpr ::std::uintptr_t rva = 0x1E4C6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode2D"; using Fn = Fn_set_Mode2D; };
    ::System::Void set_Mode2D(::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_MODE2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_MODE2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode2DOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode2DOn { static constexpr ::std::uintptr_t rva = 0x1E4BA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode2DOn"; using Fn = Fn_get_Mode2DOn; };
    ::System::Boolean get_Mode2DOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_MODE2DON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_MODE2DON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SnapType = ::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapType { static constexpr ::std::uintptr_t rva = 0x1E4C6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapType"; using Fn = Fn_get_SnapType; };
    ::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum get_SnapType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapType = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum, const ::MethodInfo*);
    struct Hook_set_SnapType { static constexpr ::std::uintptr_t rva = 0x1E4C6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapType"; using Fn = Fn_set_SnapType; };
    ::System::Void set_SnapType(::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__SnapTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapAxis = ::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapAxis { static constexpr ::std::uintptr_t rva = 0x1E4C6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapAxis"; using Fn = Fn_get_SnapAxis; };
    ::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum get_SnapAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapAxis = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum, const ::MethodInfo*);
    struct Hook_set_SnapAxis { static constexpr ::std::uintptr_t rva = 0x1E4C6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapAxis"; using Fn = Fn_set_SnapAxis; };
    ::System::Void set_SnapAxis(::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__SnapAxisEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapDistance { static constexpr ::std::uintptr_t rva = 0x1E4C6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapDistance"; using Fn = Fn_get_SnapDistance; };
    ::System::Single get_SnapDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SnapDistance { static constexpr ::std::uintptr_t rva = 0x1E4C6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapDistance"; using Fn = Fn_set_SnapDistance; };
    ::System::Void set_SnapDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapTriggerInteraction = ::UnityEngine::QueryTriggerInteraction (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapTriggerInteraction { static constexpr ::std::uintptr_t rva = 0x1E4C6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapTriggerInteraction"; using Fn = Fn_get_SnapTriggerInteraction; };
    ::UnityEngine::QueryTriggerInteraction get_SnapTriggerInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTRIGGERINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::QueryTriggerInteraction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTRIGGERINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapTriggerInteraction = ::System::Void (*)(void*, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*);
    struct Hook_set_SnapTriggerInteraction { static constexpr ::std::uintptr_t rva = 0x1E4C6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapTriggerInteraction"; using Fn = Fn_set_SnapTriggerInteraction; };
    ::System::Void set_SnapTriggerInteraction(::UnityEngine::QueryTriggerInteraction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTRIGGERINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::QueryTriggerInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTRIGGERINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapToBackFaces = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapToBackFaces { static constexpr ::std::uintptr_t rva = 0x1E4C70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapToBackFaces"; using Fn = Fn_get_SnapToBackFaces; };
    ::System::Boolean get_SnapToBackFaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTOBACKFACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPTOBACKFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapToBackFaces = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SnapToBackFaces { static constexpr ::std::uintptr_t rva = 0x1E4C7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapToBackFaces"; using Fn = Fn_set_SnapToBackFaces; };
    ::System::Void set_SnapToBackFaces(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTOBACKFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPTOBACKFACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapLayerMask = ::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapLayerMask { static constexpr ::std::uintptr_t rva = 0x1E4C72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapLayerMask"; using Fn = Fn_get_SnapLayerMask; };
    ::UnityEngine::LayerMask get_SnapLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPLAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapLayerMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_set_SnapLayerMask { static constexpr ::std::uintptr_t rva = 0x1E4C72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapLayerMask"; using Fn = Fn_set_SnapLayerMask; };
    ::System::Void set_SnapLayerMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPLAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapMonitoring = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapMonitoring { static constexpr ::std::uintptr_t rva = 0x1E4C7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapMonitoring"; using Fn = Fn_get_SnapMonitoring; };
    ::System::Boolean get_SnapMonitoring(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPMONITORING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SNAPMONITORING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapMonitoring = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SnapMonitoring { static constexpr ::std::uintptr_t rva = 0x1E4C74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapMonitoring"; using Fn = Fn_set_SnapMonitoring; };
    ::System::Void set_SnapMonitoring(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPMONITORING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SNAPMONITORING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceChangedEventMode = ::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceChangedEventMode { static constexpr ::std::uintptr_t rva = 0x1E4C7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceChangedEventMode"; using Fn = Fn_get_ForceChangedEventMode; };
    ::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum get_ForceChangedEventMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FORCECHANGEDEVENTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_FORCECHANGEDEVENTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceChangedEventMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum, const ::MethodInfo*);
    struct Hook_set_ForceChangedEventMode { static constexpr ::std::uintptr_t rva = 0x1E4C7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceChangedEventMode"; using Fn = Fn_set_ForceChangedEventMode; };
    ::System::Void set_ForceChangedEventMode(::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_FORCECHANGEDEVENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__ForceChangedEventModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_FORCECHANGEDEVENTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceChanges = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceChanges { static constexpr ::std::uintptr_t rva = 0x1E4C7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceChanges"; using Fn = Fn_get_TraceChanges; };
    ::System::Boolean get_TraceChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_TRACECHANGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_TRACECHANGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceChanges = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TraceChanges { static constexpr ::std::uintptr_t rva = 0x1E4C7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceChanges"; using Fn = Fn_set_TraceChanges; };
    ::System::Void set_TraceChanges(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_TRACECHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_TRACECHANGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupressEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupressEvents { static constexpr ::std::uintptr_t rva = 0x1E4C7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupressEvents"; using Fn = Fn_get_SupressEvents; };
    ::System::Boolean get_SupressEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SUPRESSEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_SUPRESSEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupressEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SupressEvents { static constexpr ::std::uintptr_t rva = 0x1E4C7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupressEvents"; using Fn = Fn_set_SupressEvents; };
    ::System::Void set_SupressEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SUPRESSEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_SUPRESSEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseEventsArgs = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseEventsArgs { static constexpr ::std::uintptr_t rva = 0x1E4C7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseEventsArgs"; using Fn = Fn_get_UseEventsArgs; };
    ::System::Boolean get_UseEventsArgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_USEEVENTSARGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_USEEVENTSARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseEventsArgs = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseEventsArgs { static constexpr ::std::uintptr_t rva = 0x1E4C7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseEventsArgs"; using Fn = Fn_set_UseEventsArgs; };
    ::System::Void set_UseEventsArgs(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_USEEVENTSARGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_USEEVENTSARGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventMode = ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventMode { static constexpr ::std::uintptr_t rva = 0x1E4C7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventMode"; using Fn = Fn_get_EventMode; };
    ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum get_EventMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_EVENTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_EVENTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum, const ::MethodInfo*);
    struct Hook_set_EventMode { static constexpr ::std::uintptr_t rva = 0x1E4C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventMode"; using Fn = Fn_set_EventMode; };
    ::System::Void set_EventMode(::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_EVENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__EventModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_EVENTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImmediateChangeEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmediateChangeEvents { static constexpr ::std::uintptr_t rva = 0x1E4C78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmediateChangeEvents"; using Fn = Fn_get_ImmediateChangeEvents; };
    ::System::Boolean get_ImmediateChangeEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_IMMEDIATECHANGEEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_IMMEDIATECHANGEEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImmediateChangeEvents = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ImmediateChangeEvents { static constexpr ::std::uintptr_t rva = 0x1E4C78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImmediateChangeEvents"; using Fn = Fn_set_ImmediateChangeEvents; };
    ::System::Void set_ImmediateChangeEvents(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_IMMEDIATECHANGEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_IMMEDIATECHANGEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeList = ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeList { static constexpr ::std::uintptr_t rva = 0x1E4C78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeList"; using Fn = Fn_get_ChangeList; };
    ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*>* get_ChangeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_CHANGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_CHANGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePointFromWorldPosition = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, const ::MethodInfo*);
    struct Hook_CreatePointFromWorldPosition { static constexpr ::std::uintptr_t rva = 0x1E4C7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointFromWorldPosition"; using Fn = Fn_CreatePointFromWorldPosition; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint* CreatePointFromWorldPosition(::UnityEngine::Vector3 a1, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMWORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatePointFromWorldPosition_2 = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreatePointFromWorldPosition_2 { static constexpr ::std::uintptr_t rva = 0x1E4C7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointFromWorldPosition"; using Fn = Fn_CreatePointFromWorldPosition_2; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint* CreatePointFromWorldPosition_2(::UnityEngine::Vector3 a1, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMWORLDPOSITION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMWORLDPOSITION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreatePointFromLocalPosition = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, const ::MethodInfo*);
    struct Hook_CreatePointFromLocalPosition { static constexpr ::std::uintptr_t rva = 0x1E4C7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointFromLocalPosition"; using Fn = Fn_CreatePointFromLocalPosition; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint* CreatePointFromLocalPosition(::UnityEngine::Vector3 a1, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMLOCALPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMLOCALPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatePointFromLocalPosition_2 = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreatePointFromLocalPosition_2 { static constexpr ::std::uintptr_t rva = 0x1E4C7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePointFromLocalPosition"; using Fn = Fn_CreatePointFromLocalPosition_2; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint* CreatePointFromLocalPosition_2(::UnityEngine::Vector3 a1, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMLOCALPOSITION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::UnityEngine::Vector3, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CREATEPOINTFROMLOCALPOSITION_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E4C7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E4C7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPoint = ::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, const ::MethodInfo*);
    struct Hook_AddPoint { static constexpr ::std::uintptr_t rva = 0x1E4C8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoint"; using Fn = Fn_AddPoint; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointI* AddPoint(::BansheeGz::BGSpline::Curve::BGCurvePoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPoint_2 = ::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddPoint_2 { static constexpr ::std::uintptr_t rva = 0x1E4C85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoint"; using Fn = Fn_AddPoint_2; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointI* AddPoint_2(::BansheeGz::BGSpline::Curve::BGCurvePoint* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddPoints = ::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>*, const ::MethodInfo*);
    struct Hook_AddPoints { static constexpr ::std::uintptr_t rva = 0x1E4C85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoints"; using Fn = Fn_AddPoints; };
    ::System::Void AddPoints(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPoints_2 = ::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddPoints_2 { static constexpr ::std::uintptr_t rva = 0x1E4C8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoints"; using Fn = Fn_AddPoints_2; };
    ::System::Void AddPoints_2(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x1E4C8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Delete_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Delete_2 { static constexpr ::std::uintptr_t rva = 0x1E4C90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete_2; };
    ::System::Void Delete_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Delete_3 = ::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>*, const ::MethodInfo*);
    struct Hook_Delete_3 { static constexpr ::std::uintptr_t rva = 0x1E4C90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete_3; };
    ::System::Void Delete_3(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Swap = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Swap { static constexpr ::std::uintptr_t rva = 0x1E4C9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Swap"; using Fn = Fn_Swap; };
    ::System::Void Swap(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SWAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reverse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x1E4CA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::System::Void Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_REVERSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E4AA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointI* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E4CC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, const ::MethodInfo*);
    struct Hook_AddField { static constexpr ::std::uintptr_t rva = 0x1E4CC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddField"; using Fn = Fn_AddField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* AddField(::System::String* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_DeleteField { static constexpr ::std::uintptr_t rva = 0x1E4CC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteField"; using Fn = Fn_DeleteField; };
    ::System::Void DeleteField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETEFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf_2 = ::System::Int32 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_IndexOf_2 { static constexpr ::std::uintptr_t rva = 0x1E4CCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf_2; };
    ::System::Int32 IndexOf_2(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOF_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0x1E4CCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* GetField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GETFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasField = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasField { static constexpr ::std::uintptr_t rva = 0x1E4CD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasField"; using Fn = Fn_HasField; };
    ::System::Boolean HasField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_HASFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_HASFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOfFieldValue = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IndexOfFieldValue { static constexpr ::std::uintptr_t rva = 0x1E4CD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfFieldValue"; using Fn = Fn_IndexOfFieldValue; };
    ::System::Int32 IndexOfFieldValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOFFIELDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_INDEXOFFIELDVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrivateUpdateFieldsValuesIndexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrivateUpdateFieldsValuesIndexes { static constexpr ::std::uintptr_t rva = 0x1E4CD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrivateUpdateFieldsValuesIndexes"; using Fn = Fn_PrivateUpdateFieldsValuesIndexes; };
    ::System::Void PrivateUpdateFieldsValuesIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATEUPDATEFIELDSVALUESINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATEUPDATEFIELDSVALUESINDEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply2D = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum, const ::MethodInfo*);
    struct Hook_Apply2D { static constexpr ::std::uintptr_t rva = 0x1E4C6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply2D"; using Fn = Fn_Apply2D; };
    ::System::Void Apply2D(::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply2D_2 = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_Apply2D_2 { static constexpr ::std::uintptr_t rva = 0x1E4CDBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Apply2D"; using Fn = Fn_Apply2D_2; };
    ::System::Void Apply2D_2(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply2D_2(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Apply2D_3 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Apply2D_3 { static constexpr ::std::uintptr_t rva = 0x1E4CE1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply2D"; using Fn = Fn_Apply2D_3; };
    ::UnityEngine::Vector3 Apply2D_3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_Apply2D_3(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ApplySnapping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ApplySnapping { static constexpr ::std::uintptr_t rva = 0x1E4C6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySnapping"; using Fn = Fn_ApplySnapping; };
    ::System::Boolean ApplySnapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplySnapping_2 = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_ApplySnapping_2 { static constexpr ::std::uintptr_t rva = 0x1E4CE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySnapping"; using Fn = Fn_ApplySnapping_2; };
    ::System::Boolean ApplySnapping_2(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplySnapping_3 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ApplySnapping_3 { static constexpr ::std::uintptr_t rva = 0x1E4CE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySnapping"; using Fn = Fn_ApplySnapping_3; };
    ::System::Boolean ApplySnapping_3(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLYSNAPPING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SnapIt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SnapIt { static constexpr ::std::uintptr_t rva = 0x1E4CEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapIt"; using Fn = Fn_SnapIt; };
    ::System::Void SnapIt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SNAPIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SNAPIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Transaction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Transaction { static constexpr ::std::uintptr_t rva = 0x1E4CD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transaction"; using Fn = Fn_Transaction; };
    ::System::Void Transaction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TRANSACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TRANSACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransactionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransactionLevel { static constexpr ::std::uintptr_t rva = 0x1E4CF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransactionLevel"; using Fn = Fn_get_TransactionLevel; };
    ::System::Int32 get_TransactionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_TRANSACTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GET_TRANSACTIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireBeforeChange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FireBeforeChange { static constexpr ::std::uintptr_t rva = 0x1E4C5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireBeforeChange"; using Fn = Fn_FireBeforeChange; };
    ::System::Void FireBeforeChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIREBEFORECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIREBEFORECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireChange = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FireChange { static constexpr ::std::uintptr_t rva = 0x1E4C52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireChange"; using Fn = Fn_FireChange; };
    ::System::Void FireChange(::BansheeGz::BGSpline::Curve::BGCurveChangedArgs* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIRECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveChangedArgs*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIRECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4CF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4CF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1E4CFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToLocal = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToLocal { static constexpr ::std::uintptr_t rva = 0x1E4CFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLocal"; using Fn = Fn_ToLocal; };
    ::UnityEngine::Vector3 ToLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToWorld = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToWorld { static constexpr ::std::uintptr_t rva = 0x1E4CFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToWorld"; using Fn = Fn_ToWorld; };
    ::UnityEngine::Vector3 ToWorld(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOWORLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToLocalDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToLocalDirection { static constexpr ::std::uintptr_t rva = 0x1E4CFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLocalDirection"; using Fn = Fn_ToLocalDirection; };
    ::UnityEngine::Vector3 ToLocalDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOLOCALDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOLOCALDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToWorldDirection = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ToWorldDirection { static constexpr ::std::uintptr_t rva = 0x1E4CFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToWorldDirection"; using Fn = Fn_ToWorldDirection; };
    ::UnityEngine::Vector3 ToWorldDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOWORLDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOWORLDDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForEach = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__IterationCallback*, const ::MethodInfo*);
    struct Hook_ForEach { static constexpr ::std::uintptr_t rva = 0x1E4CFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForEach"; using Fn = Fn_ForEach; };
    ::System::Void ForEach(::BansheeGz::BGSpline::Curve::BGCurve__IterationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FOREACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__IterationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FOREACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPointsNames = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPointsNames { static constexpr ::std::uintptr_t rva = 0x1E4CA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointsNames"; using Fn = Fn_SetPointsNames; };
    ::System::Void SetPointsNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SETPOINTSNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SETPOINTSNAMES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4CFD50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IsGoMode = ::System::Boolean (*)(::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*);
    struct Hook_IsGoMode { static constexpr ::std::uintptr_t rva = 0x1E4CA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGoMode"; using Fn = Fn_IsGoMode; };
    static ::System::Boolean IsGoMode(::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ISGOMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ISGOMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrivateTransformForPointAdded = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PrivateTransformForPointAdded { static constexpr ::std::uintptr_t rva = 0x1E4CFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrivateTransformForPointAdded"; using Fn = Fn_PrivateTransformForPointAdded; };
    ::System::Void PrivateTransformForPointAdded(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATETRANSFORMFORPOINTADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATETRANSFORMFORPOINTADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrivateTransformForPointRemoved = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PrivateTransformForPointRemoved { static constexpr ::std::uintptr_t rva = 0x1E4CFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrivateTransformForPointRemoved"; using Fn = Fn_PrivateTransformForPointRemoved; };
    ::System::Void PrivateTransformForPointRemoved(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATETRANSFORMFORPOINTREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_PRIVATETRANSFORMFORPOINTREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPoint_3 = ::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddPoint_3 { static constexpr ::std::uintptr_t rva = 0x1E4C8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoint"; using Fn = Fn_AddPoint_3; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointI* AddPoint_3(::BansheeGz::BGSpline::Curve::BGCurvePoint* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFieldsValues = ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*);
    struct Hook_GetFieldsValues { static constexpr ::std::uintptr_t rva = 0x1E4CC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldsValues"; using Fn = Fn_GetFieldsValues; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* GetFieldsValues(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GETFIELDSVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_GETFIELDSVALUES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFieldsValues = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*);
    struct Hook_SetFieldsValues { static constexpr ::std::uintptr_t rva = 0x1E4CC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFieldsValues"; using Fn = Fn_SetFieldsValues; };
    ::System::Void SetFieldsValues(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a2, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SETFIELDSVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_SETFIELDSVALUES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddPoints_3 = ::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddPoints_3 { static constexpr ::std::uintptr_t rva = 0x1E4C8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPoints"; using Fn = Fn_AddPoints_3; };
    ::System::Void AddPoints_3(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>* a1, ::System::Int32 a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint*>*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDPOINTS_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Delete_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Delete_4 { static constexpr ::std::uintptr_t rva = 0x1E4C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete_4; };
    ::System::Void Delete_4(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Delete_5 = ::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Delete_5 { static constexpr ::std::uintptr_t rva = 0x1E4C90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete_5; };
    ::System::Void Delete_5(::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETE_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertPoints = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertPoints { static constexpr ::std::uintptr_t rva = 0x1E4C5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPoints"; using Fn = Fn_ConvertPoints; };
    ::System::Void ConvertPoints(::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTPOINTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Convert = ::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E4CFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    static ::BansheeGz::BGSpline::Curve::BGCurvePointI* Convert(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a2, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertInlineToGo = ::BansheeGz::BGSpline::Curve::BGCurvePointGO* (*)(::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertInlineToGo { static constexpr ::std::uintptr_t rva = 0x1E4D20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertInlineToGo"; using Fn = Fn_ConvertInlineToGo; };
    static ::BansheeGz::BGSpline::Curve::BGCurvePointGO* ConvertInlineToGo(::BansheeGz::BGSpline::Curve::BGCurvePoint* a1, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTINLINETOGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointGO* (*)(::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTINLINETOGO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertGoToInline = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointGO*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*);
    struct Hook_ConvertGoToInline { static constexpr ::std::uintptr_t rva = 0x1E4D2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertGoToInline"; using Fn = Fn_ConvertGoToInline; };
    static ::BansheeGz::BGSpline::Curve::BGCurvePoint* ConvertGoToInline(::BansheeGz::BGSpline::Curve::BGCurvePointGO* a1, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTGOTOINLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointGO*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CONVERTGOTOINLINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FireFinalEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FireFinalEvent { static constexpr ::std::uintptr_t rva = 0x1E4CF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireFinalEvent"; using Fn = Fn_FireFinalEvent; };
    ::System::Void FireFinalEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIREFINALEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_FIREFINALEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddFields = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>*, const ::MethodInfo*);
    struct Hook_AddFields { static constexpr ::std::uintptr_t rva = 0x1E4D1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFields"; using Fn = Fn_AddFields; };
    ::System::Void AddFields(::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a1, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddField_2 = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddField_2 { static constexpr ::std::uintptr_t rva = 0x1E4CC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddField"; using Fn = Fn_AddField_2; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* AddField_2(::System::String* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurvePointField__TypeEnum, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_ADDFIELD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DeleteField_2 = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DeleteField_2 { static constexpr ::std::uintptr_t rva = 0x1E4CC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteField"; using Fn = Fn_DeleteField_2; };
    ::System::Void DeleteField_2(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETEFIELD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DELETEFIELD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CachePointsWithTransforms = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CachePointsWithTransforms { static constexpr ::std::uintptr_t rva = 0x1E4CA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CachePointsWithTransforms"; using Fn = Fn_CachePointsWithTransforms; };
    ::System::Void CachePointsWithTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CACHEPOINTSWITHTRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_CACHEPOINTSWITHTRANSFORMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyIt = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyIt { static constexpr ::std::uintptr_t rva = 0x1E4C7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyIt"; using Fn = Fn_DestroyIt; };
    static ::System::Void DestroyIt(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DESTROYIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_DESTROYIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Apply2D_b_u_169_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Apply2D_b_u_169_0 { static constexpr ::std::uintptr_t rva = 0x1E4D4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Apply2D>b__169_0"; using Fn = Fn_m_Apply2D_b_u_169_0; };
    ::System::Void m_Apply2D_b_u_169_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_B_169_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVE_APPLY2D_B_169_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurve) == 0xB8, "BGCurve size mismatch");
static_assert(offsetof(BGCurve, settings) == 0x18, "BGCurve.settings offset mismatch");
static_assert(offsetof(BGCurve, Changed) == 0x20, "BGCurve.Changed offset mismatch");
static_assert(offsetof(BGCurve, BeforeChange) == 0x28, "BGCurve.BeforeChange offset mismatch");
static_assert(offsetof(BGCurve, mode2D) == 0x30, "BGCurve.mode2D offset mismatch");
static_assert(offsetof(BGCurve, closed) == 0x34, "BGCurve.closed offset mismatch");
static_assert(offsetof(BGCurve, points) == 0x38, "BGCurve.points offset mismatch");
static_assert(offsetof(BGCurve, pointsComponents) == 0x40, "BGCurve.pointsComponents offset mismatch");
static_assert(offsetof(BGCurve, pointsGameObjects) == 0x48, "BGCurve.pointsGameObjects offset mismatch");
static_assert(offsetof(BGCurve, fields) == 0x50, "BGCurve.fields offset mismatch");
static_assert(offsetof(BGCurve, snapType) == 0x58, "BGCurve.snapType offset mismatch");
static_assert(offsetof(BGCurve, snapAxis) == 0x5C, "BGCurve.snapAxis offset mismatch");
static_assert(offsetof(BGCurve, snapDistance) == 0x60, "BGCurve.snapDistance offset mismatch");
static_assert(offsetof(BGCurve, snapLayerMask) == 0x64, "BGCurve.snapLayerMask offset mismatch");
static_assert(offsetof(BGCurve, snapTriggerInteraction) == 0x68, "BGCurve.snapTriggerInteraction offset mismatch");
static_assert(offsetof(BGCurve, snapToBackFaces) == 0x6C, "BGCurve.snapToBackFaces offset mismatch");
static_assert(offsetof(BGCurve, snapMonitoring) == 0x6D, "BGCurve.snapMonitoring offset mismatch");
static_assert(offsetof(BGCurve, eventMode) == 0x70, "BGCurve.eventMode offset mismatch");
static_assert(offsetof(BGCurve, pointsMode) == 0x74, "BGCurve.pointsMode offset mismatch");
static_assert(offsetof(BGCurve, forceChangedEventMode) == 0x78, "BGCurve.forceChangedEventMode offset mismatch");
static_assert(offsetof(BGCurve, transactionLevel) == 0x7C, "BGCurve.transactionLevel offset mismatch");
static_assert(offsetof(BGCurve, changeList) == 0x80, "BGCurve.changeList offset mismatch");
static_assert(offsetof(BGCurve, fieldsTree) == 0x88, "BGCurve.fieldsTree offset mismatch");
static_assert(offsetof(BGCurve, changed) == 0x90, "BGCurve.changed offset mismatch");
static_assert(offsetof(BGCurve, immediateChangeEvents) == 0x91, "BGCurve.immediateChangeEvents offset mismatch");
static_assert(offsetof(BGCurve, eventModeOld) == 0x94, "BGCurve.eventModeOld offset mismatch");
static_assert(offsetof(BGCurve, lastEventType) == 0x98, "BGCurve.lastEventType offset mismatch");
static_assert(offsetof(BGCurve, lastEventMessage) == 0xA0, "BGCurve.lastEventMessage offset mismatch");
static_assert(offsetof(BGCurve, pointsWithTransforms) == 0xA8, "BGCurve.pointsWithTransforms offset mismatch");
static_assert(offsetof(BGCurve, m_UseEventsArgs_k_u_BackingField) == 0xB0, "BGCurve.m_UseEventsArgs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
