#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image__Type.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMaskMaterial__Params.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__FillOriginHorizontal.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__FillOriginRadial.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__FillOriginRadial90.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__FillOriginVertical.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__FillType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__SoftRangeType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sm/SmoothMask__Type.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_SMOOTHMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x216F7940)
#define UNITYENGINE_UI_SMOOTHMASK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x216F6D90)
#define UNITYENGINE_UI_SMOOTHMASK_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x216F6DA0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x216F6DC0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x216F6DD0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_REVERSEMASK_OFFSET UNITYSDK_OFFSET(0x216F6E00)
#define UNITYENGINE_UI_SMOOTHMASK_SET_REVERSEMASK_OFFSET UNITYSDK_OFFSET(0x216F6E10)
#define UNITYENGINE_UI_SMOOTHMASK_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x216F6E40)
#define UNITYENGINE_UI_SMOOTHMASK_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x216F6E50)
#define UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDESPRITE_OFFSET UNITYSDK_OFFSET(0x216F6FB0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDESPRITE_OFFSET UNITYSDK_OFFSET(0x216F6FF0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_ACTIVESPRITE_OFFSET UNITYSDK_OFFSET(0x216F6FD0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDETEXTURE_OFFSET UNITYSDK_OFFSET(0x216F7150)
#define UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDETEXTURE_OFFSET UNITYSDK_OFFSET(0x216F7160)
#define UNITYENGINE_UI_SMOOTHMASK_GET_IMAGETYPE_OFFSET UNITYSDK_OFFSET(0x216F7170)
#define UNITYENGINE_UI_SMOOTHMASK_SET_IMAGETYPE_OFFSET UNITYSDK_OFFSET(0x216F7180)
#define UNITYENGINE_UI_SMOOTHMASK_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x216F71B0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_PIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216F7230)
#define UNITYENGINE_UI_SMOOTHMASK_GET_MULTIPLIEDPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216F7330)
#define UNITYENGINE_UI_SMOOTHMASK_GET_SOFTRANGETYPE_OFFSET UNITYSDK_OFFSET(0x216F73F0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_SOFTRANGETYPE_OFFSET UNITYSDK_OFFSET(0x216F7400)
#define UNITYENGINE_UI_SMOOTHMASK_GET_HORIZONTALSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7410)
#define UNITYENGINE_UI_SMOOTHMASK_SET_HORIZONTALSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7420)
#define UNITYENGINE_UI_SMOOTHMASK_GET_VERTICALSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7450)
#define UNITYENGINE_UI_SMOOTHMASK_SET_VERTICALSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7460)
#define UNITYENGINE_UI_SMOOTHMASK_GET_RADIALSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7490)
#define UNITYENGINE_UI_SMOOTHMASK_SET_RADIALSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F74A0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_HORIZONTALSOFTPIXEL_OFFSET UNITYSDK_OFFSET(0x216F74D0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_HORIZONTALSOFTPIXEL_OFFSET UNITYSDK_OFFSET(0x216F74E0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_VERTICALSOFTPIXEL_OFFSET UNITYSDK_OFFSET(0x216F7510)
#define UNITYENGINE_UI_SMOOTHMASK_SET_VERTICALSOFTPIXEL_OFFSET UNITYSDK_OFFSET(0x216F7520)
#define UNITYENGINE_UI_SMOOTHMASK_GET_RADIALSOFTPIXEL_OFFSET UNITYSDK_OFFSET(0x216F7550)
#define UNITYENGINE_UI_SMOOTHMASK_SET_RADIALSOFTPIXEL_OFFSET UNITYSDK_OFFSET(0x216F7560)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLTYPE_OFFSET UNITYSDK_OFFSET(0x216F7590)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLTYPE_OFFSET UNITYSDK_OFFSET(0x216F75A0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLSOFT_OFFSET UNITYSDK_OFFSET(0x216F75B0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLSOFT_OFFSET UNITYSDK_OFFSET(0x216F75C0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDEFILLSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F75F0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDEFILLSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7600)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7630)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLSOFTRANGE_OFFSET UNITYSDK_OFFSET(0x216F7640)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0x216F7670)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0x216F7680)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216F76B0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216F76C0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINVERTICAL_OFFSET UNITYSDK_OFFSET(0x216F76D0)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINVERTICAL_OFFSET UNITYSDK_OFFSET(0x216F76E0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINRADIAL_OFFSET UNITYSDK_OFFSET(0x216F7700)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINRADIAL_OFFSET UNITYSDK_OFFSET(0x216F7710)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINRADIAL90_OFFSET UNITYSDK_OFFSET(0x216F7730)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINRADIAL90_OFFSET UNITYSDK_OFFSET(0x216F7740)
#define UNITYENGINE_UI_SMOOTHMASK_GET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x216F7760)
#define UNITYENGINE_UI_SMOOTHMASK_SET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x216F7770)
#define UNITYENGINE_UI_SMOOTHMASK_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216F77A0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_ROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x216F72F0)
#define UNITYENGINE_UI_SMOOTHMASK_GET_CANVASTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216F7900)
#define UNITYENGINE_UI_SMOOTHMASK_CACHEROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x216F7820)
#define UNITYENGINE_UI_SMOOTHMASK_MASKENABLED_OFFSET UNITYSDK_OFFSET(0x216F79E0)
#define UNITYENGINE_UI_SMOOTHMASK_ONSIBLINGGRAPHICENABLEDDISABLED_OFFSET UNITYSDK_OFFSET(0x216F79F0)
#define UNITYENGINE_UI_SMOOTHMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216F7A00)
#define UNITYENGINE_UI_SMOOTHMASK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216F7AA0)
#define UNITYENGINE_UI_SMOOTHMASK_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x216F7B20)
#define UNITYENGINE_UI_SMOOTHMASK_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x216F7C20)
#define UNITYENGINE_UI_SMOOTHMASK_UPDATEROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x216F7BA0)
#define UNITYENGINE_UI_SMOOTHMASK_SETPARAMSDIRTY_OFFSET UNITYSDK_OFFSET(0x216F6DB0)
#define UNITYENGINE_UI_SMOOTHMASK_TRANSFORMPOINTS_OFFSET UNITYSDK_OFFSET(0x216F7CA0)
#define UNITYENGINE_UI_SMOOTHMASK_RECALCULATEPARAMS_OFFSET UNITYSDK_OFFSET(0x216F7FE0)
#define UNITYENGINE_UI_SMOOTHMASK_GETPIXELADJUSTEDRECT_OFFSET UNITYSDK_OFFSET(0x216FA2B0)
#define UNITYENGINE_UI_SMOOTHMASK_GETADJUSTEDBORDERS_OFFSET UNITYSDK_OFFSET(0x216FA4D0)
#define UNITYENGINE_UI_SMOOTHMASK_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0x216FA710)
#define UNITYENGINE_UI_SMOOTHMASK_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x216FA880)
#define UNITYENGINE_UI_SMOOTHMASK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216FA890)
#define UNITYENGINE_UI_SMOOTHMASK_REBUILD_OFFSET UNITYSDK_OFFSET(0x216FA8A0)

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6871u;
    static constexpr ::std::size_t kSize = 0x210u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type = 0x18u;
    static constexpr ::std::size_t kField_m_Radius = 0x1Cu;
    static constexpr ::std::size_t kField_m_ReverseMask = 0x20u;
    static constexpr ::std::size_t kField_m_Sprite = 0x28u;
    static constexpr ::std::size_t kField_m_OverrideSprite = 0x30u;
    static constexpr ::std::size_t kField__overrideTexture_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ImageType = 0x40u;
    static constexpr ::std::size_t kField_m_CachedReferencePixelsPerUnit = 0x44u;
    static constexpr ::std::size_t kField_m_PixelsPerUnitMultiplier = 0x48u;
    static constexpr ::std::size_t kField_m_SoftRangeType = 0x4Cu;
    static constexpr ::std::size_t kField_m_HorizontalSoftRange = 0x50u;
    static constexpr ::std::size_t kField_m_VerticalSoftRange = 0x54u;
    static constexpr ::std::size_t kField_m_RadialSoftRange = 0x58u;
    static constexpr ::std::size_t kField_m_HorizontalSoftPixel = 0x5Cu;
    static constexpr ::std::size_t kField_m_VerticalSoftPixel = 0x60u;
    static constexpr ::std::size_t kField_m_RadialSoftPixel = 0x64u;
    static constexpr ::std::size_t kField_m_FillType = 0x68u;
    static constexpr ::std::size_t kField_m_FillSoft = 0x6Cu;
    static constexpr ::std::size_t kField_m_OverrideFillSoftRange = 0x6Du;
    static constexpr ::std::size_t kField_m_FillSoftRange = 0x70u;
    static constexpr ::std::size_t kField_m_FillAmount = 0x78u;
    static constexpr ::std::size_t kField_m_FillOriginHorizontal = 0x7Cu;
    static constexpr ::std::size_t kField_m_FillOriginVertical = 0x80u;
    static constexpr ::std::size_t kField_m_FillOriginRadial = 0x84u;
    static constexpr ::std::size_t kField_m_FillOriginRadial90 = 0x88u;
    static constexpr ::std::size_t kField_m_FillClockwise = 0x8Cu;
    static constexpr ::std::size_t kField_m_RectTransform = 0x90u;
    static constexpr ::std::size_t kField_materialParams = 0x98u;
    static constexpr ::std::size_t kField_m_MaterialParamsDirty = 0x160u;
    static constexpr ::std::size_t kField_m_RootCanvas = 0x168u;
    static constexpr ::std::size_t kField_m_CanvasTransform = 0x170u;
    static constexpr ::std::size_t kField_m_LocalToWorldMatrix = 0x178u;
    static constexpr ::std::size_t kField_m_Corners = 0x1B8u;
    static constexpr ::std::size_t kField_SmoothMaskTexSlice0 = 0x1C0u;
    static constexpr ::std::size_t kField_s_VertScratch = 0x1D0u;
    static constexpr ::std::size_t kField_fillParams = 0x1D8u;
    static constexpr ::std::size_t kField_fillParams2 = 0x1E8u;
    static constexpr ::std::size_t kField_unitPerPixel = 0x1F8u;
    static constexpr ::std::size_t kField_SmoothMaskTexSlice1 = 0x200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216F7940u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x216F6D90u;
    static constexpr ::std::uintptr_t kRva_set_type = 0x216F6DA0u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x216F6DC0u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0x216F6DD0u;
    static constexpr ::std::uintptr_t kRva_get_reverseMask = 0x216F6E00u;
    static constexpr ::std::uintptr_t kRva_set_reverseMask = 0x216F6E10u;
    static constexpr ::std::uintptr_t kRva_get_sprite = 0x216F6E40u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0x216F6E50u;
    static constexpr ::std::uintptr_t kRva_get_overrideSprite = 0x216F6FB0u;
    static constexpr ::std::uintptr_t kRva_set_overrideSprite = 0x216F6FF0u;
    static constexpr ::std::uintptr_t kRva_get_activeSprite = 0x216F6FD0u;
    static constexpr ::std::uintptr_t kRva_get_overrideTexture = 0x216F7150u;
    static constexpr ::std::uintptr_t kRva_set_overrideTexture = 0x216F7160u;
    static constexpr ::std::uintptr_t kRva_get_imageType = 0x216F7170u;
    static constexpr ::std::uintptr_t kRva_set_imageType = 0x216F7180u;
    static constexpr ::std::uintptr_t kRva_get_texture = 0x216F71B0u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnit = 0x216F7230u;
    static constexpr ::std::uintptr_t kRva_get_multipliedPixelsPerUnit = 0x216F7330u;
    static constexpr ::std::uintptr_t kRva_get_softRangeType = 0x216F73F0u;
    static constexpr ::std::uintptr_t kRva_set_softRangeType = 0x216F7400u;
    static constexpr ::std::uintptr_t kRva_get_horizontalSoftRange = 0x216F7410u;
    static constexpr ::std::uintptr_t kRva_set_horizontalSoftRange = 0x216F7420u;
    static constexpr ::std::uintptr_t kRva_get_verticalSoftRange = 0x216F7450u;
    static constexpr ::std::uintptr_t kRva_set_verticalSoftRange = 0x216F7460u;
    static constexpr ::std::uintptr_t kRva_get_radialSoftRange = 0x216F7490u;
    static constexpr ::std::uintptr_t kRva_set_radialSoftRange = 0x216F74A0u;
    static constexpr ::std::uintptr_t kRva_get_horizontalSoftPixel = 0x216F74D0u;
    static constexpr ::std::uintptr_t kRva_set_horizontalSoftPixel = 0x216F74E0u;
    static constexpr ::std::uintptr_t kRva_get_verticalSoftPixel = 0x216F7510u;
    static constexpr ::std::uintptr_t kRva_set_verticalSoftPixel = 0x216F7520u;
    static constexpr ::std::uintptr_t kRva_get_radialSoftPixel = 0x216F7550u;
    static constexpr ::std::uintptr_t kRva_set_radialSoftPixel = 0x216F7560u;
    static constexpr ::std::uintptr_t kRva_get_fillType = 0x216F7590u;
    static constexpr ::std::uintptr_t kRva_set_fillType = 0x216F75A0u;
    static constexpr ::std::uintptr_t kRva_get_fillSoft = 0x216F75B0u;
    static constexpr ::std::uintptr_t kRva_set_fillSoft = 0x216F75C0u;
    static constexpr ::std::uintptr_t kRva_get_overrideFillSoftRange = 0x216F75F0u;
    static constexpr ::std::uintptr_t kRva_set_overrideFillSoftRange = 0x216F7600u;
    static constexpr ::std::uintptr_t kRva_get_fillSoftRange = 0x216F7630u;
    static constexpr ::std::uintptr_t kRva_set_fillSoftRange = 0x216F7640u;
    static constexpr ::std::uintptr_t kRva_get_fillAmount = 0x216F7670u;
    static constexpr ::std::uintptr_t kRva_set_fillAmount = 0x216F7680u;
    static constexpr ::std::uintptr_t kRva_get_fillOriginHorizontal = 0x216F76B0u;
    static constexpr ::std::uintptr_t kRva_set_fillOriginHorizontal = 0x216F76C0u;
    static constexpr ::std::uintptr_t kRva_get_fillOriginVertical = 0x216F76D0u;
    static constexpr ::std::uintptr_t kRva_set_fillOriginVertical = 0x216F76E0u;
    static constexpr ::std::uintptr_t kRva_get_fillOriginRadial = 0x216F7700u;
    static constexpr ::std::uintptr_t kRva_set_fillOriginRadial = 0x216F7710u;
    static constexpr ::std::uintptr_t kRva_get_fillOriginRadial90 = 0x216F7730u;
    static constexpr ::std::uintptr_t kRva_set_fillOriginRadial90 = 0x216F7740u;
    static constexpr ::std::uintptr_t kRva_get_fillClockwise = 0x216F7760u;
    static constexpr ::std::uintptr_t kRva_set_fillClockwise = 0x216F7770u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x216F77A0u;
    static constexpr ::std::uintptr_t kRva_get_rootCanvas = 0x216F72F0u;
    static constexpr ::std::uintptr_t kRva_get_canvasTransform = 0x216F7900u;
    static constexpr ::std::uintptr_t kRva_CacheRootCanvas = 0x216F7820u;
    static constexpr ::std::uintptr_t kRva_MaskEnabled = 0x216F79E0u;
    static constexpr int kSlot_MaskEnabled = 19;
    static constexpr ::std::uintptr_t kRva_OnSiblingGraphicEnabledDisabled = 0x216F79F0u;
    static constexpr int kSlot_OnSiblingGraphicEnabledDisabled = 20;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216F7A00u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216F7AA0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnCanvasHierarchyChanged = 0x216F7B20u;
    static constexpr int kSlot_OnCanvasHierarchyChanged = 16;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x216F7C20u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_UpdateRootCanvas = 0x216F7BA0u;
    static constexpr ::std::uintptr_t kRva_SetParamsDirty = 0x216F6DB0u;
    static constexpr ::std::uintptr_t kRva_TransformPoints = 0x216F7CA0u;
    static constexpr ::std::uintptr_t kRva_RecalculateParams = 0x216F7FE0u;
    static constexpr ::std::uintptr_t kRva_GetPixelAdjustedRect = 0x216FA2B0u;
    static constexpr ::std::uintptr_t kRva_GetAdjustedBorders = 0x216FA4D0u;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0x216FA710u;
    static constexpr int kSlot_IsRaycastLocationValid = 21;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x216FA880u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216FA890u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x216FA8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothMask_TypeDefinitionIndex = 6871u;
