#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorMode.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image__FillMethod.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image__ImageAnimState.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/im/Image__Type.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sp/SpriteElement.h"

#define UNITYENGINE_UI_IMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x216A9080)
#define UNITYENGINE_UI_IMAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x216B57E0)
#define UNITYENGINE_UI_IMAGE_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x216A8610)
#define UNITYENGINE_UI_IMAGE_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x2168F270)
#define UNITYENGINE_UI_IMAGE_DISABLESPRITEOPTIMIZATIONS_OFFSET UNITYSDK_OFFSET(0x216A8620)
#define UNITYENGINE_UI_IMAGE_GET_OVERRIDESPRITE_OFFSET UNITYSDK_OFFSET(0x216A8630)
#define UNITYENGINE_UI_IMAGE_SET_OVERRIDESPRITE_OFFSET UNITYSDK_OFFSET(0x216A8650)
#define UNITYENGINE_UI_IMAGE_GET_ACTIVESPRITE_OFFSET UNITYSDK_OFFSET(0x216A8BA0)
#define UNITYENGINE_UI_IMAGE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x216A8BC0)
#define UNITYENGINE_UI_IMAGE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x216A8BD0)
#define UNITYENGINE_UI_IMAGE_GET_PRESERVEASPECT_OFFSET UNITYSDK_OFFSET(0x216A8C50)
#define UNITYENGINE_UI_IMAGE_SET_PRESERVEASPECT_OFFSET UNITYSDK_OFFSET(0x216A8C60)
#define UNITYENGINE_UI_IMAGE_GET_FILLCENTER_OFFSET UNITYSDK_OFFSET(0x216A8CD0)
#define UNITYENGINE_UI_IMAGE_SET_FILLCENTER_OFFSET UNITYSDK_OFFSET(0x216A8CE0)
#define UNITYENGINE_UI_IMAGE_GET_FILLMETHOD_OFFSET UNITYSDK_OFFSET(0x216A8D50)
#define UNITYENGINE_UI_IMAGE_SET_FILLMETHOD_OFFSET UNITYSDK_OFFSET(0x216A8D60)
#define UNITYENGINE_UI_IMAGE_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0x216A8E00)
#define UNITYENGINE_UI_IMAGE_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0x216A8E10)
#define UNITYENGINE_UI_IMAGE_GET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x216A8EA0)
#define UNITYENGINE_UI_IMAGE_SET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x216A8EB0)
#define UNITYENGINE_UI_IMAGE_GET_FILLORIGIN_OFFSET UNITYSDK_OFFSET(0x216A8F20)
#define UNITYENGINE_UI_IMAGE_SET_FILLORIGIN_OFFSET UNITYSDK_OFFSET(0x216A8F30)
#define UNITYENGINE_UI_IMAGE_GET_EVENTALPHATHRESHOLD_OFFSET UNITYSDK_OFFSET(0x216A8FA0)
#define UNITYENGINE_UI_IMAGE_SET_EVENTALPHATHRESHOLD_OFFSET UNITYSDK_OFFSET(0x216A8FC0)
#define UNITYENGINE_UI_IMAGE_GET_ALPHAHITTESTMINIMUMTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x216A8FE0)
#define UNITYENGINE_UI_IMAGE_SET_ALPHAHITTESTMINIMUMTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x216A8FF0)
#define UNITYENGINE_UI_IMAGE_GET_USESPRITEMESH_OFFSET UNITYSDK_OFFSET(0x216A9000)
#define UNITYENGINE_UI_IMAGE_SET_USESPRITEMESH_OFFSET UNITYSDK_OFFSET(0x216A9010)
#define UNITYENGINE_UI_IMAGE_GET_DEFAULTETC1GRAPHICMATERIAL_OFFSET UNITYSDK_OFFSET(0x216A92D0)
#define UNITYENGINE_UI_IMAGE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x216A9380)
#define UNITYENGINE_UI_IMAGE_GET_HASBORDER_OFFSET UNITYSDK_OFFSET(0x216A97E0)
#define UNITYENGINE_UI_IMAGE_GET_PIXELSPERUNITMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x216A9890)
#define UNITYENGINE_UI_IMAGE_SET_PIXELSPERUNITMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x216A98A0)
#define UNITYENGINE_UI_IMAGE_GET_PIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216A98C0)
#define UNITYENGINE_UI_IMAGE_GET_MULTIPLIEDPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216A9980)
#define UNITYENGINE_UI_IMAGE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x216A96A0)
#define UNITYENGINE_UI_IMAGE_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x216A9A40)
#define UNITYENGINE_UI_IMAGE_GET_COLORMODE_OFFSET UNITYSDK_OFFSET(0x216A9A50)
#define UNITYENGINE_UI_IMAGE_SET_COLORMODE_OFFSET UNITYSDK_OFFSET(0x216A9A60)
#define UNITYENGINE_UI_IMAGE_GET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0x216A9B60)
#define UNITYENGINE_UI_IMAGE_SET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0x216A9B70)
#define UNITYENGINE_UI_IMAGE_GET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0x216A9BE0)
#define UNITYENGINE_UI_IMAGE_SET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0x216A9BF0)
#define UNITYENGINE_UI_IMAGE_GET_COLORLT_OFFSET UNITYSDK_OFFSET(0x216A9C60)
#define UNITYENGINE_UI_IMAGE_SET_COLORLT_OFFSET UNITYSDK_OFFSET(0x216A9C70)
#define UNITYENGINE_UI_IMAGE_GET_COLORRT_OFFSET UNITYSDK_OFFSET(0x216A9CE0)
#define UNITYENGINE_UI_IMAGE_SET_COLORRT_OFFSET UNITYSDK_OFFSET(0x216A9CF0)
#define UNITYENGINE_UI_IMAGE_GET_COLORLB_OFFSET UNITYSDK_OFFSET(0x216A9D60)
#define UNITYENGINE_UI_IMAGE_SET_COLORLB_OFFSET UNITYSDK_OFFSET(0x216A9D70)
#define UNITYENGINE_UI_IMAGE_GET_COLORRB_OFFSET UNITYSDK_OFFSET(0x216A9DE0)
#define UNITYENGINE_UI_IMAGE_SET_COLORRB_OFFSET UNITYSDK_OFFSET(0x216A9DF0)
#define UNITYENGINE_UI_IMAGE_GET_RAMPROTATION_OFFSET UNITYSDK_OFFSET(0x216A9E60)
#define UNITYENGINE_UI_IMAGE_SET_RAMPROTATION_OFFSET UNITYSDK_OFFSET(0x216A9E70)
#define UNITYENGINE_UI_IMAGE_GET_RAMPSCALE_OFFSET UNITYSDK_OFFSET(0x216A9ED0)
#define UNITYENGINE_UI_IMAGE_SET_RAMPSCALE_OFFSET UNITYSDK_OFFSET(0x216A9EE0)
#define UNITYENGINE_UI_IMAGE_GET_RAMPOFFSET_OFFSET UNITYSDK_OFFSET(0x216A9F40)
#define UNITYENGINE_UI_IMAGE_SET_RAMPOFFSET_OFFSET UNITYSDK_OFFSET(0x216A9F50)
#define UNITYENGINE_UI_IMAGE_GET_USERENDERERCOLOR_OFFSET UNITYSDK_OFFSET(0x216A9FB0)
#define UNITYENGINE_UI_IMAGE_SET_USERENDERERCOLOR_OFFSET UNITYSDK_OFFSET(0x216A9FD0)
#define UNITYENGINE_UI_IMAGE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x216AA100)
#define UNITYENGINE_UI_IMAGE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x216AA110)
#define UNITYENGINE_UI_IMAGE_PRESERVESPRITEASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x216AA180)
#define UNITYENGINE_UI_IMAGE_GETDRAWINGDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x216AA370)
#define UNITYENGINE_UI_IMAGE_SETNATIVESIZE_OFFSET UNITYSDK_OFFSET(0x216AA6F0)
#define UNITYENGINE_UI_IMAGE_GET_QUADMESH_OFFSET UNITYSDK_OFFSET(0x216AAB00)
#define UNITYENGINE_UI_IMAGE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x216AADD0)
#define UNITYENGINE_UI_IMAGE_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x216B0880)
#define UNITYENGINE_UI_IMAGE_TRACKSPRITE_OFFSET UNITYSDK_OFFSET(0x216A87C0)
#define UNITYENGINE_UI_IMAGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216B1A30)
#define UNITYENGINE_UI_IMAGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216B1BD0)
#define UNITYENGINE_UI_IMAGE_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x216B1F50)
#define UNITYENGINE_UI_IMAGE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x216B2000)
#define UNITYENGINE_UI_IMAGE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x216B21B0)
#define UNITYENGINE_UI_IMAGE_GENERATEQUADSPRITE_OFFSET UNITYSDK_OFFSET(0x216AB160)
#define UNITYENGINE_UI_IMAGE_GENERATESIMPLESPRITE_OFFSET UNITYSDK_OFFSET(0x216AB680)
#define UNITYENGINE_UI_IMAGE_GENERATESPRITE_OFFSET UNITYSDK_OFFSET(0x216ABCA0)
#define UNITYENGINE_UI_IMAGE_CACHESPRITEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x216B3300)
#define UNITYENGINE_UI_IMAGE_CLEARSPRITEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x216B1A10)
#define UNITYENGINE_UI_IMAGE_GENERATESLICEDSPRITE_OFFSET UNITYSDK_OFFSET(0x216AC2B0)
#define UNITYENGINE_UI_IMAGE_GENERATETILEDSPRITE_OFFSET UNITYSDK_OFFSET(0x216AD3B0)
#define UNITYENGINE_UI_IMAGE_ADDQUAD_OFFSET UNITYSDK_OFFSET(0x216B36C0)
#define UNITYENGINE_UI_IMAGE_ADDQUAD_OFFSET_2 UNITYSDK_OFFSET(0x216B3560)
#define UNITYENGINE_UI_IMAGE_GETADJUSTEDBORDERS_OFFSET UNITYSDK_OFFSET(0x216B33C0)
#define UNITYENGINE_UI_IMAGE_GENERATEFILLEDSPRITE_OFFSET UNITYSDK_OFFSET(0x216AF5A0)
#define UNITYENGINE_UI_IMAGE_RADIALCUT_OFFSET UNITYSDK_OFFSET(0x216B3950)
#define UNITYENGINE_UI_IMAGE_RADIALCUT_OFFSET_2 UNITYSDK_OFFSET(0x216B3A60)
#define UNITYENGINE_UI_IMAGE_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216B3F40)
#define UNITYENGINE_UI_IMAGE_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216B3F50)
#define UNITYENGINE_UI_IMAGE_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x216B3F60)
#define UNITYENGINE_UI_IMAGE_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216B3F70)
#define UNITYENGINE_UI_IMAGE_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216B41A0)
#define UNITYENGINE_UI_IMAGE_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216B41B0)
#define UNITYENGINE_UI_IMAGE_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216B41C0)
#define UNITYENGINE_UI_IMAGE_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216B43F0)
#define UNITYENGINE_UI_IMAGE_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x216B4400)
#define UNITYENGINE_UI_IMAGE_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x216B4410)
#define UNITYENGINE_UI_IMAGE_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x216B4420)
#define UNITYENGINE_UI_IMAGE_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0x216B4430)
#define UNITYENGINE_UI_IMAGE_MAPCOORDINATE_OFFSET UNITYSDK_OFFSET(0x216B4A60)
#define UNITYENGINE_UI_IMAGE_REBUILDIMAGE_OFFSET UNITYSDK_OFFSET(0x216B4E50)
#define UNITYENGINE_UI_IMAGE_TRACKIMAGE_OFFSET UNITYSDK_OFFSET(0x216B14E0)
#define UNITYENGINE_UI_IMAGE_UNTRACKIMAGE_OFFSET UNITYSDK_OFFSET(0x216B1EC0)
#define UNITYENGINE_UI_IMAGE_SYNCANIMSTATE_OFFSET UNITYSDK_OFFSET(0x216B50C0)
#define UNITYENGINE_UI_IMAGE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216B50F0)
#define UNITYENGINE_UI_IMAGE_GET_ISLOOPANIMATION_OFFSET UNITYSDK_OFFSET(0x216B5620)
#define UNITYENGINE_UI_IMAGE_ISHIDEBYSCALE_OFFSET UNITYSDK_OFFSET(0x216B5730)
#define UNITYENGINE_UI_IMAGE_TRACKSPRITE_G_STRETCHED_134_0_OFFSET UNITYSDK_OFFSET(0x216B1740)

