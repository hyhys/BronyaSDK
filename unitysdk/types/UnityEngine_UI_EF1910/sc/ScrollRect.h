#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sc/ScrollRect__LayoutType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sc/ScrollRect__MovementType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sc/ScrollRect__ReboundState.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sc/ScrollRect__ScrollbarVisibility.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_SCROLLRECT_CTOR_OFFSET UNITYSDK_OFFSET(0x216E76A0)
#define UNITYENGINE_UI_SCROLLRECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x216EE840)
#define UNITYENGINE_UI_SCROLLRECT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x216E6FA0)
#define UNITYENGINE_UI_SCROLLRECT_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x216E6FB0)
#define UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216E6FC0)
#define UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216E6FD0)
#define UNITYENGINE_UI_SCROLLRECT_GET_VERTICAL_OFFSET UNITYSDK_OFFSET(0x216E6FE0)
#define UNITYENGINE_UI_SCROLLRECT_SET_VERTICAL_OFFSET UNITYSDK_OFFSET(0x216E6FF0)
#define UNITYENGINE_UI_SCROLLRECT_GET_MOVEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x216E7000)
#define UNITYENGINE_UI_SCROLLRECT_SET_MOVEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x216E7010)
#define UNITYENGINE_UI_SCROLLRECT_GET_ELASTICITY_OFFSET UNITYSDK_OFFSET(0x216E7020)
#define UNITYENGINE_UI_SCROLLRECT_SET_ELASTICITY_OFFSET UNITYSDK_OFFSET(0x216E7030)
#define UNITYENGINE_UI_SCROLLRECT_GET_INERTIA_OFFSET UNITYSDK_OFFSET(0x216E7040)
#define UNITYENGINE_UI_SCROLLRECT_SET_INERTIA_OFFSET UNITYSDK_OFFSET(0x216E7050)
#define UNITYENGINE_UI_SCROLLRECT_GET_DECELERATIONRATE_OFFSET UNITYSDK_OFFSET(0x216E7060)
#define UNITYENGINE_UI_SCROLLRECT_SET_DECELERATIONRATE_OFFSET UNITYSDK_OFFSET(0x216E7070)
#define UNITYENGINE_UI_SCROLLRECT_GET_SCROLLSENSITIVITY_OFFSET UNITYSDK_OFFSET(0x216E7080)
#define UNITYENGINE_UI_SCROLLRECT_SET_SCROLLSENSITIVITY_OFFSET UNITYSDK_OFFSET(0x216E7090)
#define UNITYENGINE_UI_SCROLLRECT_GET_VIEWPORT_OFFSET UNITYSDK_OFFSET(0x216E70A0)
#define UNITYENGINE_UI_SCROLLRECT_SET_VIEWPORT_OFFSET UNITYSDK_OFFSET(0x216E70B0)
#define UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x216E71A0)
#define UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x216E71B0)
#define UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x216E72D0)
#define UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x216E72E0)
#define UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x216E7400)
#define UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x216E7410)
#define UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x216E7420)
#define UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x216E7430)
#define UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBARSPACING_OFFSET UNITYSDK_OFFSET(0x216E7440)
#define UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBARSPACING_OFFSET UNITYSDK_OFFSET(0x216E7450)
#define UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBARSPACING_OFFSET UNITYSDK_OFFSET(0x216E7530)
#define UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBARSPACING_OFFSET UNITYSDK_OFFSET(0x216E7540)
#define UNITYENGINE_UI_SCROLLRECT_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216E7550)
#define UNITYENGINE_UI_SCROLLRECT_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x216E7560)
#define UNITYENGINE_UI_SCROLLRECT_GET_VIEWRECT_OFFSET UNITYSDK_OFFSET(0x216E7570)
#define UNITYENGINE_UI_SCROLLRECT_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x216E75D0)
#define UNITYENGINE_UI_SCROLLRECT_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x216E75E0)
#define UNITYENGINE_UI_SCROLLRECT_GET_DRAGGING_OFFSET UNITYSDK_OFFSET(0x216E75F0)
#define UNITYENGINE_UI_SCROLLRECT_GET_SCROLLING_OFFSET UNITYSDK_OFFSET(0x216E7600)
#define UNITYENGINE_UI_SCROLLRECT_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216E7610)
#define UNITYENGINE_UI_SCROLLRECT_REBUILD_OFFSET UNITYSDK_OFFSET(0x216E7790)
#define UNITYENGINE_UI_SCROLLRECT_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x216E8480)
#define UNITYENGINE_UI_SCROLLRECT_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x216E8490)
#define UNITYENGINE_UI_SCROLLRECT_UPDATECACHEDDATA_OFFSET UNITYSDK_OFFSET(0x216E7850)
#define UNITYENGINE_UI_SCROLLRECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216E84A0)
#define UNITYENGINE_UI_SCROLLRECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216E85C0)
#define UNITYENGINE_UI_SCROLLRECT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x216E8780)
#define UNITYENGINE_UI_SCROLLRECT_ENSURELAYOUTHASREBUILT_OFFSET UNITYSDK_OFFSET(0x216E87C0)
#define UNITYENGINE_UI_SCROLLRECT_STOPMOVEMENT_OFFSET UNITYSDK_OFFSET(0x216E8860)
#define UNITYENGINE_UI_SCROLLRECT_MANUALSTOPDRAGGING_OFFSET UNITYSDK_OFFSET(0x216E8870)
#define UNITYENGINE_UI_SCROLLRECT_REGISTERSCROLLCALLBACK_OFFSET UNITYSDK_OFFSET(0x216E8880)
#define UNITYENGINE_UI_SCROLLRECT_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x216E8890)
#define UNITYENGINE_UI_SCROLLRECT_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x216E8D80)
#define UNITYENGINE_UI_SCROLLRECT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x216E8DB0)
#define UNITYENGINE_UI_SCROLLRECT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x216E9030)
#define UNITYENGINE_UI_SCROLLRECT_ONDRAG_OFFSET UNITYSDK_OFFSET(0x216E9070)
#define UNITYENGINE_UI_SCROLLRECT_SETCONTENTANCHOREDPOSITION_OFFSET UNITYSDK_OFFSET(0x216E9700)
#define UNITYENGINE_UI_SCROLLRECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x216E9850)
#define UNITYENGINE_UI_SCROLLRECT_UPDATEPREVDATA_OFFSET UNITYSDK_OFFSET(0x216E8400)
#define UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARS_OFFSET UNITYSDK_OFFSET(0x216E80D0)
#define UNITYENGINE_UI_SCROLLRECT_GET_NORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EA8E0)
#define UNITYENGINE_UI_SCROLLRECT_SET_NORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EADE0)
#define UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EAC10)
#define UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EAF00)
#define UNITYENGINE_UI_SCROLLRECT_GET_VERTICALNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EAD00)
#define UNITYENGINE_UI_SCROLLRECT_SET_VERTICALNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EAFA0)
#define UNITYENGINE_UI_SCROLLRECT_SETHORIZONTALNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EB040)
#define UNITYENGINE_UI_SCROLLRECT_SETVERTICALNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EB0E0)
#define UNITYENGINE_UI_SCROLLRECT_SETNORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x216EB180)
#define UNITYENGINE_UI_SCROLLRECT_RUBBERDELTA_OFFSET UNITYSDK_OFFSET(0x216E96A0)
#define UNITYENGINE_UI_SCROLLRECT_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x216EB670)
#define UNITYENGINE_UI_SCROLLRECT_GET_HSCROLLINGNEEDED_OFFSET UNITYSDK_OFFSET(0x216EB880)
#define UNITYENGINE_UI_SCROLLRECT_GET_VSCROLLINGNEEDED_OFFSET UNITYSDK_OFFSET(0x216EB8D0)
#define UNITYENGINE_UI_SCROLLRECT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216EB920)
#define UNITYENGINE_UI_SCROLLRECT_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216EB930)
#define UNITYENGINE_UI_SCROLLRECT_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x216EB940)
#define UNITYENGINE_UI_SCROLLRECT_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216EB950)
#define UNITYENGINE_UI_SCROLLRECT_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216EB960)
#define UNITYENGINE_UI_SCROLLRECT_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216EB970)
#define UNITYENGINE_UI_SCROLLRECT_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216EB980)
#define UNITYENGINE_UI_SCROLLRECT_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216EB990)
#define UNITYENGINE_UI_SCROLLRECT_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x216EB9A0)
#define UNITYENGINE_UI_SCROLLRECT_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x216EB9B0)
#define UNITYENGINE_UI_SCROLLRECT_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x216EB9C0)
#define UNITYENGINE_UI_SCROLLRECT_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216EB9D0)
#define UNITYENGINE_UI_SCROLLRECT_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216EC620)
#define UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x216EAA90)
#define UNITYENGINE_UI_SCROLLRECT_UPDATEONESCROLLBARVISIBILITY_OFFSET UNITYSDK_OFFSET(0x216ECB60)
#define UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARLAYOUT_OFFSET UNITYSDK_OFFSET(0x216EC7A0)
#define UNITYENGINE_UI_SCROLLRECT_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x216E7B30)
#define UNITYENGINE_UI_SCROLLRECT_ADJUSTBOUNDS_OFFSET UNITYSDK_OFFSET(0x216ECC20)
#define UNITYENGINE_UI_SCROLLRECT_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x216EC4E0)
#define UNITYENGINE_UI_SCROLLRECT_INTERNALGETBOUNDS_OFFSET UNITYSDK_OFFSET(0x216ECD20)
#define UNITYENGINE_UI_SCROLLRECT_CALCULATEOFFSET_OFFSET UNITYSDK_OFFSET(0x216E8D10)
#define UNITYENGINE_UI_SCROLLRECT_INTERNALCALCULATEOFFSET_OFFSET UNITYSDK_OFFSET(0x216ED040)
#define UNITYENGINE_UI_SCROLLRECT_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x216E7460)
#define UNITYENGINE_UI_SCROLLRECT_SETDIRTYCACHING_OFFSET UNITYSDK_OFFSET(0x216E70C0)
#define UNITYENGINE_UI_SCROLLRECT_SCROLLTOTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216ED490)
#define UNITYENGINE_UI_SCROLLRECT_SCROLLTOTRANSFORM_OFFSET_2 UNITYSDK_OFFSET(0x216ED4B0)
#define UNITYENGINE_UI_SCROLLRECT_GET_ISINLINEDECELERATION_OFFSET UNITYSDK_OFFSET(0x216EDF10)
#define UNITYENGINE_UI_SCROLLRECT_SETANCHOREDPOSITIONWITHANIM_OFFSET UNITYSDK_OFFSET(0x216EDDB0)
#define UNITYENGINE_UI_SCROLLRECT_GET_SHAREDRAG_OFFSET UNITYSDK_OFFSET(0x216EDF20)
#define UNITYENGINE_UI_SCROLLRECT_SET_SHAREDRAG_OFFSET UNITYSDK_OFFSET(0x216EDF30)
#define UNITYENGINE_UI_SCROLLRECT_IGNOREHANDLER_OFFSET UNITYSDK_OFFSET(0x216EDF40)
#define UNITYENGINE_UI_SCROLLRECT_GET_FORBIDDRAG_OFFSET UNITYSDK_OFFSET(0x216EE100)
#define UNITYENGINE_UI_SCROLLRECT_SET_FORBIDDRAG_OFFSET UNITYSDK_OFFSET(0x216EE110)
#define UNITYENGINE_UI_SCROLLRECT_GET_NOTFULLAUTOCENTER_OFFSET UNITYSDK_OFFSET(0x216EE120)
#define UNITYENGINE_UI_SCROLLRECT_SET_NOTFULLAUTOCENTER_OFFSET UNITYSDK_OFFSET(0x216EE130)
#define UNITYENGINE_UI_SCROLLRECT_GET_NOTFULLCANSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE150)
#define UNITYENGINE_UI_SCROLLRECT_SET_NOTFULLCANSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE160)
#define UNITYENGINE_UI_SCROLLRECT_GET_ISVERTICALCANNOTSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE180)
#define UNITYENGINE_UI_SCROLLRECT_GET_ISHORIZONTALCANNOTSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE1B0)
#define UNITYENGINE_UI_SCROLLRECT_GET_CONTENTLAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0x216EE1E0)
#define UNITYENGINE_UI_SCROLLRECT_SET_CONTENTLAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0x216EE1F0)
#define UNITYENGINE_UI_SCROLLRECT_AUTOSETPOSITION_OFFSET UNITYSDK_OFFSET(0x216EB690)
#define UNITYENGINE_UI_SCROLLRECT_SETHORIZONTALSCROLLPERCENT_OFFSET UNITYSDK_OFFSET(0x216EE210)
#define UNITYENGINE_UI_SCROLLRECT_SETVERTICALSCROLLPERCENT_OFFSET UNITYSDK_OFFSET(0x216EE680)
#define UNITYENGINE_UI_SCROLLRECT_SETSCROLLPERCENT_OFFSET UNITYSDK_OFFSET(0x216EE220)
#define UNITYENGINE_UI_SCROLLRECT_CANSCROLL_OFFSET UNITYSDK_OFFSET(0x216E95B0)
#define UNITYENGINE_UI_SCROLLRECT_CANAXISSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE690)
#define UNITYENGINE_UI_SCROLLRECT_GET_REVERSEHORIZONTALSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE790)
#define UNITYENGINE_UI_SCROLLRECT_SET_REVERSEHORIZONTALSCROLL_OFFSET UNITYSDK_OFFSET(0x216EE7A0)
#define UNITYENGINE_UI_SCROLLRECT_GET_FORCEREVERSEALIGN_OFFSET UNITYSDK_OFFSET(0x216EE7B0)
#define UNITYENGINE_UI_SCROLLRECT_SET_FORCEREVERSEALIGN_OFFSET UNITYSDK_OFFSET(0x216EE7C0)
#define UNITYENGINE_UI_SCROLLRECT_GET_ONREBOUNDEVENT_OFFSET UNITYSDK_OFFSET(0x216EAB60)
#define UNITYENGINE_UI_SCROLLRECT_GET_REBOUNDEVENTENABLE_OFFSET UNITYSDK_OFFSET(0x216EE7E0)
#define UNITYENGINE_UI_SCROLLRECT_SET_REBOUNDEVENTENABLE_OFFSET UNITYSDK_OFFSET(0x216EE7F0)
#define UNITYENGINE_UI_SCROLLRECT_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x216EE850)