#pragma pack(push, 1)
class SmoothMask : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using Type = ::UnityEngine::UI::SmoothMask__Type;
    using SoftRangeType = ::UnityEngine::UI::SmoothMask__SoftRangeType;
    using FillType = ::UnityEngine::UI::SmoothMask__FillType;
    using FillOriginHorizontal = ::UnityEngine::UI::SmoothMask__FillOriginHorizontal;
    using FillOriginVertical = ::UnityEngine::UI::SmoothMask__FillOriginVertical;
    using FillOriginRadial = ::UnityEngine::UI::SmoothMask__FillOriginRadial;
    using FillOriginRadial90 = ::UnityEngine::UI::SmoothMask__FillOriginRadial90;
    ::UnityEngine::UI::SmoothMask__Type m_Type; // 0x18
    ::System::Single m_Radius; // 0x1C
    ::System::Boolean m_ReverseMask; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Sprite* m_Sprite; // 0x28
    ::UnityEngine::Sprite* m_OverrideSprite; // 0x30
    ::UnityEngine::Texture* _overrideTexture_k_u_BackingField; // 0x38
    ::UnityEngine::UI::Image__Type m_ImageType; // 0x40
    ::System::Single m_CachedReferencePixelsPerUnit; // 0x44
    ::System::Single m_PixelsPerUnitMultiplier; // 0x48
    ::UnityEngine::UI::SmoothMask__SoftRangeType m_SoftRangeType; // 0x4C
    ::System::Single m_HorizontalSoftRange; // 0x50
    ::System::Single m_VerticalSoftRange; // 0x54
    ::System::Single m_RadialSoftRange; // 0x58
    ::System::Int32 m_HorizontalSoftPixel; // 0x5C
    ::System::Int32 m_VerticalSoftPixel; // 0x60
    ::System::Int32 m_RadialSoftPixel; // 0x64
    ::UnityEngine::UI::SmoothMask__FillType m_FillType; // 0x68
    ::System::Boolean m_FillSoft; // 0x6C
    ::System::Boolean m_OverrideFillSoftRange; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::UnityEngine::Vector2 m_FillSoftRange; // 0x70
    ::System::Single m_FillAmount; // 0x78
    ::UnityEngine::UI::SmoothMask__FillOriginHorizontal m_FillOriginHorizontal; // 0x7C
    ::UnityEngine::UI::SmoothMask__FillOriginVertical m_FillOriginVertical; // 0x80
    ::UnityEngine::UI::SmoothMask__FillOriginRadial m_FillOriginRadial; // 0x84
    ::UnityEngine::UI::SmoothMask__FillOriginRadial90 m_FillOriginRadial90; // 0x88
    ::System::Boolean m_FillClockwise; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::RectTransform* m_RectTransform; // 0x90
    ::UnityEngine::UI::SmoothMaskMaterial__Params materialParams; // 0x98
    ::System::Boolean m_MaterialParamsDirty; // 0x160
    ::std::uint8_t _pad_0x161[0x7];
    ::UnityEngine::Canvas* m_RootCanvas; // 0x168
    ::UnityEngine::RectTransform* m_CanvasTransform; // 0x170
    ::UnityEngine::Matrix4x4 m_LocalToWorldMatrix; // 0x178
    ::Il2CppArray<::UnityEngine::Vector3>* m_Corners; // 0x1B8
    ::UnityEngine::Vector4 SmoothMaskTexSlice0; // 0x1C0
    ::Il2CppArray<::UnityEngine::Vector4>* s_VertScratch; // 0x1D0
    ::UnityEngine::Vector4 fillParams; // 0x1D8
    ::UnityEngine::Vector4 fillParams2; // 0x1E8
    ::UnityEngine::Vector2 unitPerPixel; // 0x1F8
    ::UnityEngine::Vector4 SmoothMaskTexSlice1; // 0x200
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216F7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::UI::SmoothMask__Type (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x216F6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::UI::SmoothMask__Type get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__Type (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__Type, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0x216F6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::UI::SmoothMask__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x216F6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0x216F6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_reverseMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_reverseMask { static constexpr ::std::uintptr_t rva = 0x216F6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_reverseMask"; using Fn = Fn_get_reverseMask; };
    ::System::Boolean get_reverseMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_REVERSEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_REVERSEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_reverseMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_reverseMask { static constexpr ::std::uintptr_t rva = 0x216F6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_reverseMask"; using Fn = Fn_set_reverseMask; };
    ::System::Void set_reverseMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_REVERSEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_REVERSEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sprite { static constexpr ::std::uintptr_t rva = 0x216F6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sprite"; using Fn = Fn_get_sprite; };
    ::UnityEngine::Sprite* get_sprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_SPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_SPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0x216F6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideSprite { static constexpr ::std::uintptr_t rva = 0x216F6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideSprite"; using Fn = Fn_get_overrideSprite; };
    ::UnityEngine::Sprite* get_overrideSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDESPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDESPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_overrideSprite { static constexpr ::std::uintptr_t rva = 0x216F6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideSprite"; using Fn = Fn_set_overrideSprite; };
    ::System::Void set_overrideSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDESPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_activeSprite { static constexpr ::std::uintptr_t rva = 0x216F6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeSprite"; using Fn = Fn_get_activeSprite; };
    ::UnityEngine::Sprite* get_activeSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_ACTIVESPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_ACTIVESPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_overrideTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideTexture { static constexpr ::std::uintptr_t rva = 0x216F7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideTexture"; using Fn = Fn_get_overrideTexture; };
    ::UnityEngine::Texture* get_overrideTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_overrideTexture { static constexpr ::std::uintptr_t rva = 0x216F7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideTexture"; using Fn = Fn_set_overrideTexture; };
    ::System::Void set_overrideTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_imageType = ::UnityEngine::UI::Image__Type (*)(void*, const ::MethodInfo*);
    struct Hook_get_imageType { static constexpr ::std::uintptr_t rva = 0x216F7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imageType"; using Fn = Fn_get_imageType; };
    ::UnityEngine::UI::Image__Type get_imageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_IMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image__Type (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_IMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_imageType = ::System::Void (*)(void*, ::UnityEngine::UI::Image__Type, const ::MethodInfo*);
    struct Hook_set_imageType { static constexpr ::std::uintptr_t rva = 0x216F7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imageType"; using Fn = Fn_set_imageType; };
    ::System::Void set_imageType(::UnityEngine::UI::Image__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_IMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_IMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_texture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texture { static constexpr ::std::uintptr_t rva = 0x216F71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texture"; using Fn = Fn_get_texture; };
    ::UnityEngine::Texture* get_texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216F7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnit"; using Fn = Fn_get_pixelsPerUnit; };
    ::System::Single get_pixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_PIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_PIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_multipliedPixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_multipliedPixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216F7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multipliedPixelsPerUnit"; using Fn = Fn_get_multipliedPixelsPerUnit; };
    ::System::Single get_multipliedPixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_MULTIPLIEDPIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_MULTIPLIEDPIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_softRangeType = ::UnityEngine::UI::SmoothMask__SoftRangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_softRangeType { static constexpr ::std::uintptr_t rva = 0x216F73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_softRangeType"; using Fn = Fn_get_softRangeType; };
    ::UnityEngine::UI::SmoothMask__SoftRangeType get_softRangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_SOFTRANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__SoftRangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_SOFTRANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_softRangeType = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__SoftRangeType, const ::MethodInfo*);
    struct Hook_set_softRangeType { static constexpr ::std::uintptr_t rva = 0x216F7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_softRangeType"; using Fn = Fn_set_softRangeType; };
    ::System::Void set_softRangeType(::UnityEngine::UI::SmoothMask__SoftRangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_SOFTRANGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__SoftRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_SOFTRANGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalSoftRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalSoftRange"; using Fn = Fn_get_horizontalSoftRange; };
    ::System::Single get_horizontalSoftRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_HORIZONTALSOFTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_HORIZONTALSOFTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalSoftRange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_horizontalSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalSoftRange"; using Fn = Fn_set_horizontalSoftRange; };
    ::System::Void set_horizontalSoftRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_HORIZONTALSOFTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_HORIZONTALSOFTRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalSoftRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalSoftRange"; using Fn = Fn_get_verticalSoftRange; };
    ::System::Single get_verticalSoftRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_VERTICALSOFTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_VERTICALSOFTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalSoftRange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_verticalSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalSoftRange"; using Fn = Fn_set_verticalSoftRange; };
    ::System::Void set_verticalSoftRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_VERTICALSOFTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_VERTICALSOFTRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radialSoftRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radialSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radialSoftRange"; using Fn = Fn_get_radialSoftRange; };
    ::System::Single get_radialSoftRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_RADIALSOFTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_RADIALSOFTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radialSoftRange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radialSoftRange { static constexpr ::std::uintptr_t rva = 0x216F74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radialSoftRange"; using Fn = Fn_set_radialSoftRange; };
    ::System::Void set_radialSoftRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_RADIALSOFTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_RADIALSOFTRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalSoftPixel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalSoftPixel { static constexpr ::std::uintptr_t rva = 0x216F74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalSoftPixel"; using Fn = Fn_get_horizontalSoftPixel; };
    ::System::Int32 get_horizontalSoftPixel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_HORIZONTALSOFTPIXEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_HORIZONTALSOFTPIXEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalSoftPixel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_horizontalSoftPixel { static constexpr ::std::uintptr_t rva = 0x216F74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalSoftPixel"; using Fn = Fn_set_horizontalSoftPixel; };
    ::System::Void set_horizontalSoftPixel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_HORIZONTALSOFTPIXEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_HORIZONTALSOFTPIXEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalSoftPixel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalSoftPixel { static constexpr ::std::uintptr_t rva = 0x216F7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalSoftPixel"; using Fn = Fn_get_verticalSoftPixel; };
    ::System::Int32 get_verticalSoftPixel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_VERTICALSOFTPIXEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_VERTICALSOFTPIXEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalSoftPixel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_verticalSoftPixel { static constexpr ::std::uintptr_t rva = 0x216F7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalSoftPixel"; using Fn = Fn_set_verticalSoftPixel; };
    ::System::Void set_verticalSoftPixel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_VERTICALSOFTPIXEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_VERTICALSOFTPIXEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radialSoftPixel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_radialSoftPixel { static constexpr ::std::uintptr_t rva = 0x216F7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radialSoftPixel"; using Fn = Fn_get_radialSoftPixel; };
    ::System::Int32 get_radialSoftPixel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_RADIALSOFTPIXEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_RADIALSOFTPIXEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radialSoftPixel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_radialSoftPixel { static constexpr ::std::uintptr_t rva = 0x216F7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radialSoftPixel"; using Fn = Fn_set_radialSoftPixel; };
    ::System::Void set_radialSoftPixel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_RADIALSOFTPIXEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_RADIALSOFTPIXEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillType = ::UnityEngine::UI::SmoothMask__FillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillType { static constexpr ::std::uintptr_t rva = 0x216F7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillType"; using Fn = Fn_get_fillType; };
    ::UnityEngine::UI::SmoothMask__FillType get_fillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__FillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillType = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillType, const ::MethodInfo*);
    struct Hook_set_fillType { static constexpr ::std::uintptr_t rva = 0x216F75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillType"; using Fn = Fn_set_fillType; };
    ::System::Void set_fillType(::UnityEngine::UI::SmoothMask__FillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillSoft = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillSoft { static constexpr ::std::uintptr_t rva = 0x216F75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillSoft"; using Fn = Fn_get_fillSoft; };
    ::System::Boolean get_fillSoft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLSOFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLSOFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillSoft = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fillSoft { static constexpr ::std::uintptr_t rva = 0x216F75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillSoft"; using Fn = Fn_set_fillSoft; };
    ::System::Void set_fillSoft(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLSOFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLSOFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideFillSoftRange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideFillSoftRange { static constexpr ::std::uintptr_t rva = 0x216F75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideFillSoftRange"; using Fn = Fn_get_overrideFillSoftRange; };
    ::System::Boolean get_overrideFillSoftRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDEFILLSOFTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_OVERRIDEFILLSOFTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideFillSoftRange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideFillSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideFillSoftRange"; using Fn = Fn_set_overrideFillSoftRange; };
    ::System::Void set_overrideFillSoftRange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDEFILLSOFTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_OVERRIDEFILLSOFTRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillSoftRange = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillSoftRange"; using Fn = Fn_get_fillSoftRange; };
    ::UnityEngine::Vector2 get_fillSoftRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLSOFTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLSOFTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillSoftRange = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_fillSoftRange { static constexpr ::std::uintptr_t rva = 0x216F7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillSoftRange"; using Fn = Fn_set_fillSoftRange; };
    ::System::Void set_fillSoftRange(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLSOFTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLSOFTRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillAmount { static constexpr ::std::uintptr_t rva = 0x216F7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillAmount"; using Fn = Fn_get_fillAmount; };
    ::System::Single get_fillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fillAmount { static constexpr ::std::uintptr_t rva = 0x216F7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillAmount"; using Fn = Fn_set_fillAmount; };
    ::System::Void set_fillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillOriginHorizontal = ::UnityEngine::UI::SmoothMask__FillOriginHorizontal (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillOriginHorizontal { static constexpr ::std::uintptr_t rva = 0x216F76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillOriginHorizontal"; using Fn = Fn_get_fillOriginHorizontal; };
    ::UnityEngine::UI::SmoothMask__FillOriginHorizontal get_fillOriginHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINHORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__FillOriginHorizontal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINHORIZONTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillOriginHorizontal = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginHorizontal, const ::MethodInfo*);
    struct Hook_set_fillOriginHorizontal { static constexpr ::std::uintptr_t rva = 0x216F76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillOriginHorizontal"; using Fn = Fn_set_fillOriginHorizontal; };
    ::System::Void set_fillOriginHorizontal(::UnityEngine::UI::SmoothMask__FillOriginHorizontal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginHorizontal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINHORIZONTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillOriginVertical = ::UnityEngine::UI::SmoothMask__FillOriginVertical (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillOriginVertical { static constexpr ::std::uintptr_t rva = 0x216F76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillOriginVertical"; using Fn = Fn_get_fillOriginVertical; };
    ::UnityEngine::UI::SmoothMask__FillOriginVertical get_fillOriginVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__FillOriginVertical (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINVERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillOriginVertical = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginVertical, const ::MethodInfo*);
    struct Hook_set_fillOriginVertical { static constexpr ::std::uintptr_t rva = 0x216F76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillOriginVertical"; using Fn = Fn_set_fillOriginVertical; };
    ::System::Void set_fillOriginVertical(::UnityEngine::UI::SmoothMask__FillOriginVertical a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginVertical, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINVERTICAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillOriginRadial = ::UnityEngine::UI::SmoothMask__FillOriginRadial (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillOriginRadial { static constexpr ::std::uintptr_t rva = 0x216F7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillOriginRadial"; using Fn = Fn_get_fillOriginRadial; };
    ::UnityEngine::UI::SmoothMask__FillOriginRadial get_fillOriginRadial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINRADIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__FillOriginRadial (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINRADIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillOriginRadial = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginRadial, const ::MethodInfo*);
    struct Hook_set_fillOriginRadial { static constexpr ::std::uintptr_t rva = 0x216F7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillOriginRadial"; using Fn = Fn_set_fillOriginRadial; };
    ::System::Void set_fillOriginRadial(::UnityEngine::UI::SmoothMask__FillOriginRadial a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINRADIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginRadial, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINRADIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillOriginRadial90 = ::UnityEngine::UI::SmoothMask__FillOriginRadial90 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillOriginRadial90 { static constexpr ::std::uintptr_t rva = 0x216F7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillOriginRadial90"; using Fn = Fn_get_fillOriginRadial90; };
    ::UnityEngine::UI::SmoothMask__FillOriginRadial90 get_fillOriginRadial90(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINRADIAL90_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SmoothMask__FillOriginRadial90 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLORIGINRADIAL90_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillOriginRadial90 = ::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginRadial90, const ::MethodInfo*);
    struct Hook_set_fillOriginRadial90 { static constexpr ::std::uintptr_t rva = 0x216F7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillOriginRadial90"; using Fn = Fn_set_fillOriginRadial90; };
    ::System::Void set_fillOriginRadial90(::UnityEngine::UI::SmoothMask__FillOriginRadial90 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINRADIAL90_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SmoothMask__FillOriginRadial90, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLORIGINRADIAL90_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillClockwise = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillClockwise { static constexpr ::std::uintptr_t rva = 0x216F7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillClockwise"; using Fn = Fn_get_fillClockwise; };
    ::System::Boolean get_fillClockwise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_FILLCLOCKWISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_FILLCLOCKWISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillClockwise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fillClockwise { static constexpr ::std::uintptr_t rva = 0x216F7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillClockwise"; using Fn = Fn_set_fillClockwise; };
    ::System::Void set_fillClockwise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SET_FILLCLOCKWISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SET_FILLCLOCKWISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x216F77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rootCanvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCanvas { static constexpr ::std::uintptr_t rva = 0x216F72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCanvas"; using Fn = Fn_get_rootCanvas; };
    ::UnityEngine::Canvas* get_rootCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_ROOTCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_ROOTCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canvasTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvasTransform { static constexpr ::std::uintptr_t rva = 0x216F7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvasTransform"; using Fn = Fn_get_canvasTransform; };
    ::UnityEngine::RectTransform* get_canvasTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GET_CANVASTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GET_CANVASTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheRootCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheRootCanvas { static constexpr ::std::uintptr_t rva = 0x216F7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheRootCanvas"; using Fn = Fn_CacheRootCanvas; };
    ::System::Void CacheRootCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_CACHEROOTCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_CACHEROOTCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MaskEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MaskEnabled { static constexpr ::std::uintptr_t rva = 0x216F79E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "MaskEnabled"; using Fn = Fn_MaskEnabled; };
    ::System::Boolean MaskEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_MASKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_MASKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MaskEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnSiblingGraphicEnabledDisabled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSiblingGraphicEnabledDisabled { static constexpr ::std::uintptr_t rva = 0x216F79F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnSiblingGraphicEnabledDisabled"; using Fn = Fn_OnSiblingGraphicEnabledDisabled; };
    ::System::Void OnSiblingGraphicEnabledDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONSIBLINGGRAPHICENABLEDDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONSIBLINGGRAPHICENABLEDDISABLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSiblingGraphicEnabledDisabled() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216F7A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216F7AA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnCanvasHierarchyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasHierarchyChanged { static constexpr ::std::uintptr_t rva = 0x216F7B20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCanvasHierarchyChanged"; using Fn = Fn_OnCanvasHierarchyChanged; };
    ::System::Void OnCanvasHierarchyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONCANVASHIERARCHYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONCANVASHIERARCHYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCanvasHierarchyChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x216F7C20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_UpdateRootCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRootCanvas { static constexpr ::std::uintptr_t rva = 0x216F7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRootCanvas"; using Fn = Fn_UpdateRootCanvas; };
    ::System::Void UpdateRootCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_UPDATEROOTCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_UPDATEROOTCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParamsDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetParamsDirty { static constexpr ::std::uintptr_t rva = 0x216F6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParamsDirty"; using Fn = Fn_SetParamsDirty; };
    ::System::Void SetParamsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_SETPARAMSDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_SETPARAMSDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TransformPoints = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_TransformPoints { static constexpr ::std::uintptr_t rva = 0x216F7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformPoints"; using Fn = Fn_TransformPoints; };
    static ::System::Void TransformPoints(::Il2CppArray<::UnityEngine::Vector3>* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_TRANSFORMPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_TRANSFORMPOINTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecalculateParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateParams { static constexpr ::std::uintptr_t rva = 0x216F7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateParams"; using Fn = Fn_RecalculateParams; };
    ::System::Void RecalculateParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_RECALCULATEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_RECALCULATEPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPixelAdjustedRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetPixelAdjustedRect { static constexpr ::std::uintptr_t rva = 0x216FA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelAdjustedRect"; using Fn = Fn_GetPixelAdjustedRect; };
    ::UnityEngine::Rect GetPixelAdjustedRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GETPIXELADJUSTEDRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GETPIXELADJUSTEDRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAdjustedBorders = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_GetAdjustedBorders { static constexpr ::std::uintptr_t rva = 0x216FA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjustedBorders"; using Fn = Fn_GetAdjustedBorders; };
    ::UnityEngine::Vector4 GetAdjustedBorders(::UnityEngine::Vector4 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_GETADJUSTEDBORDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_GETADJUSTEDBORDERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0x216FA710u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x216FA880u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216FA890u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x216FA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASK_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASK_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothMask) == 0x210, "SmoothMask size mismatch");
static_assert(offsetof(SmoothMask, m_Type) == 0x18, "SmoothMask.m_Type offset mismatch");
static_assert(offsetof(SmoothMask, m_Radius) == 0x1C, "SmoothMask.m_Radius offset mismatch");
static_assert(offsetof(SmoothMask, m_ReverseMask) == 0x20, "SmoothMask.m_ReverseMask offset mismatch");
static_assert(offsetof(SmoothMask, m_Sprite) == 0x28, "SmoothMask.m_Sprite offset mismatch");
static_assert(offsetof(SmoothMask, m_OverrideSprite) == 0x30, "SmoothMask.m_OverrideSprite offset mismatch");
static_assert(offsetof(SmoothMask, _overrideTexture_k_u_BackingField) == 0x38, "SmoothMask._overrideTexture_k_u_BackingField offset mismatch");
static_assert(offsetof(SmoothMask, m_ImageType) == 0x40, "SmoothMask.m_ImageType offset mismatch");
static_assert(offsetof(SmoothMask, m_CachedReferencePixelsPerUnit) == 0x44, "SmoothMask.m_CachedReferencePixelsPerUnit offset mismatch");
static_assert(offsetof(SmoothMask, m_PixelsPerUnitMultiplier) == 0x48, "SmoothMask.m_PixelsPerUnitMultiplier offset mismatch");
static_assert(offsetof(SmoothMask, m_SoftRangeType) == 0x4C, "SmoothMask.m_SoftRangeType offset mismatch");
static_assert(offsetof(SmoothMask, m_HorizontalSoftRange) == 0x50, "SmoothMask.m_HorizontalSoftRange offset mismatch");
static_assert(offsetof(SmoothMask, m_VerticalSoftRange) == 0x54, "SmoothMask.m_VerticalSoftRange offset mismatch");
static_assert(offsetof(SmoothMask, m_RadialSoftRange) == 0x58, "SmoothMask.m_RadialSoftRange offset mismatch");
static_assert(offsetof(SmoothMask, m_HorizontalSoftPixel) == 0x5C, "SmoothMask.m_HorizontalSoftPixel offset mismatch");
static_assert(offsetof(SmoothMask, m_VerticalSoftPixel) == 0x60, "SmoothMask.m_VerticalSoftPixel offset mismatch");
static_assert(offsetof(SmoothMask, m_RadialSoftPixel) == 0x64, "SmoothMask.m_RadialSoftPixel offset mismatch");
static_assert(offsetof(SmoothMask, m_FillType) == 0x68, "SmoothMask.m_FillType offset mismatch");
static_assert(offsetof(SmoothMask, m_FillSoft) == 0x6C, "SmoothMask.m_FillSoft offset mismatch");
static_assert(offsetof(SmoothMask, m_OverrideFillSoftRange) == 0x6D, "SmoothMask.m_OverrideFillSoftRange offset mismatch");
static_assert(offsetof(SmoothMask, m_FillSoftRange) == 0x70, "SmoothMask.m_FillSoftRange offset mismatch");
static_assert(offsetof(SmoothMask, m_FillAmount) == 0x78, "SmoothMask.m_FillAmount offset mismatch");
static_assert(offsetof(SmoothMask, m_FillOriginHorizontal) == 0x7C, "SmoothMask.m_FillOriginHorizontal offset mismatch");
static_assert(offsetof(SmoothMask, m_FillOriginVertical) == 0x80, "SmoothMask.m_FillOriginVertical offset mismatch");
static_assert(offsetof(SmoothMask, m_FillOriginRadial) == 0x84, "SmoothMask.m_FillOriginRadial offset mismatch");
static_assert(offsetof(SmoothMask, m_FillOriginRadial90) == 0x88, "SmoothMask.m_FillOriginRadial90 offset mismatch");
static_assert(offsetof(SmoothMask, m_FillClockwise) == 0x8C, "SmoothMask.m_FillClockwise offset mismatch");
static_assert(offsetof(SmoothMask, m_RectTransform) == 0x90, "SmoothMask.m_RectTransform offset mismatch");
static_assert(offsetof(SmoothMask, materialParams) == 0x98, "SmoothMask.materialParams offset mismatch");
static_assert(offsetof(SmoothMask, m_MaterialParamsDirty) == 0x160, "SmoothMask.m_MaterialParamsDirty offset mismatch");
static_assert(offsetof(SmoothMask, m_RootCanvas) == 0x168, "SmoothMask.m_RootCanvas offset mismatch");
static_assert(offsetof(SmoothMask, m_CanvasTransform) == 0x170, "SmoothMask.m_CanvasTransform offset mismatch");
static_assert(offsetof(SmoothMask, m_LocalToWorldMatrix) == 0x178, "SmoothMask.m_LocalToWorldMatrix offset mismatch");
static_assert(offsetof(SmoothMask, m_Corners) == 0x1B8, "SmoothMask.m_Corners offset mismatch");
static_assert(offsetof(SmoothMask, SmoothMaskTexSlice0) == 0x1C0, "SmoothMask.SmoothMaskTexSlice0 offset mismatch");
static_assert(offsetof(SmoothMask, s_VertScratch) == 0x1D0, "SmoothMask.s_VertScratch offset mismatch");
static_assert(offsetof(SmoothMask, fillParams) == 0x1D8, "SmoothMask.fillParams offset mismatch");
static_assert(offsetof(SmoothMask, fillParams2) == 0x1E8, "SmoothMask.fillParams2 offset mismatch");
static_assert(offsetof(SmoothMask, unitPerPixel) == 0x1F8, "SmoothMask.unitPerPixel offset mismatch");
static_assert(offsetof(SmoothMask, SmoothMaskTexSlice1) == 0x200, "SmoothMask.SmoothMaskTexSlice1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