namespace UnityEngine::UI {
namespace offsets {
struct Image_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6752u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Sprite = 0xF0u;
    static constexpr ::std::size_t kField_m_OverrideSprite = 0xF8u;
    static constexpr ::std::size_t kField_m_Type = 0x100u;
    static constexpr ::std::size_t kField_m_PreserveAspect = 0x104u;
    static constexpr ::std::size_t kField_m_FillCenter = 0x105u;
    static constexpr ::std::size_t kField_m_FillMethod = 0x108u;
    static constexpr ::std::size_t kField_m_FillAmount = 0x10Cu;
    static constexpr ::std::size_t kField_m_FillClockwise = 0x110u;
    static constexpr ::std::size_t kField_m_FillOrigin = 0x114u;
    static constexpr ::std::size_t kField_m_AlphaHitTestMinimumThreshold = 0x118u;
    static constexpr ::std::size_t kField_m_Tracked = 0x11Cu;
    static constexpr ::std::size_t kField_m_RuntimeAtlasElement = 0x120u;
    static constexpr ::std::size_t kField_uvScale = 0x130u;
    static constexpr ::std::size_t kField_uvOffset = 0x138u;
    static constexpr ::std::size_t kField_m_UseSpriteMesh = 0x140u;
    static constexpr ::std::size_t kField_m_PixelsPerUnitMultiplier = 0x144u;
    static constexpr ::std::size_t kField_m_CachedReferencePixelsPerUnit = 0x148u;
    static constexpr ::std::size_t kField_m_ColorMode = 0x14Cu;
    static constexpr ::std::size_t kField_m_RampData = 0x150u;
    static constexpr ::std::size_t kField_m_RampColorLeft = 0x158u;
    static constexpr ::std::size_t kField_m_RampColorRight = 0x168u;
    static constexpr ::std::size_t kField_m_4RampColorLB = 0x178u;
    static constexpr ::std::size_t kField_m_4RampColorRB = 0x188u;
    static constexpr ::std::size_t kField_m_RampRotation = 0x198u;
    static constexpr ::std::size_t kField_m_RampScale = 0x19Cu;
    static constexpr ::std::size_t kField_m_RampOffset = 0x1A0u;
    static constexpr ::std::size_t kField_m_SpriteVertices = 0x1A8u;
    static constexpr ::std::size_t kField_m_SpriteUvs = 0x1B0u;
    static constexpr ::std::size_t kField_m_SpriteTriangles = 0x1B8u;
    static constexpr ::std::size_t kField_m_AnimState = 0x1C0u;
    static constexpr ::std::size_t kField_m_AnimationDepth = 0x1DCu;
    static constexpr ::std::size_t kField_m_IsLoopAnimation = 0x1E0u;
    static constexpr ::std::uint32_t kStatic_s_UVScratch = 0x2BA00u;
    static constexpr ::std::uint32_t kStatic_s_Uv = 0x2BA08u;
    static constexpr ::std::uint32_t kStatic_s_Xy = 0x2BA10u;
    static constexpr ::std::uint32_t kStatic_s_VertScratch = 0x2BA18u;
    static constexpr ::std::uint32_t kStatic_s_ETC1DefaultUI = 0x2BA20u;
    static constexpr ::std::uint32_t kStatic_m_TrackedTexturelessImages = 0x2BA28u;
    static constexpr ::std::uint32_t kStatic_s_VertexHelper = 0x2BA30u;
    static constexpr ::std::uint32_t kStatic_s_QuadMesh = 0x2BA38u;
    static constexpr ::std::uint32_t kStatic_s_Initialized = 0x8ED0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A9080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216B57E0u;
    static constexpr ::std::uintptr_t kRva_get_sprite = 0x216A8610u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0x2168F270u;
    static constexpr ::std::uintptr_t kRva_DisableSpriteOptimizations = 0x216A8620u;
    static constexpr ::std::uintptr_t kRva_get_overrideSprite = 0x216A8630u;
    static constexpr ::std::uintptr_t kRva_set_overrideSprite = 0x216A8650u;
    static constexpr ::std::uintptr_t kRva_get_activeSprite = 0x216A8BA0u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x216A8BC0u;
    static constexpr ::std::uintptr_t kRva_set_type = 0x216A8BD0u;
    static constexpr ::std::uintptr_t kRva_get_preserveAspect = 0x216A8C50u;
    static constexpr ::std::uintptr_t kRva_set_preserveAspect = 0x216A8C60u;
    static constexpr ::std::uintptr_t kRva_get_fillCenter = 0x216A8CD0u;
    static constexpr ::std::uintptr_t kRva_set_fillCenter = 0x216A8CE0u;
    static constexpr ::std::uintptr_t kRva_get_fillMethod = 0x216A8D50u;
    static constexpr ::std::uintptr_t kRva_set_fillMethod = 0x216A8D60u;
    static constexpr ::std::uintptr_t kRva_get_fillAmount = 0x216A8E00u;
    static constexpr ::std::uintptr_t kRva_set_fillAmount = 0x216A8E10u;
    static constexpr ::std::uintptr_t kRva_get_fillClockwise = 0x216A8EA0u;
    static constexpr ::std::uintptr_t kRva_set_fillClockwise = 0x216A8EB0u;
    static constexpr ::std::uintptr_t kRva_get_fillOrigin = 0x216A8F20u;
    static constexpr ::std::uintptr_t kRva_set_fillOrigin = 0x216A8F30u;
    static constexpr ::std::uintptr_t kRva_get_eventAlphaThreshold = 0x216A8FA0u;
    static constexpr ::std::uintptr_t kRva_set_eventAlphaThreshold = 0x216A8FC0u;
    static constexpr ::std::uintptr_t kRva_get_alphaHitTestMinimumThreshold = 0x216A8FE0u;
    static constexpr ::std::uintptr_t kRva_set_alphaHitTestMinimumThreshold = 0x216A8FF0u;
    static constexpr ::std::uintptr_t kRva_get_useSpriteMesh = 0x216A9000u;
    static constexpr ::std::uintptr_t kRva_set_useSpriteMesh = 0x216A9010u;
    static constexpr ::std::uintptr_t kRva_get_defaultETC1GraphicMaterial = 0x216A92D0u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x216A9380u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_get_hasBorder = 0x216A97E0u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnitMultiplier = 0x216A9890u;
    static constexpr ::std::uintptr_t kRva_set_pixelsPerUnitMultiplier = 0x216A98A0u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnit = 0x216A98C0u;
    static constexpr ::std::uintptr_t kRva_get_multipliedPixelsPerUnit = 0x216A9980u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x216A96A0u;
    static constexpr int kSlot_get_material = 35;
    static constexpr ::std::uintptr_t kRva_set_material = 0x216A9A40u;
    static constexpr int kSlot_set_material = 36;
    static constexpr ::std::uintptr_t kRva_get_colorMode = 0x216A9A50u;
    static constexpr int kSlot_get_colorMode = 86;
    static constexpr ::std::uintptr_t kRva_set_colorMode = 0x216A9A60u;
    static constexpr int kSlot_set_colorMode = 87;
    static constexpr ::std::uintptr_t kRva_get_colorLeft = 0x216A9B60u;
    static constexpr int kSlot_get_colorLeft = 88;
    static constexpr ::std::uintptr_t kRva_set_colorLeft = 0x216A9B70u;
    static constexpr int kSlot_set_colorLeft = 89;
    static constexpr ::std::uintptr_t kRva_get_colorRight = 0x216A9BE0u;
    static constexpr int kSlot_get_colorRight = 90;
    static constexpr ::std::uintptr_t kRva_set_colorRight = 0x216A9BF0u;
    static constexpr int kSlot_set_colorRight = 91;
    static constexpr ::std::uintptr_t kRva_get_colorLT = 0x216A9C60u;
    static constexpr int kSlot_get_colorLT = 92;
    static constexpr ::std::uintptr_t kRva_set_colorLT = 0x216A9C70u;
    static constexpr int kSlot_set_colorLT = 93;
    static constexpr ::std::uintptr_t kRva_get_colorRT = 0x216A9CE0u;
    static constexpr int kSlot_get_colorRT = 94;
    static constexpr ::std::uintptr_t kRva_set_colorRT = 0x216A9CF0u;
    static constexpr int kSlot_set_colorRT = 95;
    static constexpr ::std::uintptr_t kRva_get_colorLB = 0x216A9D60u;
    static constexpr int kSlot_get_colorLB = 96;
    static constexpr ::std::uintptr_t kRva_set_colorLB = 0x216A9D70u;
    static constexpr int kSlot_set_colorLB = 97;
    static constexpr ::std::uintptr_t kRva_get_colorRB = 0x216A9DE0u;
    static constexpr int kSlot_get_colorRB = 98;
    static constexpr ::std::uintptr_t kRva_set_colorRB = 0x216A9DF0u;
    static constexpr int kSlot_set_colorRB = 99;
    static constexpr ::std::uintptr_t kRva_get_rampRotation = 0x216A9E60u;
    static constexpr int kSlot_get_rampRotation = 100;
    static constexpr ::std::uintptr_t kRva_set_rampRotation = 0x216A9E70u;
    static constexpr int kSlot_set_rampRotation = 101;
    static constexpr ::std::uintptr_t kRva_get_rampScale = 0x216A9ED0u;
    static constexpr int kSlot_get_rampScale = 102;
    static constexpr ::std::uintptr_t kRva_set_rampScale = 0x216A9EE0u;
    static constexpr int kSlot_set_rampScale = 103;
    static constexpr ::std::uintptr_t kRva_get_rampOffset = 0x216A9F40u;
    static constexpr int kSlot_get_rampOffset = 104;
    static constexpr ::std::uintptr_t kRva_set_rampOffset = 0x216A9F50u;
    static constexpr int kSlot_set_rampOffset = 105;
    static constexpr ::std::uintptr_t kRva_get_useRendererColor = 0x216A9FB0u;
    static constexpr int kSlot_get_useRendererColor = 50;
    static constexpr ::std::uintptr_t kRva_set_useRendererColor = 0x216A9FD0u;
    static constexpr int kSlot_set_useRendererColor = 51;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x216AA100u;
    static constexpr int kSlot_OnBeforeSerialize = 106;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x216AA110u;
    static constexpr int kSlot_OnAfterDeserialize = 107;
    static constexpr ::std::uintptr_t kRva_PreserveSpriteAspectRatio = 0x216AA180u;
    static constexpr ::std::uintptr_t kRva_GetDrawingDimensions = 0x216AA370u;
    static constexpr ::std::uintptr_t kRva_SetNativeSize = 0x216AA6F0u;
    static constexpr int kSlot_SetNativeSize = 48;
    static constexpr ::std::uintptr_t kRva_get_quadMesh = 0x216AAB00u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0x216AADD0u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x216B0880u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_TrackSprite = 0x216A87C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216B1A30u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216B1BD0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x216B1F50u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x216B2000u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_OnCanvasHierarchyChanged = 0x216B21B0u;
    static constexpr int kSlot_OnCanvasHierarchyChanged = 16;
    static constexpr ::std::uintptr_t kRva_GenerateQuadSprite = 0x216AB160u;
    static constexpr ::std::uintptr_t kRva_GenerateSimpleSprite = 0x216AB680u;
    static constexpr ::std::uintptr_t kRva_GenerateSprite = 0x216ABCA0u;
    static constexpr ::std::uintptr_t kRva_CacheSpriteVertexData = 0x216B3300u;
    static constexpr ::std::uintptr_t kRva_ClearSpriteVertexData = 0x216B1A10u;
    static constexpr ::std::uintptr_t kRva_GenerateSlicedSprite = 0x216AC2B0u;
    static constexpr ::std::uintptr_t kRva_GenerateTiledSprite = 0x216AD3B0u;
    static constexpr ::std::uintptr_t kRva_AddQuad = 0x216B36C0u;
    static constexpr ::std::uintptr_t kRva_AddQuad_2 = 0x216B3560u;
    static constexpr ::std::uintptr_t kRva_GetAdjustedBorders = 0x216B33C0u;
    static constexpr ::std::uintptr_t kRva_GenerateFilledSprite = 0x216AF5A0u;
    static constexpr ::std::uintptr_t kRva_RadialCut = 0x216B3950u;
    static constexpr ::std::uintptr_t kRva_RadialCut_2 = 0x216B3A60u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216B3F40u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 108;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x216B3F50u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 109;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x216B3F60u;
    static constexpr int kSlot_get_minWidth = 110;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x216B3F70u;
    static constexpr int kSlot_get_preferredWidth = 111;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x216B41A0u;
    static constexpr int kSlot_get_flexibleWidth = 112;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x216B41B0u;
    static constexpr int kSlot_get_minHeight = 113;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x216B41C0u;
    static constexpr int kSlot_get_preferredHeight = 114;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x216B43F0u;
    static constexpr int kSlot_get_flexibleHeight = 115;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x216B4400u;
    static constexpr int kSlot_get_layoutPriority = 116;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x216B4410u;
    static constexpr int kSlot_get_maxHeight = 117;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x216B4420u;
    static constexpr int kSlot_get_maxWidth = 118;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0x216B4430u;
    static constexpr int kSlot_IsRaycastLocationValid = 119;
    static constexpr ::std::uintptr_t kRva_MapCoordinate = 0x216B4A60u;
    static constexpr ::std::uintptr_t kRva_RebuildImage = 0x216B4E50u;
    static constexpr ::std::uintptr_t kRva_TrackImage = 0x216B14E0u;
    static constexpr ::std::uintptr_t kRva_UnTrackImage = 0x216B1EC0u;
    static constexpr ::std::uintptr_t kRva_SyncAnimState = 0x216B50C0u;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216B50F0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_get_IsLoopAnimation = 0x216B5620u;
    static constexpr ::std::uintptr_t kRva_IsHideByScale = 0x216B5730u;
    static constexpr ::std::uintptr_t kRva_m_TrackSprite_g_u_Stretched_134_0 = 0x216B1740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Image_TypeDefinitionIndex = 6752u;
#pragma pack(push, 1)
class Image : public ::UnityEngine::UI::MaskableGraphic {
public:
    using Type = ::UnityEngine::UI::Image__Type;
    using FillMethod = ::UnityEngine::UI::Image__FillMethod;
    using OriginHorizontal = ::UnityEngine::UI::Image__OriginHorizontal;
    using OriginVertical = ::UnityEngine::UI::Image__OriginVertical;
    using Origin90 = ::UnityEngine::UI::Image__Origin90;
    using Origin180 = ::UnityEngine::UI::Image__Origin180;
    using Origin360 = ::UnityEngine::UI::Image__Origin360;
    using ImageAnimState = ::UnityEngine::UI::Image__ImageAnimState;
    using u_u_O = ::UnityEngine::UI::Image__u_u_O;
    using u_u_c_u_DisplayClass134_0 = ::UnityEngine::UI::Image__u_u_c_u_DisplayClass134_0;
    ::UnityEngine::Sprite* m_Sprite; // 0xF0
    ::UnityEngine::Sprite* m_OverrideSprite; // 0xF8
    ::UnityEngine::UI::Image__Type m_Type; // 0x100
    ::System::Boolean m_PreserveAspect; // 0x104
    ::System::Boolean m_FillCenter; // 0x105
    ::std::uint8_t _pad_0x106[0x2];
    ::UnityEngine::UI::Image__FillMethod m_FillMethod; // 0x108
    ::System::Single m_FillAmount; // 0x10C
    ::System::Boolean m_FillClockwise; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::System::Int32 m_FillOrigin; // 0x114
    ::System::Single m_AlphaHitTestMinimumThreshold; // 0x118
    ::System::Boolean m_Tracked; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::UnityEngine::UI::SpriteElement m_RuntimeAtlasElement; // 0x120
    ::UnityEngine::Vector2 uvScale; // 0x130
    ::UnityEngine::Vector2 uvOffset; // 0x138
    ::System::Boolean m_UseSpriteMesh; // 0x140
    ::std::uint8_t _pad_0x141[0x3];
    ::System::Single m_PixelsPerUnitMultiplier; // 0x144
    ::System::Single m_CachedReferencePixelsPerUnit; // 0x148
    ::UnityEngine::UI::ColorMode m_ColorMode; // 0x14C
    ::UnityEngine::UI::RampData* m_RampData; // 0x150
    ::UnityEngine::Color m_RampColorLeft; // 0x158
    ::UnityEngine::Color m_RampColorRight; // 0x168
    ::UnityEngine::Color m_4RampColorLB; // 0x178
    ::UnityEngine::Color m_4RampColorRB; // 0x188
    ::System::Single m_RampRotation; // 0x198
    ::System::Single m_RampScale; // 0x19C
    ::System::Single m_RampOffset; // 0x1A0
    ::std::uint8_t _pad_0x1A4[0x4];
    ::Il2CppArray<::UnityEngine::Vector2>* m_SpriteVertices; // 0x1A8
    ::Il2CppArray<::UnityEngine::Vector2>* m_SpriteUvs; // 0x1B0
    ::Il2CppArray<::System::UInt16>* m_SpriteTriangles; // 0x1B8
    ::UnityEngine::UI::Image__ImageAnimState m_AnimState; // 0x1C0
    ::System::Int32 m_AnimationDepth; // 0x1DC
    ::System::Boolean m_IsLoopAnimation; // 0x1E0
    ::std::uint8_t _tail_pad_0x1E1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_s_UVScratch() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA00u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_Uv() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA08u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_Xy() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA10u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_s_VertScratch() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA18u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_ETC1DefaultUI() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA20u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UI::Image*>** StaticGet_m_TrackedTexturelessImages() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UI::Image*>**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA28u));
    }
    [[nodiscard]] static ::UnityEngine::UI::VertexHelper** StaticGet_s_VertexHelper() noexcept {
        return reinterpret_cast<::UnityEngine::UI::VertexHelper**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA30u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_QuadMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x2BA38u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_Initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Image_TypeDefinitionIndex, 0x8ED0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216B57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_sprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sprite { static constexpr ::std::uintptr_t rva = 0x216A8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sprite"; using Fn = Fn_get_sprite; };
    ::UnityEngine::Sprite* get_sprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_SPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_SPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0x2168F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableSpriteOptimizations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableSpriteOptimizations { static constexpr ::std::uintptr_t rva = 0x216A8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableSpriteOptimizations"; using Fn = Fn_DisableSpriteOptimizations; };
    ::System::Void DisableSpriteOptimizations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_DISABLESPRITEOPTIMIZATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_DISABLESPRITEOPTIMIZATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_overrideSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideSprite { static constexpr ::std::uintptr_t rva = 0x216A8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideSprite"; using Fn = Fn_get_overrideSprite; };
    ::UnityEngine::Sprite* get_overrideSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_OVERRIDESPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_OVERRIDESPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_overrideSprite { static constexpr ::std::uintptr_t rva = 0x216A8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideSprite"; using Fn = Fn_set_overrideSprite; };
    ::System::Void set_overrideSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_OVERRIDESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_OVERRIDESPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_activeSprite { static constexpr ::std::uintptr_t rva = 0x216A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeSprite"; using Fn = Fn_get_activeSprite; };
    ::UnityEngine::Sprite* get_activeSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_ACTIVESPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_ACTIVESPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::UI::Image__Type (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x216A8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::UI::Image__Type get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image__Type (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::UI::Image__Type, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0x216A8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::UI::Image__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_preserveAspect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_preserveAspect { static constexpr ::std::uintptr_t rva = 0x216A8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_preserveAspect"; using Fn = Fn_get_preserveAspect; };
    ::System::Boolean get_preserveAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_PRESERVEASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_PRESERVEASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_preserveAspect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_preserveAspect { static constexpr ::std::uintptr_t rva = 0x216A8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_preserveAspect"; using Fn = Fn_set_preserveAspect; };
    ::System::Void set_preserveAspect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_PRESERVEASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_PRESERVEASPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillCenter { static constexpr ::std::uintptr_t rva = 0x216A8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillCenter"; using Fn = Fn_get_fillCenter; };
    ::System::Boolean get_fillCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FILLCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FILLCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillCenter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fillCenter { static constexpr ::std::uintptr_t rva = 0x216A8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillCenter"; using Fn = Fn_set_fillCenter; };
    ::System::Void set_fillCenter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_FILLCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_FILLCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillMethod = ::UnityEngine::UI::Image__FillMethod (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillMethod { static constexpr ::std::uintptr_t rva = 0x216A8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillMethod"; using Fn = Fn_get_fillMethod; };
    ::UnityEngine::UI::Image__FillMethod get_fillMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FILLMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image__FillMethod (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FILLMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillMethod = ::System::Void (*)(void*, ::UnityEngine::UI::Image__FillMethod, const ::MethodInfo*);
    struct Hook_set_fillMethod { static constexpr ::std::uintptr_t rva = 0x216A8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillMethod"; using Fn = Fn_set_fillMethod; };
    ::System::Void set_fillMethod(::UnityEngine::UI::Image__FillMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_FILLMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image__FillMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_FILLMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillAmount { static constexpr ::std::uintptr_t rva = 0x216A8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillAmount"; using Fn = Fn_get_fillAmount; };
    ::System::Single get_fillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fillAmount { static constexpr ::std::uintptr_t rva = 0x216A8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillAmount"; using Fn = Fn_set_fillAmount; };
    ::System::Void set_fillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillClockwise = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillClockwise { static constexpr ::std::uintptr_t rva = 0x216A8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillClockwise"; using Fn = Fn_get_fillClockwise; };
    ::System::Boolean get_fillClockwise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FILLCLOCKWISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FILLCLOCKWISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillClockwise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fillClockwise { static constexpr ::std::uintptr_t rva = 0x216A8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillClockwise"; using Fn = Fn_set_fillClockwise; };
    ::System::Void set_fillClockwise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_FILLCLOCKWISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_FILLCLOCKWISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillOrigin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillOrigin { static constexpr ::std::uintptr_t rva = 0x216A8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillOrigin"; using Fn = Fn_get_fillOrigin; };
    ::System::Int32 get_fillOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FILLORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FILLORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillOrigin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_fillOrigin { static constexpr ::std::uintptr_t rva = 0x216A8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillOrigin"; using Fn = Fn_set_fillOrigin; };
    ::System::Void set_fillOrigin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_FILLORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_FILLORIGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eventAlphaThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventAlphaThreshold { static constexpr ::std::uintptr_t rva = 0x216A8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventAlphaThreshold"; using Fn = Fn_get_eventAlphaThreshold; };
    ::System::Single get_eventAlphaThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_EVENTALPHATHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_EVENTALPHATHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eventAlphaThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_eventAlphaThreshold { static constexpr ::std::uintptr_t rva = 0x216A8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eventAlphaThreshold"; using Fn = Fn_set_eventAlphaThreshold; };
    ::System::Void set_eventAlphaThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_EVENTALPHATHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_EVENTALPHATHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaHitTestMinimumThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaHitTestMinimumThreshold { static constexpr ::std::uintptr_t rva = 0x216A8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaHitTestMinimumThreshold"; using Fn = Fn_get_alphaHitTestMinimumThreshold; };
    ::System::Single get_alphaHitTestMinimumThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_ALPHAHITTESTMINIMUMTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_ALPHAHITTESTMINIMUMTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaHitTestMinimumThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alphaHitTestMinimumThreshold { static constexpr ::std::uintptr_t rva = 0x216A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaHitTestMinimumThreshold"; using Fn = Fn_set_alphaHitTestMinimumThreshold; };
    ::System::Void set_alphaHitTestMinimumThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_ALPHAHITTESTMINIMUMTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_ALPHAHITTESTMINIMUMTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useSpriteMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useSpriteMesh { static constexpr ::std::uintptr_t rva = 0x216A9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useSpriteMesh"; using Fn = Fn_get_useSpriteMesh; };
    ::System::Boolean get_useSpriteMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_USESPRITEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_USESPRITEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useSpriteMesh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useSpriteMesh { static constexpr ::std::uintptr_t rva = 0x216A9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useSpriteMesh"; using Fn = Fn_set_useSpriteMesh; };
    ::System::Void set_useSpriteMesh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_USESPRITEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_USESPRITEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultETC1GraphicMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_defaultETC1GraphicMaterial { static constexpr ::std::uintptr_t rva = 0x216A92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultETC1GraphicMaterial"; using Fn = Fn_get_defaultETC1GraphicMaterial; };
    static ::UnityEngine::Material* get_defaultETC1GraphicMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_DEFAULTETC1GRAPHICMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_DEFAULTETC1GRAPHICMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x216A9380u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_hasBorder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasBorder { static constexpr ::std::uintptr_t rva = 0x216A97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasBorder"; using Fn = Fn_get_hasBorder; };
    ::System::Boolean get_hasBorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_HASBORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_HASBORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pixelsPerUnitMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnitMultiplier { static constexpr ::std::uintptr_t rva = 0x216A9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnitMultiplier"; using Fn = Fn_get_pixelsPerUnitMultiplier; };
    ::System::Single get_pixelsPerUnitMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_PIXELSPERUNITMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_PIXELSPERUNITMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pixelsPerUnitMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pixelsPerUnitMultiplier { static constexpr ::std::uintptr_t rva = 0x216A98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelsPerUnitMultiplier"; using Fn = Fn_set_pixelsPerUnitMultiplier; };
    ::System::Void set_pixelsPerUnitMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_PIXELSPERUNITMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_PIXELSPERUNITMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216A98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnit"; using Fn = Fn_get_pixelsPerUnit; };
    ::System::Single get_pixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_PIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_PIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_multipliedPixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_multipliedPixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216A9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multipliedPixelsPerUnit"; using Fn = Fn_get_multipliedPixelsPerUnit; };
    ::System::Single get_multipliedPixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MULTIPLIEDPIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MULTIPLIEDPIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x216A96A0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_material() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x216A9A40u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_material(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_colorMode = ::UnityEngine::UI::ColorMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorMode { static constexpr ::std::uintptr_t rva = 0x216A9A50u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_colorMode"; using Fn = Fn_get_colorMode; };
    ::UnityEngine::UI::ColorMode get_colorMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ColorMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::ColorMode CallVirtual_get_colorMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::ColorMode>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_set_colorMode = ::System::Void (*)(void*, ::UnityEngine::UI::ColorMode, const ::MethodInfo*);
    struct Hook_set_colorMode { static constexpr ::std::uintptr_t rva = 0x216A9A60u; static constexpr int slot = 87; static constexpr ::std::string_view name = "set_colorMode"; using Fn = Fn_set_colorMode; };
    ::System::Void set_colorMode(::UnityEngine::UI::ColorMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ColorMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorMode(::UnityEngine::UI::ColorMode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 87, a1);
    }
    using Fn_get_colorLeft = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLeft { static constexpr ::std::uintptr_t rva = 0x216A9B60u; static constexpr int slot = 88; static constexpr ::std::string_view name = "get_colorLeft"; using Fn = Fn_get_colorLeft; };
    ::UnityEngine::Color get_colorLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLeft() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 88);
    }
    using Fn_set_colorLeft = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLeft { static constexpr ::std::uintptr_t rva = 0x216A9B70u; static constexpr int slot = 89; static constexpr ::std::string_view name = "set_colorLeft"; using Fn = Fn_set_colorLeft; };
    ::System::Void set_colorLeft(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLeft(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89, a1);
    }
    using Fn_get_colorRight = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRight { static constexpr ::std::uintptr_t rva = 0x216A9BE0u; static constexpr int slot = 90; static constexpr ::std::string_view name = "get_colorRight"; using Fn = Fn_get_colorRight; };
    ::UnityEngine::Color get_colorRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRight() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 90);
    }
    using Fn_set_colorRight = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRight { static constexpr ::std::uintptr_t rva = 0x216A9BF0u; static constexpr int slot = 91; static constexpr ::std::string_view name = "set_colorRight"; using Fn = Fn_set_colorRight; };
    ::System::Void set_colorRight(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRight(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 91, a1);
    }
    using Fn_get_colorLT = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLT { static constexpr ::std::uintptr_t rva = 0x216A9C60u; static constexpr int slot = 92; static constexpr ::std::string_view name = "get_colorLT"; using Fn = Fn_get_colorLT; };
    ::UnityEngine::Color get_colorLT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORLT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORLT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLT() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 92);
    }
    using Fn_set_colorLT = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLT { static constexpr ::std::uintptr_t rva = 0x216A9C70u; static constexpr int slot = 93; static constexpr ::std::string_view name = "set_colorLT"; using Fn = Fn_set_colorLT; };
    ::System::Void set_colorLT(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORLT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORLT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLT(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 93, a1);
    }
    using Fn_get_colorRT = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRT { static constexpr ::std::uintptr_t rva = 0x216A9CE0u; static constexpr int slot = 94; static constexpr ::std::string_view name = "get_colorRT"; using Fn = Fn_get_colorRT; };
    ::UnityEngine::Color get_colorRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRT() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 94);
    }
    using Fn_set_colorRT = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRT { static constexpr ::std::uintptr_t rva = 0x216A9CF0u; static constexpr int slot = 95; static constexpr ::std::string_view name = "set_colorRT"; using Fn = Fn_set_colorRT; };
    ::System::Void set_colorRT(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRT(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 95, a1);
    }
    using Fn_get_colorLB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLB { static constexpr ::std::uintptr_t rva = 0x216A9D60u; static constexpr int slot = 96; static constexpr ::std::string_view name = "get_colorLB"; using Fn = Fn_get_colorLB; };
    ::UnityEngine::Color get_colorLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 96);
    }
    using Fn_set_colorLB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLB { static constexpr ::std::uintptr_t rva = 0x216A9D70u; static constexpr int slot = 97; static constexpr ::std::string_view name = "set_colorLB"; using Fn = Fn_set_colorLB; };
    ::System::Void set_colorLB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLB(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 97, a1);
    }
    using Fn_get_colorRB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRB { static constexpr ::std::uintptr_t rva = 0x216A9DE0u; static constexpr int slot = 98; static constexpr ::std::string_view name = "get_colorRB"; using Fn = Fn_get_colorRB; };
    ::UnityEngine::Color get_colorRB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_COLORRB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_COLORRB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 98);
    }
    using Fn_set_colorRB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRB { static constexpr ::std::uintptr_t rva = 0x216A9DF0u; static constexpr int slot = 99; static constexpr ::std::string_view name = "set_colorRB"; using Fn = Fn_set_colorRB; };
    ::System::Void set_colorRB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_COLORRB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_COLORRB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRB(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 99, a1);
    }
    using Fn_get_rampRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampRotation { static constexpr ::std::uintptr_t rva = 0x216A9E60u; static constexpr int slot = 100; static constexpr ::std::string_view name = "get_rampRotation"; using Fn = Fn_get_rampRotation; };
    ::System::Single get_rampRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_RAMPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_RAMPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampRotation() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 100);
    }
    using Fn_set_rampRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampRotation { static constexpr ::std::uintptr_t rva = 0x216A9E70u; static constexpr int slot = 101; static constexpr ::std::string_view name = "set_rampRotation"; using Fn = Fn_set_rampRotation; };
    ::System::Void set_rampRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_RAMPROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_RAMPROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampRotation(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 101, a1);
    }
    using Fn_get_rampScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampScale { static constexpr ::std::uintptr_t rva = 0x216A9ED0u; static constexpr int slot = 102; static constexpr ::std::string_view name = "get_rampScale"; using Fn = Fn_get_rampScale; };
    ::System::Single get_rampScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_RAMPSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_RAMPSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 102);
    }
    using Fn_set_rampScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampScale { static constexpr ::std::uintptr_t rva = 0x216A9EE0u; static constexpr int slot = 103; static constexpr ::std::string_view name = "set_rampScale"; using Fn = Fn_set_rampScale; };
    ::System::Void set_rampScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_RAMPSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_RAMPSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampScale(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 103, a1);
    }
    using Fn_get_rampOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampOffset { static constexpr ::std::uintptr_t rva = 0x216A9F40u; static constexpr int slot = 104; static constexpr ::std::string_view name = "get_rampOffset"; using Fn = Fn_get_rampOffset; };
    ::System::Single get_rampOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_RAMPOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_RAMPOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampOffset() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 104);
    }
    using Fn_set_rampOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampOffset { static constexpr ::std::uintptr_t rva = 0x216A9F50u; static constexpr int slot = 105; static constexpr ::std::string_view name = "set_rampOffset"; using Fn = Fn_set_rampOffset; };
    ::System::Void set_rampOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_RAMPOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_RAMPOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampOffset(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 105, a1);
    }
    using Fn_get_useRendererColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useRendererColor { static constexpr ::std::uintptr_t rva = 0x216A9FB0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "get_useRendererColor"; using Fn = Fn_get_useRendererColor; };
    ::System::Boolean get_useRendererColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_USERENDERERCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_USERENDERERCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_useRendererColor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_set_useRendererColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useRendererColor { static constexpr ::std::uintptr_t rva = 0x216A9FD0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "set_useRendererColor"; using Fn = Fn_set_useRendererColor; };
    ::System::Void set_useRendererColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SET_USERENDERERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SET_USERENDERERCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_useRendererColor(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x216AA100u; static constexpr int slot = 106; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 106);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x216AA110u; static constexpr int slot = 107; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 107);
    }
    using Fn_PreserveSpriteAspectRatio = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PreserveSpriteAspectRatio { static constexpr ::std::uintptr_t rva = 0x216AA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreserveSpriteAspectRatio"; using Fn = Fn_PreserveSpriteAspectRatio; };
    ::System::Void PreserveSpriteAspectRatio(::UnityEngine::Rect* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_PRESERVESPRITEASPECTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_PRESERVESPRITEASPECTRATIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDrawingDimensions = ::UnityEngine::Vector4 (*)(void*, ::System::Boolean, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_GetDrawingDimensions { static constexpr ::std::uintptr_t rva = 0x216AA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrawingDimensions"; using Fn = Fn_GetDrawingDimensions; };
    ::UnityEngine::Vector4 GetDrawingDimensions(::System::Boolean a1, ::UnityEngine::UI::VertexHelper* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GETDRAWINGDIMENSIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Boolean, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GETDRAWINGDIMENSIONS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNativeSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNativeSize { static constexpr ::std::uintptr_t rva = 0x216AA6F0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "SetNativeSize"; using Fn = Fn_SetNativeSize; };
    ::System::Void SetNativeSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SETNATIVESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SETNATIVESIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNativeSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_quadMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_quadMesh { static constexpr ::std::uintptr_t rva = 0x216AAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_quadMesh"; using Fn = Fn_get_quadMesh; };
    static ::UnityEngine::Mesh* get_quadMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_QUADMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_QUADMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0x216AADD0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x216B0880u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_TrackSprite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrackSprite { static constexpr ::std::uintptr_t rva = 0x216A87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackSprite"; using Fn = Fn_TrackSprite; };
    ::System::Void TrackSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_TRACKSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_TRACKSPRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216B1A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216B1BD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x216B1F50u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x216B2000u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnCanvasHierarchyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasHierarchyChanged { static constexpr ::std::uintptr_t rva = 0x216B21B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCanvasHierarchyChanged"; using Fn = Fn_OnCanvasHierarchyChanged; };
    ::System::Void OnCanvasHierarchyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONCANVASHIERARCHYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONCANVASHIERARCHYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCanvasHierarchyChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GenerateQuadSprite = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_GenerateQuadSprite { static constexpr ::std::uintptr_t rva = 0x216AB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateQuadSprite"; using Fn = Fn_GenerateQuadSprite; };
    ::System::Void GenerateQuadSprite(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GENERATEQUADSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GENERATEQUADSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateSimpleSprite = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateSimpleSprite { static constexpr ::std::uintptr_t rva = 0x216AB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSimpleSprite"; using Fn = Fn_GenerateSimpleSprite; };
    ::System::Void GenerateSimpleSprite(::UnityEngine::UI::VertexHelper* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GENERATESIMPLESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GENERATESIMPLESPRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateSprite = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateSprite { static constexpr ::std::uintptr_t rva = 0x216ABCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSprite"; using Fn = Fn_GenerateSprite; };
    ::System::Void GenerateSprite(::UnityEngine::UI::VertexHelper* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GENERATESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GENERATESPRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheSpriteVertexData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheSpriteVertexData { static constexpr ::std::uintptr_t rva = 0x216B3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheSpriteVertexData"; using Fn = Fn_CacheSpriteVertexData; };
    ::System::Void CacheSpriteVertexData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_CACHESPRITEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_CACHESPRITEVERTEXDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSpriteVertexData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSpriteVertexData { static constexpr ::std::uintptr_t rva = 0x216B1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSpriteVertexData"; using Fn = Fn_ClearSpriteVertexData; };
    ::System::Void ClearSpriteVertexData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_CLEARSPRITEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_CLEARSPRITEVERTEXDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateSlicedSprite = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_GenerateSlicedSprite { static constexpr ::std::uintptr_t rva = 0x216AC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSlicedSprite"; using Fn = Fn_GenerateSlicedSprite; };
    ::System::Void GenerateSlicedSprite(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GENERATESLICEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GENERATESLICEDSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateTiledSprite = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_GenerateTiledSprite { static constexpr ::std::uintptr_t rva = 0x216AD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTiledSprite"; using Fn = Fn_GenerateTiledSprite; };
    ::System::Void GenerateTiledSprite(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GENERATETILEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GENERATETILEDSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddQuad = ::System::Void (*)(::UnityEngine::UI::VertexHelper*, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Color32, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddQuad { static constexpr ::std::uintptr_t rva = 0x216B36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddQuad"; using Fn = Fn_AddQuad; };
    static ::System::Void AddQuad(::UnityEngine::UI::VertexHelper* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::UnityEngine::Color32 a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ADDQUAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::VertexHelper*, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Color32, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ADDQUAD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddQuad_2 = ::System::Void (*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddQuad_2 { static constexpr ::std::uintptr_t rva = 0x216B3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddQuad"; using Fn = Fn_AddQuad_2; };
    static ::System::Void AddQuad_2(::UnityEngine::UI::VertexHelper* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Color32 a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ADDQUAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ADDQUAD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetAdjustedBorders = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_GetAdjustedBorders { static constexpr ::std::uintptr_t rva = 0x216B33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjustedBorders"; using Fn = Fn_GetAdjustedBorders; };
    ::UnityEngine::Vector4 GetAdjustedBorders(::UnityEngine::Vector4 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GETADJUSTEDBORDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GETADJUSTEDBORDERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateFilledSprite = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateFilledSprite { static constexpr ::std::uintptr_t rva = 0x216AF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateFilledSprite"; using Fn = Fn_GenerateFilledSprite; };
    ::System::Void GenerateFilledSprite(::UnityEngine::UI::VertexHelper* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GENERATEFILLEDSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GENERATEFILLEDSPRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RadialCut = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_RadialCut { static constexpr ::std::uintptr_t rva = 0x216B3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RadialCut"; using Fn = Fn_RadialCut; };
    static ::System::Boolean RadialCut(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::System::Single a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_RADIALCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_RADIALCUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RadialCut_2 = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_RadialCut_2 { static constexpr ::std::uintptr_t rva = 0x216B3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RadialCut"; using Fn = Fn_RadialCut_2; };
    static ::System::Void RadialCut_2(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_RADIALCUT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_RADIALCUT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216B3F40u; static constexpr int slot = 108; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 108);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x216B3F50u; static constexpr int slot = 109; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 109);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x216B3F60u; static constexpr int slot = 110; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 110);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x216B3F70u; static constexpr int slot = 111; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 111);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x216B41A0u; static constexpr int slot = 112; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 112);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x216B41B0u; static constexpr int slot = 113; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 113);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x216B41C0u; static constexpr int slot = 114; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 114);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x216B43F0u; static constexpr int slot = 115; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 115);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x216B4400u; static constexpr int slot = 116; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 116);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x216B4410u; static constexpr int slot = 117; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 117);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x216B4420u; static constexpr int slot = 118; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0x216B4430u; static constexpr int slot = 119; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 119, a1, a2);
    }
    using Fn_MapCoordinate = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_MapCoordinate { static constexpr ::std::uintptr_t rva = 0x216B4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapCoordinate"; using Fn = Fn_MapCoordinate; };
    ::UnityEngine::Vector2 MapCoordinate(::UnityEngine::Vector2 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_MAPCOORDINATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_MAPCOORDINATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RebuildImage = ::System::Void (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*);
    struct Hook_RebuildImage { static constexpr ::std::uintptr_t rva = 0x216B4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildImage"; using Fn = Fn_RebuildImage; };
    static ::System::Void RebuildImage(::UnityEngine::U2D::SpriteAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_REBUILDIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_REBUILDIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TrackImage = ::System::Void (*)(::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_TrackImage { static constexpr ::std::uintptr_t rva = 0x216B14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackImage"; using Fn = Fn_TrackImage; };
    static ::System::Void TrackImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_TRACKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_TRACKIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnTrackImage = ::System::Void (*)(::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_UnTrackImage { static constexpr ::std::uintptr_t rva = 0x216B1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnTrackImage"; using Fn = Fn_UnTrackImage; };
    static ::System::Void UnTrackImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_UNTRACKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_UNTRACKIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncAnimState = ::System::Void (*)(void*, ::UnityEngine::UI::Image__ImageAnimState*, const ::MethodInfo*);
    struct Hook_SyncAnimState { static constexpr ::std::uintptr_t rva = 0x216B50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAnimState"; using Fn = Fn_SyncAnimState; };
    ::System::Void SyncAnimState(::UnityEngine::UI::Image__ImageAnimState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_SYNCANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image__ImageAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_SYNCANIMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216B50F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsLoopAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoopAnimation { static constexpr ::std::uintptr_t rva = 0x216B5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoopAnimation"; using Fn = Fn_get_IsLoopAnimation; };
    ::System::Boolean get_IsLoopAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_GET_ISLOOPANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_GET_ISLOOPANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHideByScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideByScale { static constexpr ::std::uintptr_t rva = 0x216B5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHideByScale"; using Fn = Fn_IsHideByScale; };
    ::System::Boolean IsHideByScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_ISHIDEBYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_ISHIDEBYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrackSprite_g_u_Stretched_134_0 = ::System::Boolean (*)(void*, ::UnityEngine::UI::Image__u_u_c_u_DisplayClass134_0*, const ::MethodInfo*);
    struct Hook_m_TrackSprite_g_u_Stretched_134_0 { static constexpr ::std::uintptr_t rva = 0x216B1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrackSprite>g__Stretched|134_0"; using Fn = Fn_m_TrackSprite_g_u_Stretched_134_0; };
    ::System::Boolean m_TrackSprite_g_u_Stretched_134_0(::UnityEngine::UI::Image__u_u_c_u_DisplayClass134_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_IMAGE_TRACKSPRITE_G_STRETCHED_134_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::Image__u_u_c_u_DisplayClass134_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_IMAGE_TRACKSPRITE_G_STRETCHED_134_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Image) == 0x1E8, "Image size mismatch");
static_assert(offsetof(Image, m_Sprite) == 0xF0, "Image.m_Sprite offset mismatch");
static_assert(offsetof(Image, m_OverrideSprite) == 0xF8, "Image.m_OverrideSprite offset mismatch");
static_assert(offsetof(Image, m_Type) == 0x100, "Image.m_Type offset mismatch");
static_assert(offsetof(Image, m_PreserveAspect) == 0x104, "Image.m_PreserveAspect offset mismatch");
static_assert(offsetof(Image, m_FillCenter) == 0x105, "Image.m_FillCenter offset mismatch");
static_assert(offsetof(Image, m_FillMethod) == 0x108, "Image.m_FillMethod offset mismatch");
static_assert(offsetof(Image, m_FillAmount) == 0x10C, "Image.m_FillAmount offset mismatch");
static_assert(offsetof(Image, m_FillClockwise) == 0x110, "Image.m_FillClockwise offset mismatch");
static_assert(offsetof(Image, m_FillOrigin) == 0x114, "Image.m_FillOrigin offset mismatch");
static_assert(offsetof(Image, m_AlphaHitTestMinimumThreshold) == 0x118, "Image.m_AlphaHitTestMinimumThreshold offset mismatch");
static_assert(offsetof(Image, m_Tracked) == 0x11C, "Image.m_Tracked offset mismatch");
static_assert(offsetof(Image, m_RuntimeAtlasElement) == 0x120, "Image.m_RuntimeAtlasElement offset mismatch");
static_assert(offsetof(Image, uvScale) == 0x130, "Image.uvScale offset mismatch");
static_assert(offsetof(Image, uvOffset) == 0x138, "Image.uvOffset offset mismatch");
static_assert(offsetof(Image, m_UseSpriteMesh) == 0x140, "Image.m_UseSpriteMesh offset mismatch");
static_assert(offsetof(Image, m_PixelsPerUnitMultiplier) == 0x144, "Image.m_PixelsPerUnitMultiplier offset mismatch");
static_assert(offsetof(Image, m_CachedReferencePixelsPerUnit) == 0x148, "Image.m_CachedReferencePixelsPerUnit offset mismatch");
static_assert(offsetof(Image, m_ColorMode) == 0x14C, "Image.m_ColorMode offset mismatch");
static_assert(offsetof(Image, m_RampData) == 0x150, "Image.m_RampData offset mismatch");
static_assert(offsetof(Image, m_RampColorLeft) == 0x158, "Image.m_RampColorLeft offset mismatch");
static_assert(offsetof(Image, m_RampColorRight) == 0x168, "Image.m_RampColorRight offset mismatch");
static_assert(offsetof(Image, m_4RampColorLB) == 0x178, "Image.m_4RampColorLB offset mismatch");
static_assert(offsetof(Image, m_4RampColorRB) == 0x188, "Image.m_4RampColorRB offset mismatch");
static_assert(offsetof(Image, m_RampRotation) == 0x198, "Image.m_RampRotation offset mismatch");
static_assert(offsetof(Image, m_RampScale) == 0x19C, "Image.m_RampScale offset mismatch");
static_assert(offsetof(Image, m_RampOffset) == 0x1A0, "Image.m_RampOffset offset mismatch");
static_assert(offsetof(Image, m_SpriteVertices) == 0x1A8, "Image.m_SpriteVertices offset mismatch");
static_assert(offsetof(Image, m_SpriteUvs) == 0x1B0, "Image.m_SpriteUvs offset mismatch");
static_assert(offsetof(Image, m_SpriteTriangles) == 0x1B8, "Image.m_SpriteTriangles offset mismatch");
static_assert(offsetof(Image, m_AnimState) == 0x1C0, "Image.m_AnimState offset mismatch");
static_assert(offsetof(Image, m_AnimationDepth) == 0x1DC, "Image.m_AnimationDepth offset mismatch");
static_assert(offsetof(Image, m_IsLoopAnimation) == 0x1E0, "Image.m_IsLoopAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