namespace UnityEngine::UI {
namespace offsets {
struct ScrollRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6849u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_Horizontal = 0x20u;
    static constexpr ::std::size_t kField_m_Vertical = 0x21u;
    static constexpr ::std::size_t kField_m_MovementType = 0x24u;
    static constexpr ::std::size_t kField_m_Elasticity = 0x28u;
    static constexpr ::std::size_t kField_m_Inertia = 0x2Cu;
    static constexpr ::std::size_t kField_m_DecelerationRate = 0x30u;
    static constexpr ::std::size_t kField_m_ScrollSensitivity = 0x34u;
    static constexpr ::std::size_t kField_m_Viewport = 0x38u;
    static constexpr ::std::size_t kField_m_HorizontalScrollbar = 0x40u;
    static constexpr ::std::size_t kField_m_VerticalScrollbar = 0x48u;
    static constexpr ::std::size_t kField_m_HorizontalScrollbarVisibility = 0x50u;
    static constexpr ::std::size_t kField_m_VerticalScrollbarVisibility = 0x54u;
    static constexpr ::std::size_t kField_m_HorizontalScrollbarSpacing = 0x58u;
    static constexpr ::std::size_t kField_m_VerticalScrollbarSpacing = 0x5Cu;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x60u;
    static constexpr ::std::size_t kField_m_PointerStartLocalCursor = 0x68u;
    static constexpr ::std::size_t kField_m_ContentStartPosition = 0x70u;
    static constexpr ::std::size_t kField_m_ViewRect = 0x78u;
    static constexpr ::std::size_t kField_m_ContentBounds = 0x80u;
    static constexpr ::std::size_t kField_m_ViewBounds = 0x98u;
    static constexpr ::std::size_t kField_m_Velocity = 0xB0u;
    static constexpr ::std::size_t kField_m_Dragging = 0xB8u;
    static constexpr ::std::size_t kField_m_Scrolling = 0xB9u;
    static constexpr ::std::size_t kField_m_PrevPosition = 0xBCu;
    static constexpr ::std::size_t kField_m_PrevContentBounds = 0xC4u;
    static constexpr ::std::size_t kField_m_PrevViewBounds = 0xDCu;
    static constexpr ::std::size_t kField_m_HasRebuiltLayout = 0xF4u;
    static constexpr ::std::size_t kField_m_HSliderExpand = 0xF5u;
    static constexpr ::std::size_t kField_m_VSliderExpand = 0xF6u;
    static constexpr ::std::size_t kField_m_HSliderHeight = 0xF8u;
    static constexpr ::std::size_t kField_m_VSliderWidth = 0xFCu;
    static constexpr ::std::size_t kField_m_Rect = 0x100u;
    static constexpr ::std::size_t kField_m_HorizontalScrollbarRect = 0x108u;
    static constexpr ::std::size_t kField_m_VerticalScrollbarRect = 0x110u;
    static constexpr ::std::size_t kField_m_Tracker = 0x118u;
    static constexpr ::std::size_t kField_m_ScrollCallback = 0x120u;
    static constexpr ::std::size_t kField_touchFilter = 0x128u;
    static constexpr ::std::size_t kField_m_Corners = 0x130u;
    static constexpr ::std::size_t kField_tempPoints = 0x138u;
    static constexpr ::std::size_t kField_lineDeceleration = 0x140u;
    static constexpr ::std::size_t kField_inLineDeceleration = 0x144u;
    static constexpr ::std::size_t kField_uniformMovementTimer = 0x148u;
    static constexpr ::std::size_t kField_inUniformSpeedMovement = 0x14Cu;
    static constexpr ::std::size_t kField_m_shareDrag = 0x14Du;
    static constexpr ::std::size_t kField_m_forbidDrad = 0x14Eu;
    static constexpr ::std::size_t kField_m_notFullAutoCenter = 0x14Fu;
    static constexpr ::std::size_t kField_m_notFullCanScroll = 0x150u;
    static constexpr ::std::size_t kField_m_contentLayoutType = 0x154u;
    static constexpr ::std::size_t kField_rawContentBounds = 0x158u;
    static constexpr ::std::size_t kField_m_reverseHorizontalScroll = 0x170u;
    static constexpr ::std::size_t kField_m_responseMultiTouch = 0x171u;
    static constexpr ::std::size_t kField_m_forceReverseAlign = 0x172u;
    static constexpr ::std::size_t kField_ReboundProcessState = 0x174u;
    static constexpr ::std::size_t kField_reboundEventEnable = 0x178u;
    static constexpr ::std::size_t kField_onReboundEvent = 0x180u;
    static constexpr ::std::uint32_t kStatic_UseRaw = 0x9350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216E76A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216EE840u;
    static constexpr ::std::uintptr_t kRva_get_content = 0x216E6FA0u;
    static constexpr ::std::uintptr_t kRva_set_content = 0x216E6FB0u;
    static constexpr ::std::uintptr_t kRva_get_horizontal = 0x216E6FC0u;
    static constexpr ::std::uintptr_t kRva_set_horizontal = 0x216E6FD0u;
    static constexpr ::std::uintptr_t kRva_get_vertical = 0x216E6FE0u;
    static constexpr ::std::uintptr_t kRva_set_vertical = 0x216E6FF0u;
    static constexpr ::std::uintptr_t kRva_get_movementType = 0x216E7000u;
    static constexpr ::std::uintptr_t kRva_set_movementType = 0x216E7010u;
    static constexpr ::std::uintptr_t kRva_get_elasticity = 0x216E7020u;
    static constexpr ::std::uintptr_t kRva_set_elasticity = 0x216E7030u;
    static constexpr ::std::uintptr_t kRva_get_inertia = 0x216E7040u;
    static constexpr ::std::uintptr_t kRva_set_inertia = 0x216E7050u;
    static constexpr ::std::uintptr_t kRva_get_decelerationRate = 0x216E7060u;
    static constexpr ::std::uintptr_t kRva_set_decelerationRate = 0x216E7070u;
    static constexpr ::std::uintptr_t kRva_get_scrollSensitivity = 0x216E7080u;
    static constexpr ::std::uintptr_t kRva_set_scrollSensitivity = 0x216E7090u;
    static constexpr ::std::uintptr_t kRva_get_viewport = 0x216E70A0u;
    static constexpr ::std::uintptr_t kRva_set_viewport = 0x216E70B0u;
    static constexpr ::std::uintptr_t kRva_get_horizontalScrollbar = 0x216E71A0u;
    static constexpr ::std::uintptr_t kRva_set_horizontalScrollbar = 0x216E71B0u;
    static constexpr ::std::uintptr_t kRva_get_verticalScrollbar = 0x216E72D0u;
    static constexpr ::std::uintptr_t kRva_set_verticalScrollbar = 0x216E72E0u;
    static constexpr ::std::uintptr_t kRva_get_horizontalScrollbarVisibility = 0x216E7400u;
    static constexpr ::std::uintptr_t kRva_set_horizontalScrollbarVisibility = 0x216E7410u;
    static constexpr ::std::uintptr_t kRva_get_verticalScrollbarVisibility = 0x216E7420u;
    static constexpr ::std::uintptr_t kRva_set_verticalScrollbarVisibility = 0x216E7430u;
    static constexpr ::std::uintptr_t kRva_get_horizontalScrollbarSpacing = 0x216E7440u;
    static constexpr ::std::uintptr_t kRva_set_horizontalScrollbarSpacing = 0x216E7450u;
    static constexpr ::std::uintptr_t kRva_get_verticalScrollbarSpacing = 0x216E7530u;
    static constexpr ::std::uintptr_t kRva_set_verticalScrollbarSpacing = 0x216E7540u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x216E7550u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x216E7560u;
    static constexpr ::std::uintptr_t kRva_get_viewRect = 0x216E7570u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x216E75D0u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x216E75E0u;
    static constexpr ::std::uintptr_t kRva_get_Dragging = 0x216E75F0u;
    static constexpr ::std::uintptr_t kRva_get_Scrolling = 0x216E7600u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x216E7610u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x216E7790u;
    static constexpr int kSlot_Rebuild = 42;
    static constexpr ::std::uintptr_t kRva_LayoutComplete = 0x216E8480u;
    static constexpr int kSlot_LayoutComplete = 43;
    static constexpr ::std::uintptr_t kRva_GraphicUpdateComplete = 0x216E8490u;
    static constexpr int kSlot_GraphicUpdateComplete = 44;
    static constexpr ::std::uintptr_t kRva_UpdateCachedData = 0x216E7850u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216E84A0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216E85C0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_IsActive = 0x216E8780u;
    static constexpr int kSlot_IsActive = 11;
    static constexpr ::std::uintptr_t kRva_EnsureLayoutHasRebuilt = 0x216E87C0u;
    static constexpr ::std::uintptr_t kRva_StopMovement = 0x216E8860u;
    static constexpr int kSlot_StopMovement = 45;
    static constexpr ::std::uintptr_t kRva_ManualStopDragging = 0x216E8870u;
    static constexpr ::std::uintptr_t kRva_RegisterScrollCallback = 0x216E8880u;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0x216E8890u;
    static constexpr int kSlot_OnScroll = 46;
    static constexpr ::std::uintptr_t kRva_OnInitializePotentialDrag = 0x216E8D80u;
    static constexpr int kSlot_OnInitializePotentialDrag = 47;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x216E8DB0u;
    static constexpr int kSlot_OnBeginDrag = 48;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0x216E9030u;
    static constexpr int kSlot_OnEndDrag = 49;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x216E9070u;
    static constexpr int kSlot_OnDrag = 50;
    static constexpr ::std::uintptr_t kRva_SetContentAnchoredPosition = 0x216E9700u;
    static constexpr int kSlot_SetContentAnchoredPosition = 51;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x216E9850u;
    static constexpr int kSlot_LateUpdate = 52;
    static constexpr ::std::uintptr_t kRva_UpdatePrevData = 0x216E8400u;
    static constexpr ::std::uintptr_t kRva_UpdateScrollbars = 0x216E80D0u;
    static constexpr ::std::uintptr_t kRva_get_normalizedPosition = 0x216EA8E0u;
    static constexpr ::std::uintptr_t kRva_set_normalizedPosition = 0x216EADE0u;
    static constexpr ::std::uintptr_t kRva_get_horizontalNormalizedPosition = 0x216EAC10u;
    static constexpr ::std::uintptr_t kRva_set_horizontalNormalizedPosition = 0x216EAF00u;
    static constexpr ::std::uintptr_t kRva_get_verticalNormalizedPosition = 0x216EAD00u;
    static constexpr ::std::uintptr_t kRva_set_verticalNormalizedPosition = 0x216EAFA0u;
    static constexpr ::std::uintptr_t kRva_SetHorizontalNormalizedPosition = 0x216EB040u;
    static constexpr ::std::uintptr_t kRva_SetVerticalNormalizedPosition = 0x216EB0E0u;
    static constexpr ::std::uintptr_t kRva_SetNormalizedPosition = 0x216EB180u;
    static constexpr int kSlot_SetNormalizedPosition = 53;
    static constexpr ::std::uintptr_t kRva_RubberDelta = 0x216E96A0u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x216EB670u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_get_hScrollingNeeded = 0x216EB880u;
    static constexpr ::std::uintptr_t kRva_get_vScrollingNeeded = 0x216EB8D0u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216EB920u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 54;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x216EB930u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 55;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x216EB940u;
    static constexpr int kSlot_get_minWidth = 56;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x216EB950u;
    static constexpr int kSlot_get_preferredWidth = 57;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x216EB960u;
    static constexpr int kSlot_get_flexibleWidth = 58;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x216EB970u;
    static constexpr int kSlot_get_minHeight = 59;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x216EB980u;
    static constexpr int kSlot_get_preferredHeight = 60;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x216EB990u;
    static constexpr int kSlot_get_flexibleHeight = 61;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x216EB9A0u;
    static constexpr int kSlot_get_maxHeight = 62;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x216EB9B0u;
    static constexpr int kSlot_get_maxWidth = 63;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x216EB9C0u;
    static constexpr int kSlot_get_layoutPriority = 64;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x216EB9D0u;
    static constexpr int kSlot_SetLayoutHorizontal = 65;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x216EC620u;
    static constexpr int kSlot_SetLayoutVertical = 66;
    static constexpr ::std::uintptr_t kRva_UpdateScrollbarVisibility = 0x216EAA90u;
    static constexpr ::std::uintptr_t kRva_UpdateOneScrollbarVisibility = 0x216ECB60u;
    static constexpr ::std::uintptr_t kRva_UpdateScrollbarLayout = 0x216EC7A0u;
    static constexpr ::std::uintptr_t kRva_UpdateBounds = 0x216E7B30u;
    static constexpr ::std::uintptr_t kRva_AdjustBounds = 0x216ECC20u;
    static constexpr ::std::uintptr_t kRva_GetBounds = 0x216EC4E0u;
    static constexpr ::std::uintptr_t kRva_InternalGetBounds = 0x216ECD20u;
    static constexpr ::std::uintptr_t kRva_CalculateOffset = 0x216E8D10u;
    static constexpr ::std::uintptr_t kRva_InternalCalculateOffset = 0x216ED040u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x216E7460u;
    static constexpr ::std::uintptr_t kRva_SetDirtyCaching = 0x216E70C0u;
    static constexpr ::std::uintptr_t kRva_ScrollToTransform = 0x216ED490u;
    static constexpr ::std::uintptr_t kRva_ScrollToTransform_2 = 0x216ED4B0u;
    static constexpr ::std::uintptr_t kRva_get_IsInLineDeceleration = 0x216EDF10u;
    static constexpr ::std::uintptr_t kRva_SetAnchoredPositionWithAnim = 0x216EDDB0u;
    static constexpr ::std::uintptr_t kRva_get_ShareDrag = 0x216EDF20u;
    static constexpr ::std::uintptr_t kRva_set_ShareDrag = 0x216EDF30u;
    static constexpr ::std::uintptr_t kRva_IgnoreHandler = 0x216EDF40u;
    static constexpr int kSlot_IgnoreHandler = 41;
    static constexpr ::std::uintptr_t kRva_get_ForbidDrag = 0x216EE100u;
    static constexpr ::std::uintptr_t kRva_set_ForbidDrag = 0x216EE110u;
    static constexpr ::std::uintptr_t kRva_get_NotFullAutoCenter = 0x216EE120u;
    static constexpr ::std::uintptr_t kRva_set_NotFullAutoCenter = 0x216EE130u;
    static constexpr ::std::uintptr_t kRva_get_NotFullCanScroll = 0x216EE150u;
    static constexpr ::std::uintptr_t kRva_set_NotFullCanScroll = 0x216EE160u;
    static constexpr ::std::uintptr_t kRva_get_IsVerticalCanNotScroll = 0x216EE180u;
    static constexpr ::std::uintptr_t kRva_get_IsHorizontalCanNotScroll = 0x216EE1B0u;
    static constexpr ::std::uintptr_t kRva_get_ContentLayoutType = 0x216EE1E0u;
    static constexpr ::std::uintptr_t kRva_set_ContentLayoutType = 0x216EE1F0u;
    static constexpr ::std::uintptr_t kRva_AutoSetPosition = 0x216EB690u;
    static constexpr ::std::uintptr_t kRva_SetHorizontalScrollPercent = 0x216EE210u;
    static constexpr ::std::uintptr_t kRva_SetVerticalScrollPercent = 0x216EE680u;
    static constexpr ::std::uintptr_t kRva_SetScrollPercent = 0x216EE220u;
    static constexpr ::std::uintptr_t kRva_CanScroll = 0x216E95B0u;
    static constexpr ::std::uintptr_t kRva_CanAxisScroll = 0x216EE690u;
    static constexpr ::std::uintptr_t kRva_get_ReverseHorizontalScroll = 0x216EE790u;
    static constexpr ::std::uintptr_t kRva_set_ReverseHorizontalScroll = 0x216EE7A0u;
    static constexpr ::std::uintptr_t kRva_get_ForceReverseAlign = 0x216EE7B0u;
    static constexpr ::std::uintptr_t kRva_set_ForceReverseAlign = 0x216EE7C0u;
    static constexpr ::std::uintptr_t kRva_get_OnReboundEvent = 0x216EAB60u;
    static constexpr ::std::uintptr_t kRva_get_ReboundEventEnable = 0x216EE7E0u;
    static constexpr ::std::uintptr_t kRva_set_ReboundEventEnable = 0x216EE7F0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_ICanvasElement_get_transform = 0x216EE850u;
    static constexpr int kSlot_UnityEngine_UI_ICanvasElement_get_transform = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScrollRect_TypeDefinitionIndex = 6849u;
#pragma pack(push, 1)
class ScrollRect : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using MovementType = ::UnityEngine::UI::ScrollRect__MovementType;
    using ScrollbarVisibility = ::UnityEngine::UI::ScrollRect__ScrollbarVisibility;
    using ScrollRectEvent = ::UnityEngine::UI::ScrollRect__ScrollRectEvent;
    using AlignDirection = ::UnityEngine::UI::ScrollRect__AlignDirection;
    using LayoutType = ::UnityEngine::UI::ScrollRect__LayoutType;
    using ReboundEvent = ::UnityEngine::UI::ScrollRect__ReboundEvent;
    using ReboundState = ::UnityEngine::UI::ScrollRect__ReboundState;
    ::UnityEngine::RectTransform* m_Content; // 0x18
    ::System::Boolean m_Horizontal; // 0x20
    ::System::Boolean m_Vertical; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::UnityEngine::UI::ScrollRect__MovementType m_MovementType; // 0x24
    ::System::Single m_Elasticity; // 0x28
    ::System::Boolean m_Inertia; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single m_DecelerationRate; // 0x30
    ::System::Single m_ScrollSensitivity; // 0x34
    ::UnityEngine::RectTransform* m_Viewport; // 0x38
    ::UnityEngine::UI::Scrollbar* m_HorizontalScrollbar; // 0x40
    ::UnityEngine::UI::Scrollbar* m_VerticalScrollbar; // 0x48
    ::UnityEngine::UI::ScrollRect__ScrollbarVisibility m_HorizontalScrollbarVisibility; // 0x50
    ::UnityEngine::UI::ScrollRect__ScrollbarVisibility m_VerticalScrollbarVisibility; // 0x54
    ::System::Single m_HorizontalScrollbarSpacing; // 0x58
    ::System::Single m_VerticalScrollbarSpacing; // 0x5C
    ::UnityEngine::UI::ScrollRect__ScrollRectEvent* m_OnValueChanged; // 0x60
    ::UnityEngine::Vector2 m_PointerStartLocalCursor; // 0x68
    ::UnityEngine::Vector2 m_ContentStartPosition; // 0x70
    ::UnityEngine::RectTransform* m_ViewRect; // 0x78
    ::UnityEngine::Bounds m_ContentBounds; // 0x80
    ::UnityEngine::Bounds m_ViewBounds; // 0x98
    ::UnityEngine::Vector2 m_Velocity; // 0xB0
    ::System::Boolean m_Dragging; // 0xB8
    ::System::Boolean m_Scrolling; // 0xB9
    ::std::uint8_t _pad_0xBA[0x2];
    ::UnityEngine::Vector2 m_PrevPosition; // 0xBC
    ::UnityEngine::Bounds m_PrevContentBounds; // 0xC4
    ::UnityEngine::Bounds m_PrevViewBounds; // 0xDC
    ::System::Boolean m_HasRebuiltLayout; // 0xF4
    ::System::Boolean m_HSliderExpand; // 0xF5
    ::System::Boolean m_VSliderExpand; // 0xF6
    ::std::uint8_t _pad_0xF7[0x1];
    ::System::Single m_HSliderHeight; // 0xF8
    ::System::Single m_VSliderWidth; // 0xFC
    ::UnityEngine::RectTransform* m_Rect; // 0x100
    ::UnityEngine::RectTransform* m_HorizontalScrollbarRect; // 0x108
    ::UnityEngine::RectTransform* m_VerticalScrollbarRect; // 0x110
    ::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x118
    ::std::uint8_t _pad_0x119[0x7];
    ::Il2CppObject* m_ScrollCallback; // 0x120
    ::UnityEngine::UI::TouchFilter* touchFilter; // 0x128
    ::Il2CppArray<::UnityEngine::Vector3>* m_Corners; // 0x130
    ::Il2CppArray<::UnityEngine::Vector3>* tempPoints; // 0x138
    ::System::Single lineDeceleration; // 0x140
    ::System::Boolean inLineDeceleration; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::System::Single uniformMovementTimer; // 0x148
    ::System::Boolean inUniformSpeedMovement; // 0x14C
    ::System::Boolean m_shareDrag; // 0x14D
    ::System::Boolean m_forbidDrad; // 0x14E
    ::System::Boolean m_notFullAutoCenter; // 0x14F
    ::System::Boolean m_notFullCanScroll; // 0x150
    ::std::uint8_t _pad_0x151[0x3];
    ::UnityEngine::UI::ScrollRect__LayoutType m_contentLayoutType; // 0x154
    ::UnityEngine::Bounds rawContentBounds; // 0x158
    ::System::Boolean m_reverseHorizontalScroll; // 0x170
    ::System::Boolean m_responseMultiTouch; // 0x171
    ::System::Boolean m_forceReverseAlign; // 0x172
    ::std::uint8_t _pad_0x173[0x1];
    ::UnityEngine::UI::ScrollRect__ReboundState ReboundProcessState; // 0x174
    ::System::Boolean reboundEventEnable; // 0x178
    ::std::uint8_t _pad_0x179[0x7];
    ::UnityEngine::UI::ScrollRect__ReboundEvent* onReboundEvent; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_UseRaw() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ScrollRect_TypeDefinitionIndex, 0x9350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216E76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216EE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_content = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_content { static constexpr ::std::uintptr_t rva = 0x216E6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_content"; using Fn = Fn_get_content; };
    ::UnityEngine::RectTransform* get_content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_content = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_content { static constexpr ::std::uintptr_t rva = 0x216E6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_content"; using Fn = Fn_set_content; };
    ::System::Void set_content(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontal { static constexpr ::std::uintptr_t rva = 0x216E6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontal"; using Fn = Fn_get_horizontal; };
    ::System::Boolean get_horizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_horizontal { static constexpr ::std::uintptr_t rva = 0x216E6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontal"; using Fn = Fn_set_horizontal; };
    ::System::Void set_horizontal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertical { static constexpr ::std::uintptr_t rva = 0x216E6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertical"; using Fn = Fn_get_vertical; };
    ::System::Boolean get_vertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertical = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_vertical { static constexpr ::std::uintptr_t rva = 0x216E6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertical"; using Fn = Fn_set_vertical; };
    ::System::Void set_vertical(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VERTICAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_movementType = ::UnityEngine::UI::ScrollRect__MovementType (*)(void*, const ::MethodInfo*);
    struct Hook_get_movementType { static constexpr ::std::uintptr_t rva = 0x216E7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_movementType"; using Fn = Fn_get_movementType; };
    ::UnityEngine::UI::ScrollRect__MovementType get_movementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_MOVEMENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect__MovementType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_MOVEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_movementType = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__MovementType, const ::MethodInfo*);
    struct Hook_set_movementType { static constexpr ::std::uintptr_t rva = 0x216E7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_movementType"; using Fn = Fn_set_movementType; };
    ::System::Void set_movementType(::UnityEngine::UI::ScrollRect__MovementType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_MOVEMENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__MovementType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_MOVEMENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_elasticity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_elasticity { static constexpr ::std::uintptr_t rva = 0x216E7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_elasticity"; using Fn = Fn_get_elasticity; };
    ::System::Single get_elasticity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_ELASTICITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_ELASTICITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_elasticity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_elasticity { static constexpr ::std::uintptr_t rva = 0x216E7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_elasticity"; using Fn = Fn_set_elasticity; };
    ::System::Void set_elasticity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_ELASTICITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_ELASTICITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inertia = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_inertia { static constexpr ::std::uintptr_t rva = 0x216E7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inertia"; using Fn = Fn_get_inertia; };
    ::System::Boolean get_inertia(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_INERTIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_INERTIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inertia = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_inertia { static constexpr ::std::uintptr_t rva = 0x216E7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inertia"; using Fn = Fn_set_inertia; };
    ::System::Void set_inertia(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_INERTIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_INERTIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_decelerationRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_decelerationRate { static constexpr ::std::uintptr_t rva = 0x216E7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_decelerationRate"; using Fn = Fn_get_decelerationRate; };
    ::System::Single get_decelerationRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_DECELERATIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_DECELERATIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_decelerationRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_decelerationRate { static constexpr ::std::uintptr_t rva = 0x216E7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_decelerationRate"; using Fn = Fn_set_decelerationRate; };
    ::System::Void set_decelerationRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_DECELERATIONRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_DECELERATIONRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scrollSensitivity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_scrollSensitivity { static constexpr ::std::uintptr_t rva = 0x216E7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scrollSensitivity"; using Fn = Fn_get_scrollSensitivity; };
    ::System::Single get_scrollSensitivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_SCROLLSENSITIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_SCROLLSENSITIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scrollSensitivity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_scrollSensitivity { static constexpr ::std::uintptr_t rva = 0x216E7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scrollSensitivity"; using Fn = Fn_set_scrollSensitivity; };
    ::System::Void set_scrollSensitivity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_SCROLLSENSITIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_SCROLLSENSITIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_viewport = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_viewport { static constexpr ::std::uintptr_t rva = 0x216E70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_viewport"; using Fn = Fn_get_viewport; };
    ::UnityEngine::RectTransform* get_viewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VIEWPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VIEWPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_viewport = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_viewport { static constexpr ::std::uintptr_t rva = 0x216E70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_viewport"; using Fn = Fn_set_viewport; };
    ::System::Void set_viewport(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VIEWPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalScrollbar = ::UnityEngine::UI::Scrollbar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalScrollbar { static constexpr ::std::uintptr_t rva = 0x216E71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalScrollbar"; using Fn = Fn_get_horizontalScrollbar; };
    ::UnityEngine::UI::Scrollbar* get_horizontalScrollbar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Scrollbar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalScrollbar = ::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_set_horizontalScrollbar { static constexpr ::std::uintptr_t rva = 0x216E71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalScrollbar"; using Fn = Fn_set_horizontalScrollbar; };
    ::System::Void set_horizontalScrollbar(::UnityEngine::UI::Scrollbar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalScrollbar = ::UnityEngine::UI::Scrollbar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalScrollbar { static constexpr ::std::uintptr_t rva = 0x216E72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalScrollbar"; using Fn = Fn_get_verticalScrollbar; };
    ::UnityEngine::UI::Scrollbar* get_verticalScrollbar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Scrollbar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalScrollbar = ::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_set_verticalScrollbar { static constexpr ::std::uintptr_t rva = 0x216E72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalScrollbar"; using Fn = Fn_set_verticalScrollbar; };
    ::System::Void set_verticalScrollbar(::UnityEngine::UI::Scrollbar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalScrollbarVisibility = ::UnityEngine::UI::ScrollRect__ScrollbarVisibility (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalScrollbarVisibility { static constexpr ::std::uintptr_t rva = 0x216E7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalScrollbarVisibility"; using Fn = Fn_get_horizontalScrollbarVisibility; };
    ::UnityEngine::UI::ScrollRect__ScrollbarVisibility get_horizontalScrollbarVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBARVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect__ScrollbarVisibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBARVISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalScrollbarVisibility = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility, const ::MethodInfo*);
    struct Hook_set_horizontalScrollbarVisibility { static constexpr ::std::uintptr_t rva = 0x216E7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalScrollbarVisibility"; using Fn = Fn_set_horizontalScrollbarVisibility; };
    ::System::Void set_horizontalScrollbarVisibility(::UnityEngine::UI::ScrollRect__ScrollbarVisibility a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBARVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBARVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalScrollbarVisibility = ::UnityEngine::UI::ScrollRect__ScrollbarVisibility (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalScrollbarVisibility { static constexpr ::std::uintptr_t rva = 0x216E7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalScrollbarVisibility"; using Fn = Fn_get_verticalScrollbarVisibility; };
    ::UnityEngine::UI::ScrollRect__ScrollbarVisibility get_verticalScrollbarVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBARVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect__ScrollbarVisibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBARVISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalScrollbarVisibility = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility, const ::MethodInfo*);
    struct Hook_set_verticalScrollbarVisibility { static constexpr ::std::uintptr_t rva = 0x216E7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalScrollbarVisibility"; using Fn = Fn_set_verticalScrollbarVisibility; };
    ::System::Void set_verticalScrollbarVisibility(::UnityEngine::UI::ScrollRect__ScrollbarVisibility a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBARVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBARVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalScrollbarSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalScrollbarSpacing { static constexpr ::std::uintptr_t rva = 0x216E7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalScrollbarSpacing"; using Fn = Fn_get_horizontalScrollbarSpacing; };
    ::System::Single get_horizontalScrollbarSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBARSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALSCROLLBARSPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalScrollbarSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_horizontalScrollbarSpacing { static constexpr ::std::uintptr_t rva = 0x216E7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalScrollbarSpacing"; using Fn = Fn_set_horizontalScrollbarSpacing; };
    ::System::Void set_horizontalScrollbarSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBARSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALSCROLLBARSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalScrollbarSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalScrollbarSpacing { static constexpr ::std::uintptr_t rva = 0x216E7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalScrollbarSpacing"; using Fn = Fn_get_verticalScrollbarSpacing; };
    ::System::Single get_verticalScrollbarSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBARSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VERTICALSCROLLBARSPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalScrollbarSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_verticalScrollbarSpacing { static constexpr ::std::uintptr_t rva = 0x216E7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalScrollbarSpacing"; using Fn = Fn_set_verticalScrollbarSpacing; };
    ::System::Void set_verticalScrollbarSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBARSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VERTICALSCROLLBARSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::UnityEngine::UI::ScrollRect__ScrollRectEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216E7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::UnityEngine::UI::ScrollRect__ScrollRectEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect__ScrollRectEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__ScrollRectEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x216E7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::UnityEngine::UI::ScrollRect__ScrollRectEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__ScrollRectEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_viewRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_viewRect { static constexpr ::std::uintptr_t rva = 0x216E7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_viewRect"; using Fn = Fn_get_viewRect; };
    ::UnityEngine::RectTransform* get_viewRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VIEWRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VIEWRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x216E75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector2 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x216E75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Dragging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dragging { static constexpr ::std::uintptr_t rva = 0x216E75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dragging"; using Fn = Fn_get_Dragging; };
    ::System::Boolean get_Dragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_DRAGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_DRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scrolling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scrolling { static constexpr ::std::uintptr_t rva = 0x216E7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scrolling"; using Fn = Fn_get_Scrolling; };
    ::System::Boolean get_Scrolling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_SCROLLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_SCROLLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x216E7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x216E7790u; static constexpr int slot = 42; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::CanvasUpdate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_REBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Rebuild(::UnityEngine::UI::CanvasUpdate a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_LayoutComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LayoutComplete { static constexpr ::std::uintptr_t rva = 0x216E8480u; static constexpr int slot = 43; static constexpr ::std::string_view name = "LayoutComplete"; using Fn = Fn_LayoutComplete; };
    ::System::Void LayoutComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_LAYOUTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_LAYOUTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LayoutComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_GraphicUpdateComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GraphicUpdateComplete { static constexpr ::std::uintptr_t rva = 0x216E8490u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GraphicUpdateComplete"; using Fn = Fn_GraphicUpdateComplete; };
    ::System::Void GraphicUpdateComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GRAPHICUPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GRAPHICUPDATECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GraphicUpdateComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_UpdateCachedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCachedData { static constexpr ::std::uintptr_t rva = 0x216E7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCachedData"; using Fn = Fn_UpdateCachedData; };
    ::System::Void UpdateCachedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATECACHEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATECACHEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216E84A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216E85C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0x216E8780u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EnsureLayoutHasRebuilt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureLayoutHasRebuilt { static constexpr ::std::uintptr_t rva = 0x216E87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureLayoutHasRebuilt"; using Fn = Fn_EnsureLayoutHasRebuilt; };
    ::System::Void EnsureLayoutHasRebuilt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ENSURELAYOUTHASREBUILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ENSURELAYOUTHASREBUILT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopMovement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopMovement { static constexpr ::std::uintptr_t rva = 0x216E8860u; static constexpr int slot = 45; static constexpr ::std::string_view name = "StopMovement"; using Fn = Fn_StopMovement; };
    ::System::Void StopMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_STOPMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_STOPMOVEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StopMovement() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_ManualStopDragging = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualStopDragging { static constexpr ::std::uintptr_t rva = 0x216E8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualStopDragging"; using Fn = Fn_ManualStopDragging; };
    ::System::Void ManualStopDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_MANUALSTOPDRAGGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_MANUALSTOPDRAGGING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterScrollCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterScrollCallback { static constexpr ::std::uintptr_t rva = 0x216E8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterScrollCallback"; using Fn = Fn_RegisterScrollCallback; };
    ::System::Void RegisterScrollCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_REGISTERSCROLLCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_REGISTERSCROLLCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0x216E8890u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_OnInitializePotentialDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnInitializePotentialDrag { static constexpr ::std::uintptr_t rva = 0x216E8D80u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnInitializePotentialDrag"; using Fn = Fn_OnInitializePotentialDrag; };
    ::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONINITIALIZEPOTENTIALDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONINITIALIZEPOTENTIALDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x216E8DB0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x216E9030u; static constexpr int slot = 49; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x216E9070u; static constexpr int slot = 50; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_SetContentAnchoredPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetContentAnchoredPosition { static constexpr ::std::uintptr_t rva = 0x216E9700u; static constexpr int slot = 51; static constexpr ::std::string_view name = "SetContentAnchoredPosition"; using Fn = Fn_SetContentAnchoredPosition; };
    ::System::Void SetContentAnchoredPosition(::UnityEngine::Vector2 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETCONTENTANCHOREDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETCONTENTANCHOREDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetContentAnchoredPosition(::UnityEngine::Vector2 a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2, a3);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x216E9850u; static constexpr int slot = 52; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_UpdatePrevData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePrevData { static constexpr ::std::uintptr_t rva = 0x216E8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePrevData"; using Fn = Fn_UpdatePrevData; };
    ::System::Void UpdatePrevData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATEPREVDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATEPREVDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateScrollbars = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateScrollbars { static constexpr ::std::uintptr_t rva = 0x216E80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScrollbars"; using Fn = Fn_UpdateScrollbars; };
    ::System::Void UpdateScrollbars(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normalizedPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedPosition"; using Fn = Fn_get_normalizedPosition; };
    ::UnityEngine::Vector2 get_normalizedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_NORMALIZEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_NORMALIZEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalizedPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_normalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalizedPosition"; using Fn = Fn_set_normalizedPosition; };
    ::System::Void set_normalizedPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_NORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_NORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalNormalizedPosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalNormalizedPosition"; using Fn = Fn_get_horizontalNormalizedPosition; };
    ::System::Single get_horizontalNormalizedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALNORMALIZEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_HORIZONTALNORMALIZEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalNormalizedPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_horizontalNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalNormalizedPosition"; using Fn = Fn_set_horizontalNormalizedPosition; };
    ::System::Void set_horizontalNormalizedPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALNORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_HORIZONTALNORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalNormalizedPosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalNormalizedPosition"; using Fn = Fn_get_verticalNormalizedPosition; };
    ::System::Single get_verticalNormalizedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VERTICALNORMALIZEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VERTICALNORMALIZEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalNormalizedPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_verticalNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalNormalizedPosition"; using Fn = Fn_set_verticalNormalizedPosition; };
    ::System::Void set_verticalNormalizedPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_VERTICALNORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_VERTICALNORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHorizontalNormalizedPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHorizontalNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHorizontalNormalizedPosition"; using Fn = Fn_SetHorizontalNormalizedPosition; };
    ::System::Void SetHorizontalNormalizedPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETHORIZONTALNORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETHORIZONTALNORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVerticalNormalizedPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVerticalNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVerticalNormalizedPosition"; using Fn = Fn_SetVerticalNormalizedPosition; };
    ::System::Void SetVerticalNormalizedPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETVERTICALNORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETVERTICALNORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormalizedPosition = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNormalizedPosition { static constexpr ::std::uintptr_t rva = 0x216EB180u; static constexpr int slot = 53; static constexpr ::std::string_view name = "SetNormalizedPosition"; using Fn = Fn_SetNormalizedPosition; };
    ::System::Void SetNormalizedPosition(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETNORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETNORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNormalizedPosition(::System::Single a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2);
    }
    using Fn_RubberDelta = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RubberDelta { static constexpr ::std::uintptr_t rva = 0x216E96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RubberDelta"; using Fn = Fn_RubberDelta; };
    static ::System::Single RubberDelta(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_RUBBERDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_RUBBERDELTA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x216EB670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_hScrollingNeeded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hScrollingNeeded { static constexpr ::std::uintptr_t rva = 0x216EB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hScrollingNeeded"; using Fn = Fn_get_hScrollingNeeded; };
    ::System::Boolean get_hScrollingNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_HSCROLLINGNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_HSCROLLINGNEEDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vScrollingNeeded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_vScrollingNeeded { static constexpr ::std::uintptr_t rva = 0x216EB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vScrollingNeeded"; using Fn = Fn_get_vScrollingNeeded; };
    ::System::Boolean get_vScrollingNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_VSCROLLINGNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_VSCROLLINGNEEDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216EB920u; static constexpr int slot = 54; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x216EB930u; static constexpr int slot = 55; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x216EB940u; static constexpr int slot = 56; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x216EB950u; static constexpr int slot = 57; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x216EB960u; static constexpr int slot = 58; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x216EB970u; static constexpr int slot = 59; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 59);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x216EB980u; static constexpr int slot = 60; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 60);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x216EB990u; static constexpr int slot = 61; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x216EB9A0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x216EB9B0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 63);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x216EB9C0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 64);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x216EB9D0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x216EC620u; static constexpr int slot = 66; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66);
    }
    using Fn_UpdateScrollbarVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScrollbarVisibility { static constexpr ::std::uintptr_t rva = 0x216EAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScrollbarVisibility"; using Fn = Fn_UpdateScrollbarVisibility; };
    ::System::Void UpdateScrollbarVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOneScrollbarVisibility = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_UpdateOneScrollbarVisibility { static constexpr ::std::uintptr_t rva = 0x216ECB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOneScrollbarVisibility"; using Fn = Fn_UpdateOneScrollbarVisibility; };
    static ::System::Void UpdateOneScrollbarVisibility(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility a3, ::UnityEngine::UI::Scrollbar* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATEONESCROLLBARVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::UI::ScrollRect__ScrollbarVisibility, ::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATEONESCROLLBARVISIBILITY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateScrollbarLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScrollbarLayout { static constexpr ::std::uintptr_t rva = 0x216EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScrollbarLayout"; using Fn = Fn_UpdateScrollbarLayout; };
    ::System::Void UpdateScrollbarLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATESCROLLBARLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBounds { static constexpr ::std::uintptr_t rva = 0x216E7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBounds"; using Fn = Fn_UpdateBounds; };
    ::System::Void UpdateBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UPDATEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UPDATEBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustBounds = ::System::Void (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector2*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_AdjustBounds { static constexpr ::std::uintptr_t rva = 0x216ECC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustBounds"; using Fn = Fn_AdjustBounds; };
    static ::System::Void AdjustBounds(::UnityEngine::Bounds* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::UI::ScrollRect* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_ADJUSTBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds*, ::UnityEngine::Vector2*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_ADJUSTBOUNDS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetBounds { static constexpr ::std::uintptr_t rva = 0x216EC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBounds"; using Fn = Fn_GetBounds; };
    ::UnityEngine::Bounds GetBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GETBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GETBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetBounds = ::UnityEngine::Bounds (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_InternalGetBounds { static constexpr ::std::uintptr_t rva = 0x216ECD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetBounds"; using Fn = Fn_InternalGetBounds; };
    static ::UnityEngine::Bounds InternalGetBounds(::Il2CppArray<::UnityEngine::Vector3>* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_INTERNALGETBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_INTERNALGETBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateOffset = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CalculateOffset { static constexpr ::std::uintptr_t rva = 0x216E8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOffset"; using Fn = Fn_CalculateOffset; };
    ::UnityEngine::Vector2 CalculateOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CALCULATEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CALCULATEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalCalculateOffset = ::UnityEngine::Vector2 (*)(::UnityEngine::Bounds*, ::UnityEngine::Bounds*, ::System::Boolean, ::System::Boolean, ::UnityEngine::UI::ScrollRect__MovementType, ::UnityEngine::Vector2*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_InternalCalculateOffset { static constexpr ::std::uintptr_t rva = 0x216ED040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCalculateOffset"; using Fn = Fn_InternalCalculateOffset; };
    static ::UnityEngine::Vector2 InternalCalculateOffset(::UnityEngine::Bounds* a1, ::UnityEngine::Bounds* a2, ::System::Boolean a3, ::System::Boolean a4, ::UnityEngine::UI::ScrollRect__MovementType a5, ::UnityEngine::Vector2* a6, ::UnityEngine::UI::ScrollRect* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_INTERNALCALCULATEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Bounds*, ::UnityEngine::Bounds*, ::System::Boolean, ::System::Boolean, ::UnityEngine::UI::ScrollRect__MovementType, ::UnityEngine::Vector2*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_INTERNALCALCULATEOFFSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x216E7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDirtyCaching = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirtyCaching { static constexpr ::std::uintptr_t rva = 0x216E70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirtyCaching"; using Fn = Fn_SetDirtyCaching; };
    ::System::Void SetDirtyCaching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETDIRTYCACHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETDIRTYCACHING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScrollToTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Boolean, ::UnityEngine::UI::ScrollRect__AlignDirection, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ScrollToTransform { static constexpr ::std::uintptr_t rva = 0x216ED490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollToTransform"; using Fn = Fn_ScrollToTransform; };
    ::System::Void ScrollToTransform(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Boolean a3, ::UnityEngine::UI::ScrollRect__AlignDirection a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SCROLLTOTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Boolean, ::UnityEngine::UI::ScrollRect__AlignDirection, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SCROLLTOTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ScrollToTransform_2 = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Boolean, ::UnityEngine::UI::ScrollRect__AlignDirection, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ScrollToTransform_2 { static constexpr ::std::uintptr_t rva = 0x216ED4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollToTransform"; using Fn = Fn_ScrollToTransform_2; };
    ::System::Void ScrollToTransform_2(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, ::UnityEngine::UI::ScrollRect__AlignDirection a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SCROLLTOTRANSFORM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Boolean, ::UnityEngine::UI::ScrollRect__AlignDirection, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SCROLLTOTRANSFORM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_IsInLineDeceleration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLineDeceleration { static constexpr ::std::uintptr_t rva = 0x216EDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLineDeceleration"; using Fn = Fn_get_IsInLineDeceleration; };
    ::System::Boolean get_IsInLineDeceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_ISINLINEDECELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_ISINLINEDECELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnchoredPositionWithAnim = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnchoredPositionWithAnim { static constexpr ::std::uintptr_t rva = 0x216EDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchoredPositionWithAnim"; using Fn = Fn_SetAnchoredPositionWithAnim; };
    ::System::Void SetAnchoredPositionWithAnim(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETANCHOREDPOSITIONWITHANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETANCHOREDPOSITIONWITHANIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ShareDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareDrag { static constexpr ::std::uintptr_t rva = 0x216EDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareDrag"; using Fn = Fn_get_ShareDrag; };
    ::System::Boolean get_ShareDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_SHAREDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_SHAREDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShareDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShareDrag { static constexpr ::std::uintptr_t rva = 0x216EDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShareDrag"; using Fn = Fn_set_ShareDrag; };
    ::System::Void set_ShareDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_SHAREDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_SHAREDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IgnoreHandler = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_IgnoreHandler { static constexpr ::std::uintptr_t rva = 0x216EDF40u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IgnoreHandler"; using Fn = Fn_IgnoreHandler; };
    ::System::Boolean IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_IGNOREHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_IGNOREHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_get_ForbidDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbidDrag { static constexpr ::std::uintptr_t rva = 0x216EE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbidDrag"; using Fn = Fn_get_ForbidDrag; };
    ::System::Boolean get_ForbidDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_FORBIDDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_FORBIDDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForbidDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForbidDrag { static constexpr ::std::uintptr_t rva = 0x216EE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForbidDrag"; using Fn = Fn_set_ForbidDrag; };
    ::System::Void set_ForbidDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_FORBIDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_FORBIDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotFullAutoCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotFullAutoCenter { static constexpr ::std::uintptr_t rva = 0x216EE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotFullAutoCenter"; using Fn = Fn_get_NotFullAutoCenter; };
    ::System::Boolean get_NotFullAutoCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_NOTFULLAUTOCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_NOTFULLAUTOCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotFullAutoCenter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NotFullAutoCenter { static constexpr ::std::uintptr_t rva = 0x216EE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotFullAutoCenter"; using Fn = Fn_set_NotFullAutoCenter; };
    ::System::Void set_NotFullAutoCenter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_NOTFULLAUTOCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_NOTFULLAUTOCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotFullCanScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotFullCanScroll { static constexpr ::std::uintptr_t rva = 0x216EE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotFullCanScroll"; using Fn = Fn_get_NotFullCanScroll; };
    ::System::Boolean get_NotFullCanScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_NOTFULLCANSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_NOTFULLCANSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotFullCanScroll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NotFullCanScroll { static constexpr ::std::uintptr_t rva = 0x216EE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotFullCanScroll"; using Fn = Fn_set_NotFullCanScroll; };
    ::System::Void set_NotFullCanScroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_NOTFULLCANSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_NOTFULLCANSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVerticalCanNotScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVerticalCanNotScroll { static constexpr ::std::uintptr_t rva = 0x216EE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVerticalCanNotScroll"; using Fn = Fn_get_IsVerticalCanNotScroll; };
    ::System::Boolean get_IsVerticalCanNotScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_ISVERTICALCANNOTSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_ISVERTICALCANNOTSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHorizontalCanNotScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHorizontalCanNotScroll { static constexpr ::std::uintptr_t rva = 0x216EE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHorizontalCanNotScroll"; using Fn = Fn_get_IsHorizontalCanNotScroll; };
    ::System::Boolean get_IsHorizontalCanNotScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_ISHORIZONTALCANNOTSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_ISHORIZONTALCANNOTSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentLayoutType = ::UnityEngine::UI::ScrollRect__LayoutType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLayoutType { static constexpr ::std::uintptr_t rva = 0x216EE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLayoutType"; using Fn = Fn_get_ContentLayoutType; };
    ::UnityEngine::UI::ScrollRect__LayoutType get_ContentLayoutType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_CONTENTLAYOUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect__LayoutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_CONTENTLAYOUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentLayoutType = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__LayoutType, const ::MethodInfo*);
    struct Hook_set_ContentLayoutType { static constexpr ::std::uintptr_t rva = 0x216EE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentLayoutType"; using Fn = Fn_set_ContentLayoutType; };
    ::System::Void set_ContentLayoutType(::UnityEngine::UI::ScrollRect__LayoutType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_CONTENTLAYOUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect__LayoutType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_CONTENTLAYOUTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoSetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoSetPosition { static constexpr ::std::uintptr_t rva = 0x216EB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoSetPosition"; using Fn = Fn_AutoSetPosition; };
    ::System::Void AutoSetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_AUTOSETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_AUTOSETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHorizontalScrollPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHorizontalScrollPercent { static constexpr ::std::uintptr_t rva = 0x216EE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHorizontalScrollPercent"; using Fn = Fn_SetHorizontalScrollPercent; };
    ::System::Void SetHorizontalScrollPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETHORIZONTALSCROLLPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETHORIZONTALSCROLLPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVerticalScrollPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVerticalScrollPercent { static constexpr ::std::uintptr_t rva = 0x216EE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVerticalScrollPercent"; using Fn = Fn_SetVerticalScrollPercent; };
    ::System::Void SetVerticalScrollPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETVERTICALSCROLLPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETVERTICALSCROLLPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScrollPercent = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetScrollPercent { static constexpr ::std::uintptr_t rva = 0x216EE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScrollPercent"; using Fn = Fn_SetScrollPercent; };
    ::System::Void SetScrollPercent(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SETSCROLLPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SETSCROLLPERCENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanScroll = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanScroll { static constexpr ::std::uintptr_t rva = 0x216E95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanScroll"; using Fn = Fn_CanScroll; };
    ::System::Boolean CanScroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CANSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CANSCROLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanAxisScroll = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanAxisScroll { static constexpr ::std::uintptr_t rva = 0x216EE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanAxisScroll"; using Fn = Fn_CanAxisScroll; };
    ::System::Boolean CanAxisScroll(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_CANAXISSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_CANAXISSCROLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ReverseHorizontalScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReverseHorizontalScroll { static constexpr ::std::uintptr_t rva = 0x216EE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReverseHorizontalScroll"; using Fn = Fn_get_ReverseHorizontalScroll; };
    ::System::Boolean get_ReverseHorizontalScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_REVERSEHORIZONTALSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_REVERSEHORIZONTALSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReverseHorizontalScroll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ReverseHorizontalScroll { static constexpr ::std::uintptr_t rva = 0x216EE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReverseHorizontalScroll"; using Fn = Fn_set_ReverseHorizontalScroll; };
    ::System::Void set_ReverseHorizontalScroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_REVERSEHORIZONTALSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_REVERSEHORIZONTALSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceReverseAlign = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceReverseAlign { static constexpr ::std::uintptr_t rva = 0x216EE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceReverseAlign"; using Fn = Fn_get_ForceReverseAlign; };
    ::System::Boolean get_ForceReverseAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_FORCEREVERSEALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_FORCEREVERSEALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceReverseAlign = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceReverseAlign { static constexpr ::std::uintptr_t rva = 0x216EE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceReverseAlign"; using Fn = Fn_set_ForceReverseAlign; };
    ::System::Void set_ForceReverseAlign(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_FORCEREVERSEALIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_FORCEREVERSEALIGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnReboundEvent = ::UnityEngine::UI::ScrollRect__ReboundEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnReboundEvent { static constexpr ::std::uintptr_t rva = 0x216EAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnReboundEvent"; using Fn = Fn_get_OnReboundEvent; };
    ::UnityEngine::UI::ScrollRect__ReboundEvent* get_OnReboundEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_ONREBOUNDEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect__ReboundEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_ONREBOUNDEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReboundEventEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReboundEventEnable { static constexpr ::std::uintptr_t rva = 0x216EE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReboundEventEnable"; using Fn = Fn_get_ReboundEventEnable; };
    ::System::Boolean get_ReboundEventEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_GET_REBOUNDEVENTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_GET_REBOUNDEVENTENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReboundEventEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ReboundEventEnable { static constexpr ::std::uintptr_t rva = 0x216EE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReboundEventEnable"; using Fn = Fn_set_ReboundEventEnable; };
    ::System::Void set_ReboundEventEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_SET_REBOUNDEVENTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_SET_REBOUNDEVENTENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_UI_ICanvasElement_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_ICanvasElement_get_transform { static constexpr ::std::uintptr_t rva = 0x216EE850u; static constexpr int slot = 24; static constexpr ::std::string_view name = "UnityEngine.UI.ICanvasElement.get_transform"; using Fn = Fn_UnityEngine_UI_ICanvasElement_get_transform; };
    ::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SCROLLRECT_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SCROLLRECT_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_UnityEngine_UI_ICanvasElement_get_transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScrollRect) == 0x188, "ScrollRect size mismatch");
static_assert(offsetof(ScrollRect, m_Content) == 0x18, "ScrollRect.m_Content offset mismatch");
static_assert(offsetof(ScrollRect, m_Horizontal) == 0x20, "ScrollRect.m_Horizontal offset mismatch");
static_assert(offsetof(ScrollRect, m_Vertical) == 0x21, "ScrollRect.m_Vertical offset mismatch");
static_assert(offsetof(ScrollRect, m_MovementType) == 0x24, "ScrollRect.m_MovementType offset mismatch");
static_assert(offsetof(ScrollRect, m_Elasticity) == 0x28, "ScrollRect.m_Elasticity offset mismatch");
static_assert(offsetof(ScrollRect, m_Inertia) == 0x2C, "ScrollRect.m_Inertia offset mismatch");
static_assert(offsetof(ScrollRect, m_DecelerationRate) == 0x30, "ScrollRect.m_DecelerationRate offset mismatch");
static_assert(offsetof(ScrollRect, m_ScrollSensitivity) == 0x34, "ScrollRect.m_ScrollSensitivity offset mismatch");
static_assert(offsetof(ScrollRect, m_Viewport) == 0x38, "ScrollRect.m_Viewport offset mismatch");
static_assert(offsetof(ScrollRect, m_HorizontalScrollbar) == 0x40, "ScrollRect.m_HorizontalScrollbar offset mismatch");
static_assert(offsetof(ScrollRect, m_VerticalScrollbar) == 0x48, "ScrollRect.m_VerticalScrollbar offset mismatch");
static_assert(offsetof(ScrollRect, m_HorizontalScrollbarVisibility) == 0x50, "ScrollRect.m_HorizontalScrollbarVisibility offset mismatch");
static_assert(offsetof(ScrollRect, m_VerticalScrollbarVisibility) == 0x54, "ScrollRect.m_VerticalScrollbarVisibility offset mismatch");
static_assert(offsetof(ScrollRect, m_HorizontalScrollbarSpacing) == 0x58, "ScrollRect.m_HorizontalScrollbarSpacing offset mismatch");
static_assert(offsetof(ScrollRect, m_VerticalScrollbarSpacing) == 0x5C, "ScrollRect.m_VerticalScrollbarSpacing offset mismatch");
static_assert(offsetof(ScrollRect, m_OnValueChanged) == 0x60, "ScrollRect.m_OnValueChanged offset mismatch");
static_assert(offsetof(ScrollRect, m_PointerStartLocalCursor) == 0x68, "ScrollRect.m_PointerStartLocalCursor offset mismatch");
static_assert(offsetof(ScrollRect, m_ContentStartPosition) == 0x70, "ScrollRect.m_ContentStartPosition offset mismatch");
static_assert(offsetof(ScrollRect, m_ViewRect) == 0x78, "ScrollRect.m_ViewRect offset mismatch");
static_assert(offsetof(ScrollRect, m_ContentBounds) == 0x80, "ScrollRect.m_ContentBounds offset mismatch");
static_assert(offsetof(ScrollRect, m_ViewBounds) == 0x98, "ScrollRect.m_ViewBounds offset mismatch");
static_assert(offsetof(ScrollRect, m_Velocity) == 0xB0, "ScrollRect.m_Velocity offset mismatch");
static_assert(offsetof(ScrollRect, m_Dragging) == 0xB8, "ScrollRect.m_Dragging offset mismatch");
static_assert(offsetof(ScrollRect, m_Scrolling) == 0xB9, "ScrollRect.m_Scrolling offset mismatch");
static_assert(offsetof(ScrollRect, m_PrevPosition) == 0xBC, "ScrollRect.m_PrevPosition offset mismatch");
static_assert(offsetof(ScrollRect, m_PrevContentBounds) == 0xC4, "ScrollRect.m_PrevContentBounds offset mismatch");
static_assert(offsetof(ScrollRect, m_PrevViewBounds) == 0xDC, "ScrollRect.m_PrevViewBounds offset mismatch");
static_assert(offsetof(ScrollRect, m_HasRebuiltLayout) == 0xF4, "ScrollRect.m_HasRebuiltLayout offset mismatch");
static_assert(offsetof(ScrollRect, m_HSliderExpand) == 0xF5, "ScrollRect.m_HSliderExpand offset mismatch");
static_assert(offsetof(ScrollRect, m_VSliderExpand) == 0xF6, "ScrollRect.m_VSliderExpand offset mismatch");
static_assert(offsetof(ScrollRect, m_HSliderHeight) == 0xF8, "ScrollRect.m_HSliderHeight offset mismatch");
static_assert(offsetof(ScrollRect, m_VSliderWidth) == 0xFC, "ScrollRect.m_VSliderWidth offset mismatch");
static_assert(offsetof(ScrollRect, m_Rect) == 0x100, "ScrollRect.m_Rect offset mismatch");
static_assert(offsetof(ScrollRect, m_HorizontalScrollbarRect) == 0x108, "ScrollRect.m_HorizontalScrollbarRect offset mismatch");
static_assert(offsetof(ScrollRect, m_VerticalScrollbarRect) == 0x110, "ScrollRect.m_VerticalScrollbarRect offset mismatch");
static_assert(offsetof(ScrollRect, m_Tracker) == 0x118, "ScrollRect.m_Tracker offset mismatch");
static_assert(offsetof(ScrollRect, m_ScrollCallback) == 0x120, "ScrollRect.m_ScrollCallback offset mismatch");
static_assert(offsetof(ScrollRect, touchFilter) == 0x128, "ScrollRect.touchFilter offset mismatch");
static_assert(offsetof(ScrollRect, m_Corners) == 0x130, "ScrollRect.m_Corners offset mismatch");
static_assert(offsetof(ScrollRect, tempPoints) == 0x138, "ScrollRect.tempPoints offset mismatch");
static_assert(offsetof(ScrollRect, lineDeceleration) == 0x140, "ScrollRect.lineDeceleration offset mismatch");
static_assert(offsetof(ScrollRect, inLineDeceleration) == 0x144, "ScrollRect.inLineDeceleration offset mismatch");
static_assert(offsetof(ScrollRect, uniformMovementTimer) == 0x148, "ScrollRect.uniformMovementTimer offset mismatch");
static_assert(offsetof(ScrollRect, inUniformSpeedMovement) == 0x14C, "ScrollRect.inUniformSpeedMovement offset mismatch");
static_assert(offsetof(ScrollRect, m_shareDrag) == 0x14D, "ScrollRect.m_shareDrag offset mismatch");
static_assert(offsetof(ScrollRect, m_forbidDrad) == 0x14E, "ScrollRect.m_forbidDrad offset mismatch");
static_assert(offsetof(ScrollRect, m_notFullAutoCenter) == 0x14F, "ScrollRect.m_notFullAutoCenter offset mismatch");
static_assert(offsetof(ScrollRect, m_notFullCanScroll) == 0x150, "ScrollRect.m_notFullCanScroll offset mismatch");
static_assert(offsetof(ScrollRect, m_contentLayoutType) == 0x154, "ScrollRect.m_contentLayoutType offset mismatch");
static_assert(offsetof(ScrollRect, rawContentBounds) == 0x158, "ScrollRect.rawContentBounds offset mismatch");
static_assert(offsetof(ScrollRect, m_reverseHorizontalScroll) == 0x170, "ScrollRect.m_reverseHorizontalScroll offset mismatch");
static_assert(offsetof(ScrollRect, m_responseMultiTouch) == 0x171, "ScrollRect.m_responseMultiTouch offset mismatch");
static_assert(offsetof(ScrollRect, m_forceReverseAlign) == 0x172, "ScrollRect.m_forceReverseAlign offset mismatch");
static_assert(offsetof(ScrollRect, ReboundProcessState) == 0x174, "ScrollRect.ReboundProcessState offset mismatch");
static_assert(offsetof(ScrollRect, reboundEventEnable) == 0x178, "ScrollRect.reboundEventEnable offset mismatch");
static_assert(offsetof(ScrollRect, onReboundEvent) == 0x180, "ScrollRect.onReboundEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
